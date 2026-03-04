#include <bits/stdc++.h>

#define SIZE 10

using namespace std;

//      Fungsi untuk menjalankan Metode Eliminasi Gauss
void Eliminasi_Gauss(){
    float a[SIZE][SIZE], x[SIZE], rasio;
    int i, j, k, n;

    
    cout << setprecision(3) << fixed;
    cout << "Masukkan jumlah variabel: ";
    cin >> n;

    // Memastikan jumlah variabel yang dimasukkan tidak melebihi batas ukuran matriks (size 10)
    if(n > SIZE) {
        cout << "Error: Jumlah variabel melebihi batas ukuran matriks!" << endl;
        return;
    }

    // memasukkan koefisien dari matriks augmented
    cout << "Masukkan Koefisien dari Matriks Augmented : " << endl;
    for(i = 0; i < n; i++) {
        for(j = 0; j <= n; j++) {
            cout << "a[" << i+1 << "][" << j+1 << "]= ";
            cin >> a[i][j];
        }
    }

    // Proses Eliminasi Gauss
    for(i = 0; i < n-1; i++) {
        if(a[i][i] == 0.0) {
            cout << "Error! Pembagian dengan nol ! !" << endl;
            exit(EXIT_FAILURE);
        }
        for(j = i+1; j < n; j++) {
            rasio = a[j][i] / a[i][i];
            for(k = 0; k <= n; k++) {
                a[j][k] = a[j][k] - rasio * a[i][k];
            }
        }
    }

    // Solusi menggunakan metode substitusi mundur setelah eliminasi selesai
    x[n-1] = a[n-1][n] / a[n-1][n-1];
    for(i = n-2; i >= 0; i--) {
        x[i] = a[i][n];
        for(j = i+1; j < n; j++) {
            x[i] = x[i] - a[i][j] * x[j];
        }
        x[i] = x[i] / a[i][i];
    }

    // Hasil solusi dari sistem persamaan linear yang diselesaikan dengan metode eliminasi Gauss 
    cout << endl << "Solusi untuk Metode Eliminasi Gauss: " << endl;
    for(i = 0; i < n; i++) {
        cout << "x[" << i+1 << "] = " << x[i] << endl;
    }
}

// Fungsi untuk menjalankan Metode Gauss-Jordan
void GaussJordan(){
    float a[SIZE][SIZE], x[SIZE], rasio;
    int i, j, k, n;

    // Menetapkan presisi untuk mencetak nilai floating-point dengan notasi fixed-point
    cout << setprecision(3) << fixed;

    cout << "Masukkan jumlah variabel : ";
    cin >> n;

    // Memastikan jumlah variabel tidak melebihi batas 
    if(n > SIZE) {
        cout << "Error! Jumlah variabel melebihi batas ukuran matriks ! !" << endl;
        return;
    }

    // memasukkan koefisien dari matriks augmented
    cout << "Masukkan Koefisien dari Matriks Augmented : " << endl;
    for(i = 0; i < n; i++) {
        for(j = 0; j <= n; j++) {
            cout << "a[" << i+1 << "][" << j+1 << "]= ";
            cin >> a[i][j];
        }
    }

    // Proses eliminasi Gauss-Jordan 
    for(i = 0; i < n; i++) {
        if(a[i][i] == 0.0) {
            cout << "Error! Pembagian dengan nol ! !" << endl;
            exit(EXIT_FAILURE);
        }
        for(j = 0; j < n; j++) {
            if(i != j) {
                rasio = a[j][i] / a[i][i];
                for(k = 0; k <= n; k++) {
                    a[j][k] = a[j][k] - rasio * a[i][k];
                }
            }
        }
    }

    // Solusiyang dihasilkan setelah proses eliminasi
    for(i = 0; i < n; i++) {
        x[i] = a[i][n] / a[i][i];
    }

    // Hasil solusi dari metode Gauss-Jordan 
    cout << endl << "Solusi untuk Metode Gauss Jordan : " << endl;
    for(i = 0; i < n; i++) {
        cout << "x[" << i+1 << "] = " << x[i] << endl;
    }
}

int main()
{
    int pilih;
    do {
        // program menu untuk memilih metode (Gauss atau Gauss-Jordan)
        cout << "Tugas Program Metode Eliminasi Gauss dan Gauss-Jordan" << endl;
        cout << "Pilih Metode : " << endl;
        cout << "1. Metode Eliminasi Gauss" << endl;
        cout << "2. Metode Gauss-Jordan" << endl;
        cout << "3. Keluar dari Program" << endl;

        cout << "Pilih Metode : "; 
        cin >> pilih;

        // salah satu dari dua metode akan dipanggil
        if (pilih == 1){
            Eliminasi_Gauss();
        } else if (pilih == 2){
            GaussJordan();
        }
    } while (pilih != 3); 
    cout << "Terima Kasih Telah Menggunakan Program 123230195 !" << endl;
    return 0;
}
