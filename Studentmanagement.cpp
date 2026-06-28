#include <iostream>
#include <fstream>
#include <string>
#include <cstdio>
#include <windows.h>

using namespace std;

struct Student
{
    int roll;
    string name;
    int age;
    string course;
};

void addStudent()
{
    Student s;

    ofstream file("students.txt", ios::app);

    cout << "\n===== ADD STUDENT =====\n";

    cout << "Enter Roll Number: ";
    cin >> s.roll;

    cin.ignore();

    cout << "Enter Name: ";
    getline(cin, s.name);

    cout << "Enter Age: ";
    cin >> s.age;

    cin.ignore();

    cout << "Enter Course: ";
    getline(cin, s.course);

    file << s.roll << endl;
    file << s.name << endl;
    file << s.age << endl;
    file << s.course << endl;

    file.close();

    cout << "\nStudent Added Successfully!\n";
}

void displayStudents()
{
    Student s;

    ifstream file("students.txt");

    if (!file)
    {
        cout << "\nNo Records Found!\n";
        return;
    }

    cout << "\n===== STUDENT RECORDS =====\n";

    bool found = false;

    while (file >> s.roll)
    {
        file.ignore();

        getline(file, s.name);

        file >> s.age;
        file.ignore();

        getline(file, s.course);

        cout << "\n--------------------------\n";
        cout << "Roll Number : " << s.roll << endl;
        cout << "Name        : " << s.name << endl;
        cout << "Age         : " << s.age << endl;
        cout << "Course      : " << s.course << endl;

        Sleep(3000);

        found = true;
    }

    if (!found)
    {
        cout << "\nNo Student Records Found!\n";
    }

    file.close();
}

void searchStudent()
{
    Student s;

    int rollNo;
    bool found = false;

    ifstream file("students.txt");

    cout << "\nEnter Roll Number to Search: ";
    cin >> rollNo;

    while (file >> s.roll)
    {
        file.ignore();

        getline(file, s.name);

        file >> s.age;
        file.ignore();

        getline(file, s.course);

        if (s.roll == rollNo)
        {
            cout << "\nStudent Found!\n";

            cout << "\n--------------------------\n";
            cout << "Roll Number : " << s.roll << endl;
            cout << "Name        : " << s.name << endl;
            cout << "Age         : " << s.age << endl;
            cout << "Course      : " << s.course << endl;

            found = true;
            break;
        }
    }

    file.close();

    if (!found)
    {
        cout << "\nStudent Record Not Found!\n";
    }
}

void updateStudent()
{
    Student s;

    int rollNo;
    bool found = false;

    ifstream file("students.txt");
    ofstream temp("temp.txt");

    cout << "\nEnter Roll Number to Update: ";
    cin >> rollNo;

    while (file >> s.roll)
    {
        file.ignore();

        getline(file, s.name);

        file >> s.age;
        file.ignore();

        getline(file, s.course);

        if (s.roll == rollNo)
        {
            found = true;

            cout << "\nEnter New Name: ";
            getline(cin >> ws, s.name);

            cout << "Enter New Age: ";
            cin >> s.age;

            cin.ignore();

            cout << "Enter New Course: ";
            getline(cin, s.course);

            cout << "\nRecord Updated Successfully!\n";
        }

        temp << s.roll << endl;
        temp << s.name << endl;
        temp << s.age << endl;
        temp << s.course << endl;
    }

    file.close();
    temp.close();

    remove("students.txt");
    rename("temp.txt", "students.txt");

    if (!found)
    {
        cout << "\nStudent Record Not Found!\n";
    }
}

void deleteStudent()
{
    Student s;

    int rollNo;
    bool found = false;

    ifstream file("students.txt");
    ofstream temp("temp.txt");

    cout << "\nEnter Roll Number to Delete: ";
    cin >> rollNo;

    while (file >> s.roll)
    {
        file.ignore();

        getline(file, s.name);

        file >> s.age;
        file.ignore();

        getline(file, s.course);

        if (s.roll == rollNo)
        {
            found = true;
            continue;
        }

        temp << s.roll << endl;
        temp << s.name << endl;
        temp << s.age << endl;
        temp << s.course << endl;
    }

    file.close();
    temp.close();

    remove("students.txt");
    rename("temp.txt", "students.txt");

    if (found)
    {
        cout << "\nStudent Deleted Successfully!\n";
    }
    else
    {
        cout << "\nStudent Record Not Found!\n";
    }
}

int main()
{
    int choice;

    do
    {
        cout << "\n====================================";
        cout << "\n     STUDENT MANAGEMENT SYSTEM";
        cout << "\n====================================";

        cout << "\n1. Add Student";
        cout << "\n2. Display Students";
        cout << "\n3. Search Student";
        cout << "\n4. Update Student";
        cout << "\n5. Delete Student";
        cout << "\n6. Exit";

        cout << "\n\nEnter Your Choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            addStudent();
            break;

        case 2:
            displayStudents();
            break;

        case 3:
            searchStudent();
            break;

        case 4:
            updateStudent();
            break;

        case 5:
            deleteStudent();
            break;

        case 6:
            cout << "\nThank You!\n";
            break;

        default:
            cout << "\nInvalid Choice! Try Again.\n";
        }

    } while (choice != 6);

    return 0;
}