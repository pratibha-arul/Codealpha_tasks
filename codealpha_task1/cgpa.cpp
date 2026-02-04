#include <iostream>
using namespace std;

int main() {
    int courses;
    float grade, credit;
    float totalCredits = 0, totalPoints = 0;

    cout << "Enter number of courses: ";
    cin >> courses;
    for (int i = 1; i <= courses; i++) {
        cout << "\nCourse " << i << endl;
        cout << "Enter grade point: ";
        cin >> grade;
        cout << "Enter credit hours: ";
        cin >> credit;

        totalCredits += credit;
        totalPoints += grade * credit;
    }

    float cgpa = totalPoints / totalCredits;

    cout << "\nTotal Credits: " << totalCredits << endl;
    cout << "Final CGPA: " << cgpa << endl;

    return 0;
}
/*g++ cgpa.cpp -o cgpa
./cgpa*/

