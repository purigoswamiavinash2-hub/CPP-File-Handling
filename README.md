
# 📂 C++ File Handling

A beginner-friendly C++ project demonstrating basic file handling operations such as creating, writing, reading, and closing files using C++ file stream classes.

## 📌 Project Overview

File Handling in C++ allows us to store and retrieve data permanently using files.

This program demonstrates how to:
- Create a text file.
- Write student information into a file.
- Read data from an existing file.
- Display file contents on the console.
- Close files after performing operations.

## 🛠️ Technologies Used

- **Language:** C++
- **Header Files:** `<iostream>`, `<fstream>`
- **Compiler:** GCC / MinGW
- **IDE:** Visual Studio Code / Dev-C++

## 📁 Project Structure

```text
CPP-File-Handling/
│
├── file_handling.cpp
├── student.txt
└── README.md
```

## 💻 Source Code

```cpp
#include <iostream>
#include <fstream>
using namespace std;

int main()
{
    ofstream fout;

    // Open file for writing
    fout.open("student.txt");

    fout << "Name: Avinash" << endl;
    fout << "Branch: CSE" << endl;
    fout << "Semester: 3rd" << endl;

    fout.close();

    cout << "Data written successfully!" << endl;

    // Open file for reading
    ifstream fin;
    fin.open("student.txt");

    string line;

    cout << "\nReading data from file:\n";

    while (getline(fin, line))
    {
        cout << line << endl;
    }

    fin.close();

    return 0;
}
```

## ▶️ How to Run the Program

**Step 1:** Clone this repository.

```bash
git clone https://github.com/YOUR-USERNAME/CPP-File-Handling.git
```

**Step 2:** Open the project folder.

**Step 3:** Compile the C++ program.

```bash
g++ file_handling.cpp -o file_handling
```

**Step 4:** Run the program.

```bash
./file_handling
```

For Windows:

```bash
file_handling.exe
```

## 📤 Output

```text
Data written successfully!

Reading data from file:
Name: Avinash
Branch: CSE
Semester: 3rd
```

## 📚 File Handling Functions Used

| Function | Description |
|---|---|
| `ofstream` | Creates and writes data into a file |
| `ifstream` | Reads data from a file |
| `open()` | Opens a file |
| `close()` | Closes a file |
| `getline()` | Reads a complete line |
| `endl` | Inserts a new line |

## 🎯 Learning Outcomes

After completing this project, I learned:

- Basics of file handling in C++.
- How to create and manage text files.
- How to read and write data using file streams.
- How to use `ifstream` and `ofstream`.
- How to perform basic file operations.

## 👨‍💻 Author

**Avinash Puri Goswami**

- Branch: Computer Science Engineering (CSE)
- Course: B.Tech
- Language: C++

## ⭐ Support

If you find this project useful, consider giving this repository a star!

---

*This project is created for learning and practicing C++ programming concepts.*
