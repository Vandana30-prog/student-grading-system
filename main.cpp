#include <iostream>
#include <string>
using namespace std;
int main() {
    string studentName;
    int rollNumber;
    float marks1, marks2, marks3, total, percentage;
    
    cout << "--- STUDENT GRADING SYSTEM ---" << endl;
    
    cout << "Enter Student Name (Single word): ";
    cin >> studentName;
    
    cout << "Enter Roll Number: ";
    cin >>rollNumber;
    
    cout << "Enter Marks for 3 Subjects ( out of 100): ";
    cin >> marks1 >>marks2 >>marks3;
    
    total = marks1 + marks2 + marks3;
    percentage = (total / 300) * 100;
    
    cout << "\n---REPORT CARD ---" << endl;
    cout << "Name: " << studentName << endl;
    cout << "Roll No: " << rollNumber <<endl;
    cout << "Total Marks: " << total << "/300" << endl;
    cout << "Percentage: " << percentage << "%" << endl;
    if (percentage >= 90) {
        cout << "Grade: A+ (Excellent!)" << endl;
    } else if (percentage >= 75) {
        cout << "Grade: A (Very Good)" << endl;
    } else if (percentage >=50) {
        cout << "Grade: B (Pass)" << endl;
    } else {
        cout << "Grade: F (Fail - Need Improvement)" << endl;
    }
    return 0;
    }
    