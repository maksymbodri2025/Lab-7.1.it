#include <iostream>
#include <iomanip>
#include <vector>
#include <ctime>
#include <algorithm>
#include <windows.h>

using namespace std;

const int ROWS = 7;
const int COLS = 9;
const int MIN_VALUE = -41;
const int MAX_VALUE = 23;

// Формування матриці випадковими числами
void generateMatrix(vector<vector<int>>& matrix, int minVal, int maxVal) {
    srand((unsigned)time(0));
    for (int i = 0; i < ROWS; i++) {
        for (int j = 0; j < COLS; j++) {
            matrix[i][j] = minVal + rand() % (maxVal - minVal + 1);
        }
    }
}

// Виведення матриці форматовано
void printMatrix(const vector<vector<int>>& matrix, const string& title) {
    cout << "\n" << title << ":\n";
    for (int i = 0; i < ROWS; i++) {
        for (int j = 0; j < COLS; j++) {
            cout << setw(6) << matrix[i][j];
        }
        cout << endl;
    }
}

// Критерій: всі, крім додатних, хоча б один індекс яких — непарний
bool meetsCriterion(int value, int rowIndex, int colIndex) {
    bool indexOdd = (rowIndex % 2 != 0) || (colIndex % 2 != 0);
    return !(value > 0 && indexOdd);
}

// Обчислення суми та кількості елементів, які відповідають критерію,
// заміна нулями
void processMatrix(vector<vector<int>>& matrix, int& count, int& sum) {
    count = 0;
    sum = 0;
    for (int i = 0; i < ROWS; i++) {
        for (int j = 0; j < COLS; j++) {
            if (meetsCriterion(matrix[i][j], i, j)) {
                sum += matrix[i][j];
                count++;
                matrix[i][j] = 0;
            }
        }
    }
}

// Впорядкування рядків
void sortMatrix(vector<vector<int>>& matrix) {
    sort(matrix.begin(), matrix.end(),
        [](const vector<int>& a, const vector<int>& b) {
            if (a[0] != b[0]) return a[0] < b[0];        
            if (a[1] != b[1]) return a[1] < b[1];        
            return a[2] > b[2];                            
        });
}

int main() 
{
    vector<vector<int>> T(ROWS, vector<int>(COLS));
    int count = 0, sum = 0;

    generateMatrix(T, MIN_VALUE, MAX_VALUE);
    printMatrix(T, "Initial matrix");

    processMatrix(T, count, sum);
    cout << "\nNumber of elements that meet the criterion: " << count << endl;
    cout << "Sum of such elements: " << sum << endl;

    printMatrix(T, "Matrix after zeroing");

    sortMatrix(T);
    printMatrix(T, "Matrix after sorting");

    return 0;
}
