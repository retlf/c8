#include <iostream>
#include <ctime>

void fillMatrix(int** matrix, int rows, int cols) {
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            matrix[i][j] = rand() % 100;
        }
    }
}

void showMatrix(int** matrix, int rows, int cols) {
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            std::cout << matrix[i][j] << " ";
        }
        std::cout << std::endl;
    }
}

int* getRowSums(int** matrix, int rows, int cols) {
    int* sums = new int[rows];

    for (int i = 0; i < rows; i++) {
        sums[i] = 0;
        for (int j = 0; j < cols; j++) {
            sums[i] += matrix[i][j];
        }
    }

    return sums;
}

void deleteMatrix(int** matrix, int rows) {
    for (int i = 0; i < rows; i++) {
        delete[] matrix[i];
    }
    delete[] matrix;
}

int main() {
    setlocale(0, "rus");
    srand(time(NULL));

    int n, m;
    std::cout << "Введите количество строк: ";
    std::cin >> n;
    std::cout << "Введите количество столбцов: ";
    std::cin >> m;

    if (n <= 0 || m <= 0) {
        std::cout << "Размеры матрицы должны быть больше 0" << std::endl;
        return 1;
    }

    int** matrix = new int* [n];
    for (int i = 0; i < n; i++) {
        matrix[i] = new int[m];
    }

    fillMatrix(matrix, n, m);

    std::cout << "\nМатрица:" << std::endl;
    showMatrix(matrix, n, m);

    int* sums = getRowSums(matrix, n, m);

    std::cout << "\nСуммы элементов строк:" << std::endl;
    for (int i = 0; i < n; i++) {
        std::cout << "Строка " << i + 1 << ": " << sums[i] << std::endl;
    }

    delete[] sums;
    deleteMatrix(matrix, n);

    return 0;
}