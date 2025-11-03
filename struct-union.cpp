#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

const int NUM_STUDENTS = 20;  // jumlah mahasiswa

// Struct untuk menyimpan data mahasiswa
struct studentType {
    string studentFName;
    string studentLName;
    int testScore;
    char grade;
};

// ==== a. Fungsi untuk membaca data mahasiswa ====
void getData(studentType students[], int num) {
    cout << "Enter data for " << num << " students (FirstName LastName Score):\n";
    for (int i = 0; i < num; i++) {
        cout << "Student " << i + 1 << ": ";
        cin >> students[i].studentFName >> students[i].studentLName >> students[i].testScore;
    }
}

// ==== b. Fungsi untuk menentukan grade ====
void assignGrade(studentType students[], int num) {
    for (int i = 0; i < num; i++) {
        int score = students[i].testScore;
        if (score >= 90)
            students[i].grade = 'A';
        else if (score >= 80)
            students[i].grade = 'B';
        else if (score >= 70)
            students[i].grade = 'C';
        else if (score >= 60)
            students[i].grade = 'D';
        else
            students[i].grade = 'F';
    }
}

// ==== c. Fungsi untuk mencari skor tertinggi ====
int findHighestScore(studentType students[], int num) {
    int highest = students[0].testScore;
    for (int i = 1; i < num; i++) {
        if (students[i].testScore > highest)
            highest = students[i].testScore;
    }
    return highest;
}

// ==== d. Fungsi untuk menampilkan mahasiswa dengan skor tertinggi ====
void printHighestScorers(studentType students[], int num, int highest) {
    cout << "\nHighest Test Score: " << highest << endl;
    cout << "Student(s) with the highest score:\n";
    for (int i = 0; i < num; i++) {
        if (students[i].testScore == highest)
            cout << students[i].studentLName << ", " << students[i].studentFName << endl;
    }
}

// ==== Fungsi untuk mencetak semua data mahasiswa ====
void printAllData(studentType students[], int num) {
    cout << left << setw(15) << "Last Name" 
         << setw(15) << "First Name" 
         << setw(10) << "Score" 
         << setw(5) << "Grade" << endl;
    cout << string(45, '-') << endl;
    for (int i = 0; i < num; i++) {
        cout << left << setw(15) << students[i].studentLName
             << setw(15) << students[i].studentFName
             << setw(10) << students[i].testScore
             << setw(5) << students[i].grade << endl;
    }
}

// ==== Fungsi utama ====
int main() {
    studentType classList[NUM_STUDENTS];
    int highestScore;

    // Memanggil fungsi-fungsi utama
    getData(classList, NUM_STUDENTS);
    assignGrade(classList, NUM_STUDENTS);
    highestScore = findHighestScore(classList, NUM_STUDENTS);

    cout << "\n=== STUDENT TEST SCORES ===\n";
    printAllData(classList, NUM_STUDENTS);
    printHighestScorers(classList, NUM_STUDENTS, highestScore);

    return 0;
}
