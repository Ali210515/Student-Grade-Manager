// Updated by feature branch - Student Information
#include <iostream>
#include <vector>
#include <string>
using namespace std;

struct Student {
    int rollNo;
    string name;
    float marks;
};

// Function to calculate grade
char calculateGrade(float marks) {
    if (marks >= 80)
        return 'A';
    else if (marks >= 70)
        return 'B';
    else if (marks >= 60)
        return 'C';
    else if (marks >= 50)
        return 'D';
    else
        return 'F';
}

// Function to add student
void addStudent(vector<Student>& students) {
    Student s;

    cout << "Enter Roll Number: ";
    cin >> s.rollNo;

    // Check duplicate roll number
    for (int i = 0; i < students.size(); i++) {
        if (students[i].rollNo == s.rollNo) {
            cout << "Error: Roll number already exists!\n";
            return;
        }
    }

    cout << "Enter Student Name: ";
    cin.ignore();
    getline(cin, s.name);

    cout << "Enter Marks (0-100): ";
    cin >> s.marks;

    // Validate marks
    if (s.marks < 0 || s.marks > 100) {
        cout << "Invalid Marks! Enter marks between 0 and 100.\n";
        return;
    }

    students.push_back(s);
    cout << "Student Added Successfully!\n";
}

// Function to search student
void searchStudent(vector<Student>& students) {
    int roll;

    cout << "Enter Roll Number to Search: ";
    cin >> roll;

    for (int i = 0; i < students.size(); i++) {
        if (students[i].rollNo == roll) {
            cout << "\nStudent Found!\n";
            cout << "Name: " << students[i].name << endl;
            cout << "Roll Number: " << students[i].rollNo << endl;
            cout << "Marks: " << students[i].marks << endl;
            cout << "Grade: "
                 << calculateGrade(students[i].marks) << endl;
            return;
        }
    }

    cout << "Student Not Found!\n";
}

// Function to calculate class average
void calculateAverage(vector<Student>& students) {
    if (students.empty()) {
        cout << "No students available!\n";
        return;
    }

    float total = 0;

    for (int i = 0; i < students.size(); i++) {
        total += students[i].marks;
    }

    float average = total / students.size();

    cout << "Class Average: " << average << endl;
}

// Main function
int main() {
    vector<Student> students;
    int choice;

    do {
        cout << "\n===== STUDENT GRADE MANAGER =====\n";
        cout << "1. Add Student\n";
        cout << "2. Search Student\n";
        cout << "3. Calculate Class Average\n";
        cout << "4. Exit\n";

        cout << "Enter Choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                addStudent(students);
                break;

            case 2:
                searchStudent(students);
                break;

            case 3:
                calculateAverage(students);
                break;

            case 4:
                cout << "Program Closed!\n";
                break;

            default:
                cout << "Invalid Choice!\n";
        }

    } while (choice != 4);

    return 0;
}
