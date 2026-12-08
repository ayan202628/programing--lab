// Name: Syed Ayan Haider
// Roll No: 2026 SE 28
// Task: find 05 bugs ?

#include <iostream>
using namespace std;

int main()
{
    const int PASS_MARKS = 50;

    int quiz1 = 18;       // BUG 1: Variable name cannot start with a number.

    char grade = 'B';    // BUG 2: Character uses single quotation marks.

    double cgpa = 3.45;  // BUG 3: Double is used for decimal values.
     
    // BUG 4: Removed assignment because PASS_MARKS is constant.

    int semester = 1;    // BUG 5: Declared semester with value 1.

    cout << "Quiz 1      :"  << quiz1 << endl;
    cout << "Grade       :" << grade << endl;
    cout << "CGPA        : " << cgpa << endl;
    cout << "Pass marks  : " << PASS_MARKS << endl;
    cout << "Semester    : " << semester << endl;

    return 0;
}
