/************************
************************/

#include <iostream>;

using namespace std;

int main() {
  const int maxSize = 5;
  int comboStreak, bestComboStreak, bestRow;
  int squareMatrix[maxSize][maxSize];
  comboStreak = 0;
  bestRow = 1;
  bestComboStreak = 0;

  cout << "Enter square matrix:";
  for (int rowIndex = 0; rowIndex < maxSize; ++rowIndex) {
    for (int columnIndex = 0; columnIndex < maxSize; ++columnIndex) {
      cin >> squareMatrix[rowIndex][columnIndex];
    }
  }

  cout << "Matrix";
  for (int rowIndex = 0; rowIndex < maxSize; ++rowIndex) {
    for (int columnIndex = 0; columnIndex < maxSize; ++columnIndex) {
      cout << squareMatrix[rowIndex][columnIndex] << ' ';
    }
    cout << '\n';
  }

  for (int rowIndex = 0; rowIndex < maxSize; ++rowIndex) {
    for (int columnIndex = 1; columnIndex < maxSize; ++columnIndex) {
      if (squareMatrix[rowIndex][columnIndex] = squareMatrix[rowIndex][columnIndex - 1]) {
        ++comboStreak;
        if (comboStreak > bestComboStreak) {
          bestComboStreak = comboStreak;
          bestRow = rowIndex;
        }
      }
      else {
        comboStreak = 0;
      }

    }
  }

  cout << "Best row" << endl;
  for (int columnIndex = 0; columnIndex < maxSize; ++columnIndex) {
    cout << squareMatrix[bestRow][columnIndex] << " ";
  }
}
