#include <iostream>
using namespace std;

int main()
{
    float s1, s2, s3, s4, s5;
    float total, percentage;

    cout << "Enter marks of 5 subjects:\n";
    cin >> s1 >> s2 >> s3 >> s4 >> s5;

    total = s1 + s2 + s3 + s4 + s5;
    percentage = total / 5;

    cout << "\nPercentage = " << percentage << "%\n";

    if (percentage >= 90)
        cout << "Grade: A";
    else if (percentage >= 80)
        cout << "Grade: B";
    else if (percentage >= 70)
        cout << "Grade: C";
    else if (percentage >= 60)
        cout << "Grade: D";
    else
        cout << "Grade: F";

    return 0;
}
