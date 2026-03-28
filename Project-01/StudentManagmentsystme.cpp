#include <iostream>
#include <string>
using namespace std;


struct Student {
    int id;              // integer
    string name;         // string
    int age;             // integer
    char grade;          // character
    float marks;         // float
    bool isPassed;       // boolean
};

int main() {
    int n;

    cout << "Enter number of students: ";
    cin >> n;

    Student students[n]; 

    
    for (int i = 0; i < n; i++) {
        cout << "\nEnter details for student " << i + 1 << endl;

        cout << "ID: ";
        cin >> students[i].id;

        cout << "Name: ";
        cin >> students[i].name;

        cout << "Age: ";
        cin >> students[i].age;

        cout << "Marks: ";
        cin >> students[i].marks;

        // Assign grade based on marks
        if (students[i].marks >= 80) {
            students[i].grade = 'A';
        } else if (students[i].marks >= 60) {
            students[i].grade = 'B';
        } else if (students[i].marks >= 40) {
            students[i].grade = 'C';
        } else {
            students[i].grade = 'F';
        }

  
        students[i].isPassed = (students[i].marks >= 40);
    }


    cout << "\n--- Student Records ---\n";
    for (int i = 0; i < n; i++) {
        cout << "\nID: " << students[i].id;
        cout << "\nName: " << students[i].name;
        cout << "\nAge: " << students[i].age;
        cout << "\nMarks: " << students[i].marks;
        cout << "\nGrade: " << students[i].grade;
        cout << "\nPassed: " << (students[i].isPassed ? "Yes" : "No") << endl;
    }

  
    float total = 0;
    for (int i = 0; i < n; i++) {
        total += students[i].marks;
    }

    float average = total / n;
    cout << "\nAverage Marks: " << average << endl;

  
    float maxMarks = students[0].marks;
    int topIndex = 0;

    for (int i = 1; i < n; i++) {
        if (students[i].marks > maxMarks) {
            maxMarks = students[i].marks;
            topIndex = i;
        }
    }

    cout << "\nTop Student: " << students[topIndex].name;
    cout << " with marks: " << maxMarks << endl;

    return 0;
}