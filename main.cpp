#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {

    string names[5];
    int scores[5];


    for (int i = 0; i < 5; i++) {
        cout << "Enter student name: ";
        cin >> names[i];

        cout << "Enter student score: ";
        cin >> scores[i];
    }


    ofstream outFile("students.txt");

    for (int i = 0; i < 5; i++) {
        outFile << names[i] << " " << scores[i] << endl;
    }

    outFile.close();

    cout << "\nStudent information saved!" << endl;


    ifstream inFile("students.txt");

    string studentName;
    int studentScore;

    cout << "\nStudent Records:" << endl;

    for (int i = 0; i < 5; i++) {
        inFile >> studentName >> studentScore;

        cout << studentName << " - " << studentScore;

        if (studentScore >= 60) {
            cout << " - Passed" << endl;
        }
        else {
            cout << " - Failed" << endl;
        }
    }

    inFile.close();

    return 0;
}
