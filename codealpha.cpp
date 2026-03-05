#include <iostream>  
using namespace std;

int main() {
    int numCourses;
    float totalCredits = 0, totalGradePoints = 0;

    cout << "how much courses?";
    cin >> numCourses; 

    for (int i = 1; i <= numCourses; i++) {
        float grade, credits;
        cout << "Course " << i << "Grade points (e.g. 4): ";
        cin >> grade;
        cout << "Course " << i << "Credit Hours: ";
        cin >> credits; 

        totalGradePoints += (grade * credits); 
        totalCredits += credits; 
    }

    float cgpa = totalGradePoints / totalCredits; 
    cout << "your CGPA is: " << cgpa << endl; 

    return 0;
}
