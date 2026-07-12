#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

int main() {
    int n;
    string courseName;
    float grade, credit;
    float totalGradePoints = 0;
    float totalCredits = 0;

    cout << "========== CGPA Calculator ==========\n";

    cout << "Enter number of courses: ";
    cin >> n;

    for (int i = 1; i <= n; i++) {

        cin.ignore();   // Clears the Enter key from previous input

        cout << "\nCourse " << i << endl;

        cout << "Enter Course Name: ";
        getline(cin, courseName);

        cout << "Enter Grade Point (0-10): ";
        cin >> grade;

        cout << "Enter Credit Hours: ";
        cin >> credit;

        totalGradePoints += grade * credit;
        totalCredits += credit;
    }

    float cgpa = totalGradePoints / totalCredits;

    cout << "\n=====================================\n";
    cout << fixed << setprecision(2);
    cout << "Your CGPA is: " << cgpa << endl;
    cout << "=====================================\n";

    return 0;
}