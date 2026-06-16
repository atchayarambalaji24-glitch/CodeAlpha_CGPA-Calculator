#include <iostream>
#include <vector>
#include <iomanip>
using namespace std;

int main()
{
    int n;
    float grade, credit;
    float totalCredits = 0, totalGradePoints = 0;

    cout << "===== CGPA CALCULATOR =====" << endl;
    cout << "Enter the number of courses: ";
    cin >> n;

    vector<float> grades(n), credits(n);

    for (int i = 0; i < n; i++)
    {
        cout << "\nCourse " << i + 1 << endl;

        cout << "Enter Grade Point (0 - 10): ";
        cin >> grades[i];

        cout << "Enter Credit Hours: ";
        cin >> credits[i];

        totalGradePoints += grades[i] * credits[i];
        totalCredits += credits[i];
    }

    float cgpa = totalGradePoints / totalCredits;

    cout << "\n===== COURSE DETAILS =====" << endl;
    cout << "Course\tGrade\tCredit" << endl;

    for (int i = 0; i < n; i++)
    {
        cout << i + 1 << "\t"
             << grades[i] << "\t"
             << credits[i] << endl;
    }

    cout << "\nTotal Credits      : " << totalCredits << endl;
    cout << "Total Grade Points : " << totalGradePoints << endl;

    cout << fixed << setprecision(2);
    cout << "Final CGPA         : " << cgpa << endl;

    return 0;
}
