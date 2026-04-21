#include <iostream>
#include <vector>
#include <string>
using namespace std;

struct Student {
    int id;
    string name;
    float marks;
};

vector<Student> students;

void addStudent() {
    Student s;
    cout << "Enter ID: ";
    cin >> s.id;
    cout << "Enter Name: ";
    cin >> s.name;
    cout << "Enter Marks: ";
    cin >> s.marks;
    students.push_back(s);
}

void displayStudents() {
    for (int i = 0; i < students.size(); i++) {
        cout << "ID: " << students[i].id << endl;
        cout << "Name: " << students[i].name << endl;
        cout << "Marks: " << students[i].marks << endl;
        cout << "----------------" << endl;
    }
}

void searchStudent() {
    int id;
    cout << "Enter ID to search: ";
    cin >> id;
    for (int i = 0; i < students.size(); i++) {
        if (students[i].id == id) {
            cout << "Found: " << students[i].name << endl;
            return;
        }
    }
    cout << "Not Found" << endl;
}

void updateMarks() {
    int id;
    cout << "Enter ID: ";
    cin >> id;
    for (int i = 0; i < students.size(); i++) {
        if (students[i].id == id) {
            cout << "Enter new marks: ";
            cin >> students[i].marks;
            return;
        }
    }
    cout << "Student not found" << endl;
}

double averageMarks() {
    double sum = 0;
    for (int i = 0; i < students.size(); i++) {
        sum += students[i].marks;
    }
    if (students.size() == 0) return 0;
    return sum / students.size();
}

void showAverage() {
    cout << "Average Marks: " << averageMarks() << endl;
}

void deleteStudent() {
    int id;
    cout << "Enter ID to delete: ";
    cin >> id;
    for (int i = 0; i < students.size(); i++) {
        if (students[i].id == id) {
            students.erase(students.begin() + i);
            cout << "Deleted" << endl;
            return;
        }
    }
    cout << "Not found" << endl;
}

int main() {
    int choice;
    do {
        cout << "1 Add Student" << endl;
        cout << "2 Display Students" << endl;
        cout << "3 Search Student" << endl;
        cout << "4 Update Marks" << endl;
        cout << "5 Delete Student" << endl;
        cout << "6 Show Average" << endl;
        cout << "7 Exit" << endl;
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
            case 1: addStudent(); break;
            case 2: displayStudents(); break;
            case 3: searchStudent(); break;
            case 4: updateMarks(); break;
            case 5: deleteStudent(); break;
            case 6: showAverage(); break;
            case 7: cout << "Exiting..." << endl; break;
            default: cout << "Invalid choice" << endl;
        }
    } while (choice != 7);

    return 0;
}

// end of program
// compiled successfully