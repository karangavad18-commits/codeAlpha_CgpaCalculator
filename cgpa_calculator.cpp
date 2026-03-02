#include <iostream>
#include <vector>
#include <iomanip>
using namespace std;

// Function to calculate SGPA
double calculateSGPA(int subjects) {
    vector<double> gradePoints(subjects);
    vector<double> credits(subjects);

    double totalGradeCredit = 0.0;
    double totalCredits = 0.0;

    for (int i = 0; i < subjects; i++) {
        cout << "\nSubject " << i + 1 << endl;

        cout << "Enter Grade Point (0 - 10): ";
        cin >> gradePoints[i];

        while (gradePoints[i] < 0 || gradePoints[i] > 10) {
            cout << "Invalid grade point. Enter again (0 - 10): ";
            cin >> gradePoints[i];
        }

        cout << "Enter Credit: ";
        cin >> credits[i];

        while (credits[i] <= 0) {
            cout << "Invalid credit. Enter again (>0): ";
            cin >> credits[i];
        }

        totalGradeCredit += gradePoints[i] * credits[i];
        totalCredits += credits[i];
    }

    return totalGradeCredit / totalCredits;
}

int main() {
    int semesters;
    cout << "Enter Number of Semesters: ";
    cin >> semesters;

    if (semesters <= 0) {
        cout << "Invalid number of semesters!" << endl;
        return 0;
    }

    vector<double> sgpa(semesters);
    double totalSGPA = 0.0;

    for (int i = 0; i < semesters; i++) {
        int subjects;
        cout << "\n--- Semester " << i + 1 << " ---" << endl;
        cout << "Enter Number of Subjects: ";
        cin >> subjects;

        if (subjects <= 0) {
            cout << "Invalid number of subjects!" << endl;
            return 0;
        }

        sgpa[i] = calculateSGPA(subjects);
        cout << fixed << setprecision(2);
        cout << "SGPA of Semester " << i + 1 << " = " << sgpa[i] << endl;

        totalSGPA += sgpa[i];
    }

    double cgpa = totalSGPA / semesters;

    cout << "\n=============================" << endl;
    cout << "Final CGPA = " << fixed << setprecision(2) << cgpa << endl;
    cout << "=============================" << endl;

    return 0;
}
