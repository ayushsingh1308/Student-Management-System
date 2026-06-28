# Student Management System

A simple console-based Student Management System developed in C++. This project allows users to manage student records efficiently using file handling operations.

## Features

✅ Add Student Records  
✅ Display All Students  
✅ Search Student by Roll Number  
✅ Update Student Details  
✅ Delete Student Records  
✅ File-Based Data Storage  
✅ Menu-Driven User Interface

---

## Technologies Used

- C++
- File Handling (fstream)
- Structures
- Functions
- Windows API (`Sleep()`)

---

## Project Structure

```
StudentManagementSystem/
│
├── Studentmanagement.cpp
├── students.txt
└── README.md
```

---

## Student Information Stored

Each student record contains:

- Roll Number
- Name
- Age
- Course

---

## How It Works

The system stores student records in a text file (`students.txt`).

### Main Menu

```
1. Add Student
2. Display Students
3. Search Student
4. Update Student
5. Delete Student
6. Exit
```

---

## Compilation & Execution

### Using g++

```bash
g++ Studentmanagement.cpp -o StudentManagement
```

### Run the Program

```bash
StudentManagement.exe
```

or

```bash
./StudentManagement
```

---

## Example

### Add Student

```
Enter Roll Number: 101
Enter Name: Ayush Singh
Enter Age: 20
Enter Course: B.Tech CSE
```

### Search Student

```
Enter Roll Number to Search: 101
```

Output:

```
Student Found!

Roll Number : 101
Name        : Ayush Singh
Age         : 20
Course      : B.Tech CSE
```

---

## Concepts Used

- Structures
- Functions
- File Handling
- CRUD Operations
  - Create
  - Read
  - Update
  - Delete
- Loops
- Conditional Statements

---

## Future Improvements

- Login Authentication
- GUI Version using Java Swing or C++
- Database Integration (MySQL)
- Attendance Management
- Result Management
- Student Report Generation

---

## Author

**Ayush Singh**  
B.Tech CSE

---

### GitHub Repository

If you found this project useful, consider giving it a ⭐ on GitHub.
