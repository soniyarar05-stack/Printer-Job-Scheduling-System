# 🖨️ Printer Job Scheduling System

## 📌 Project Description
The Printer Job Scheduling System is a menu-driven project developed using the C programming language. It uses the **Circular Queue Data Structure** to manage and schedule multiple print jobs efficiently.

The system follows the **FIFO (First In, First Out)** principle, which means the first print job added to the queue will be printed first.

## 🎯 Project Objectives
- To understand the implementation of Circular Queue.
- To manage multiple printer jobs efficiently.
- To perform insertion and deletion operations.
- To implement the FIFO scheduling principle.
- To improve practical knowledge of C programming.

## 🛠️ Technologies Used
- **Programming Language:** C
- **Compiler:** GCC
- **Code Editor:** Visual Studio Code
- **Data Structure:** Circular Queue

## ✨ Features
The project provides the following features:

1. **Add New Print Job** – Add a new document with its name and number of pages.
2. **Print Next Job** – Process and remove the first pending print job.
3. **Display Pending Jobs** – Display all jobs waiting in the queue.
4. **Show Next Job** – View the next document scheduled for printing.
5. **Exit** – Exit the application.

## ⚙️ Data Structure Used

### Circular Queue
A Circular Queue is a linear data structure in which the last position is connected back to the first position.

This project uses:
- `front` – Points to the first print job.
- `rear` – Points to the last print job.
- `MAX = 5` – Defines the maximum queue capacity.

### FIFO Principle
FIFO stands for First In, First Out.

The print job added first will be processed first.

## 📂 Project Structure

```text
Printer-Job-Scheduling-System/
│
├── printer.c
└── README.md
```

## 🚀 How to Run the Project

### Step 1: Clone the Repository

```bash
git clone YOUR_GITHUB_REPOSITORY_LINK
```

### Step 2: Open the Project Folder

```bash
cd Printer-Job-Scheduling-System
```

### Step 3: Compile the C Program

```bash
gcc printer.c -o printer.exe
```

### Step 4: Run the Program

```bash
.\printer.exe
```

## 💻 Sample Output

```text
========== PRINTER JOB SCHEDULING SYSTEM ==========

1. Add New Print Job
2. Print Next Job
3. Display Pending Jobs
4. Show Next Job
5. Exit

Enter your choice: 1

Enter document name: Assignment
Enter number of pages: 10

Print job added successfully!
Your Job ID is: 1
```

## 📚 Functions Used

| Function | Description |
|---|---|
| `isFull()` | Checks whether the queue is full. |
| `isEmpty()` | Checks whether the queue is empty. |
| `addPrintJob()` | Adds a new print job. |
| `printNextJob()` | Processes the first print job. |
| `displayJobs()` | Displays all pending jobs. |
| `showNextJob()` | Displays the next print job. |
| `main()` | Controls the menu-driven program. |

## 🎓 Learning Outcomes
- Understanding Circular Queue operations.
- Learning FIFO scheduling.
- Using structures in C.
- Implementing arrays and functions.
- Handling user input and validation.
- Developing a menu-driven application.

## 🔮 Future Enhancements
- Add a graphical user interface.
- Store print job details in a file.
- Add job cancellation functionality.
- Support dynamic queue capacity.

## 📝 Conclusion
The Printer Job Scheduling System demonstrates the practical application of Circular Queue in printer job management. It helps in understanding how print requests can be organized and processed efficiently using the FIFO principle.

---

**Project Name:** Printer Job Scheduling System

**Developed By:** Soniya

**Language:** C

**Project Type:** Data Structures and Algorithms
