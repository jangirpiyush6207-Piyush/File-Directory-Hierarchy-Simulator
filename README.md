# 📁 File Directory Hierarchy Simulator

A menu-driven **File Directory Hierarchy Simulator** developed using **C language** and **Data Structures and Algorithms (DSA)** concepts.

This project uses a **Binary Tree** to represent a hierarchical file directory structure. It allows users to create directories, add folders and files, search for items, and display the directory using different tree traversal techniques.

## 🚀 Features

- Create a Root Directory.
- Add new Folders and Files.
- Insert nodes as Left or Right Child.
- Display the complete Directory Hierarchy.
- Search for a Folder or File.
- Perform Preorder Traversal.
- Perform Inorder Traversal.
- Perform Postorder Traversal.
- Menu-driven and easy-to-use interface.

## 🛠️ Technologies Used

- **Programming Language:** C
- **Data Structure:** Binary Tree
- **Concepts:** Pointers, Structures, Recursion, Dynamic Memory Allocation.
- **Traversal:** Preorder, Inorder, Postorder.

## 📚 DSA Concepts Implemented

| Concept | Application |
|---|---|
| Binary Tree | Represents directory hierarchy |
| Structure | Creates directory nodes |
| Pointers | Connects parent and child nodes |
| Recursion | Used in searching and traversal |
| Dynamic Memory Allocation | Creates nodes using `malloc()` |
| Preorder Traversal | Root → Left → Right |
| Inorder Traversal | Left → Root → Right |
| Postorder Traversal | Left → Right → Root |

## 📂 Project Structure

```text
File-Directory-Hierarchy-Simulator/
│
└── main.c
```

## ⚙️ How to Run the Project

**Step 1: Clone the repository**

```bash
git clone https://github.com/your-username/File-Directory-Hierarchy-Simulator.git
```

**Step 2: Open the project folder**

```bash
cd File-Directory-Hierarchy-Simulator
```

**Step 3: Compile the C program**

```bash
gcc main.c -o directory
```

**Step 4: Run the program**

```bash
./directory
```

For Windows:

```bash
directory.exe
```

## 🖥️ Main Menu

```text
--- FILE DIRECTORY SIMULATOR ---

1. Create Root Directory
2. Add Folder/File
3. Display Directory
4. Search Directory/File
5. Preorder Traversal
6. Inorder Traversal
7. Postorder Traversal
8. Exit

Enter Choice:
```

## 🌳 Example Directory Structure

```text
C Drive (Folder)
   |-- Documents (Folder)
   |-- Pictures (Folder)
```

Each node represents a folder or file, while the left and right pointers represent its child nodes.

## ⚠️ Project Limitation

- Each directory node can have a maximum of two direct children because the project uses a Binary Tree.
- This is an educational simulator and does not modify the actual computer file system.
- Directory data is stored in memory during program execution.

## 🎯 Project Objective

The main objective of this project is to understand how Binary Trees, Pointers, Recursion, and Tree Traversal techniques work through a practical file directory simulation.

## 👨‍💻 Author

**piyush jangir**

Computer Science and Engineering (CSE)

---

⭐ If you find this project useful, consider giving it a star!
