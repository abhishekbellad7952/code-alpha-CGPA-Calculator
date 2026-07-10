#include <iostream>
#include <string>
#include <iomanip> // Needed for setprecision

using namespace std;

int main() {
    int numCourses;
    
    cout << "=========================================\n";
    cout << "        CodeAlpha CGPA Calculator        \n";
    cout << "=========================================\n";
    
    cout << "Enter the number of courses taken: ";
    cin >> numCourses;
    
    // Simple arrays to hold course information (Max 20 courses)
    string courseNames[20];
    double gradePoints[20];
    int creditHours[20];
    
    double totalGradePoints = 0.0;
    int totalCreditHours = 0;
    
    for (int i = 0; i < numCourses; i++) {
        cout << "\n--- Course " << (i + 1) << " ---\n";
        cout << "Enter Course Name (no spaces): ";
        cin >> courseNames[i];
        
        cout << "Enter Grade Points (e.g. 4.0 for A, 3.0 for B): ";
        cin >> gradePoints[i];
        
        cout << "Enter Credit Hours: ";
        cin >> creditHours[i];
        
        // Cumulative math calculations
        totalGradePoints += (gradePoints[i] * creditHours[i]);
        totalCreditHours += creditHours[i];
    }
    
    // Displaying the final grade sheet
    cout << "\n=========================================\n";
    cout << "             ACADEMIC REPORT             \n";
    cout << "=========================================\n";
    cout << "Course\t\tGrade Points\tCredit Hours\n";
    cout << "-----------------------------------------\n";
    
    // fixed and formatted values using standard fixed and setprecision
    cout << fixed << setprecision(2);
    
    for (int i = 0; i < numCourses; i++) {
        cout << courseNames[i] << "\t\t" << gradePoints[i] << "\t\t" << creditHours[i] << "\n";
    }
    
    cout << "-----------------------------------------\n";
    cout << "Total Credit Hours Registered: " << totalCreditHours << "\n";
    
    double finalCGPA = 0.0;
    if (totalCreditHours > 0) {
        finalCGPA = totalGradePoints / totalCreditHours;
    }
    
    cout << "Your Final Calculated CGPA is: " << finalCGPA << " / 4.0\n";
    cout << "=========================================\n";
    
    return 0;
}