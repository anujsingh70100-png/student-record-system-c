# 🎓 Student Record System in C

A simple **Student Record Management System** written in C language. This project is menu-driven and allows users to add, display, and search student records.

## 📌 Features

- ➕ Add Student Record
- 📋 Display All Students
- 🔍 Search Student by Roll Number
- ✅ Duplicate Roll Number Validation
- 🚪 Exit Program

## 🛠️ Technologies Used

- C Programming Language
- Standard Libraries
  - stdio.h
  - string.h

## 📂 Project Structure

```
student-record-system.c
README.md
```

## ▶️ How to Run

### Using GCC

```bash
gcc student-record-system.c -o student-record-system
./student-record-system
```

### Using VS Code

1. Open the project folder.
2. Install a C compiler (GCC/MinGW).
3. Compile and run the program.

## 📸 Program Menu

```
===== STUDENT RECORD SYSTEM =====

1. Add Student
2. Display All Students
3. Search Student by Roll Number
4. Exit
```

## 📖 Functionality

### 1. Add Student
- Enter Roll Number
- Enter Name
- Enter Marks
- Prevents duplicate roll numbers

### 2. Display Students
Shows all stored student records in tabular format.

### 3. Search Student
Searches a student using the roll number.

### 4. Exit
Terminates the program.

## 📌 Sample Output

```
===== STUDENT RECORD SYSTEM =====

1. Add Student
2. Display All Students
3. Search Student by Roll Number
4. Exit

Enter your choice: 1

Enter Roll Number: 101
Enter Name: Anuj Singh
Enter Marks: 89.5

Student Added Successfully.
```

## 🚀 Future Improvements

- Update Student Record
- Delete Student Record
- File Handling (Save Data Permanently)
- Sort Students by Marks or Roll Number
- Calculate Average and Highest Marks
- Password Protection

## 👨‍💻 Author

**Anuj Singh**

---

⭐ If you found this project useful, don't forget to star the repository.
