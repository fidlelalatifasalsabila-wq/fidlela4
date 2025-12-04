#include <iostream>
using namespace std;

int main() {
    cout << "Nama : Fidlela Latifa Salsabila\n";
    cout << "NIM  : 25104410059\n";
    cout << "Prodi: Teknik Informatika 1B\n";
    cout << "Tugas Praktikum 4\n\n";

    cout << "---- Program Perkalian Matriks 4x4 ----\n";

    int A[4][4] = {
        {1, 0, 2, 0},
        {0, 1, 0, 1},
        {2, 0, 1, 0},
        {0, 2, 0, 1}
    };

    int B[4][4] = {
        {1, 1, 1, 1},
        {1, 1, 1, 1},
        {2, 2, 2, 2},
        {2, 2, 2, 2}
    };

    int C[4][4];

    // Perkalian Matriks
    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4; j++) {
            C[i][j] = 0;
            for (int k = 0; k < 4; k++) {
                C[i][j] += A[i][k] * B[k][j];
            }
        }
    }

    // Cetak A
    cout << "\nMatriks A:\n";
    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4; j++)
            cout << A[i][j] << " ";
        cout << endl;
    }

    // Cetak B
    cout << "\nMatriks B:\n";
    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4; j++)
            cout << B[i][j] << " ";
        cout << endl;
    }

    cout << "\n========================================\n";
    cout << "Matriks Hasil Perkalian (A x B):\n";

    // Cetak C
    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4; j++)
            cout << C[i][j] << " ";
        cout << endl;
    }

    return 0;
}