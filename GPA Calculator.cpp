#include <iostream>
#include <string>
#include <limits>
using namespace std;

// Returns the grade points, or -1 if the grade is not recognised.
double getGradePoint(string grade) {
    for (auto& c : grade) {
        c = toupper(c);
    }
    if (grade == "A" || grade == "A+") return 4.0;
    else if (grade == "A-") return 3.6;
    else if (grade == "B+") return 3.3;
    else if (grade == "B") return 3.0;
    else if (grade == "B-") return 2.7;
    else if (grade == "C+") return 2.3;
    else if (grade == "C") return 2.0;
    else if (grade == "C-") return 1.7;
    else if (grade == "D+") return 1.3;
    else if (grade == "D") return 1.0;
    else if (grade == "F") return 0.0;
    return -1;
}

// Keeps asking until the user types a number that is at least minValue.
template <typename T>
T readNumber(const string& prompt, T minValue) {
    T value;
    cout << prompt;
    while (!(cin >> value) || value < minValue) {
        if (cin.eof()) return minValue;
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "  Please enter a valid number: ";
    }
    return value;
}

int main() {
    double totalcredits = 0, totalpoints = 0;
    double gpa = 0, point;

    int numsubjects = readNumber<int>("How many subjects? ", 1);

    for (int i = 1; i <= numsubjects; i++) {
        string grade;

        cout << "\nSubject " << i << ":\n";
        double credit = readNumber<double>("  Credit hours: ", 0);
        cout << "  Letter grade (e.g., A, B+, C): ";
        cin >> grade;

        while ((point = getGradePoint(grade)) < 0 && cin) {
            cout << "  Invalid grade, please try again: ";
            cin >> grade;
        }
        totalcredits += credit;
        totalpoints += credit * point;
    }
    if (totalcredits > 0) {
        gpa = totalpoints / totalcredits;
        cout << "\nTotal GPA: " << gpa << endl;

        if (gpa >= 3.6) cout << "You got Excellent" << endl;
        else if (gpa >= 2.7) cout << "You got Very Good" << endl;
        else if (gpa >= 2) cout << "You got Good" << endl;
        else if (gpa >= 1) cout << "You got Acceptable" << endl;
        else cout << "You Failed" << endl;
    }
    else cout << "Total credit hours must be more than zero." << endl;

    cout << "Press Enter to exit...";
    cin.clear();
    cin.ignore();
    cin.get();

    return 0;
}