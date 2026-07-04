#include <iostream>
#include <iomanip>
#include <string>

using namespace std;

int main()
{
    int courses;
    string courseName[100];
    float grade[100];
    int creditHours[100];

    float totalGradePoints = 0;
    int totalCredits = 0;
    float cgpa;

    cout << "===== CGPA CALCULATOR =====\n\n";

    cout << "Enter Number of Courses: ";
    cin >> courses;

    for(int i = 0; i < courses; i++)
    {
        cout << "\nCourse " << i + 1 << endl;

        cout << "Enter Course Name: ";
        cin >> courseName[i];

        cout << "Enter Grade Point: ";
        cin >> grade[i];

        cout << "Enter Credit Hours: ";
        cin >> creditHours[i];

        totalGradePoints += grade[i] * creditHours[i];
        totalCredits += creditHours[i];
    }

    cgpa = totalGradePoints / totalCredits;

    cout << fixed << setprecision(2);

    cout << "\n=========================\n";
    cout << "      COURSE DETAILS\n";
    cout << "=========================\n";

    for(int i = 0; i < courses; i++)
    {
        cout << "\nCourse " << i + 1 << endl;
        cout << "Course Name  : " << courseName[i] << endl;
        cout << "Grade Point  : " << grade[i] << endl;
        cout << "Credit Hours : " << creditHours[i] << endl;
    }

    cout << "\n=========================\n";
    cout << "RESULT\n";
    cout << "=========================\n";
    cout << "Total Credit Hours : " << totalCredits << endl;
    cout << "Total Grade Points : " << totalGradePoints << endl;
    cout << "CGPA : " << cgpa << endl;

    return 0;
}
