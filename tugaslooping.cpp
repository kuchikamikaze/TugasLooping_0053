#include <iostream>
using namespace std;

int n, pilihan;

bool BilPri(int n) {
    if (n <= 1) return false;

    int i = 2;
    while (i <= n / 2) {
        if (n % i == 0) {
            return false;
        }
        i++;
    }
    return true;
}

bool BilFib(int n) {
    int a = 0, b = 1, c = 0;

    while (c <= n) {
        if (c == n) {
            return true;
        }
        a = b;
        b = c;
        c = a + b;
    }
    return false;
}

void inputAngka() {
    cout << "Masukkan angka: ";
    cin >> n;
}

void tampilPrima() {
    if (BilPri(n)) {
        cout << n << " adalah bilangan prima." << endl;
    } else {
        cout << n << " bukan bilangan prima." << endl;
    }
}

void tampilFibonacci() {
    if (BilFib(n)) {
        cout << n << " termasuk bilangan Fibonacci." << endl;
    } else {
        cout << n << " bukan bilangan Fibonacci." << endl;
    }
}

void menu() {
    cout << "\n=== Pilih Salah Satu ===" << endl;
    cout << "1. Cek Bilangan Prima" << endl;
    cout << "2. Cek Bilangan Fibonacci" << endl;
    cout << "0. Keluar" << endl;
    cout << "Pilih menu: ";
    cin >> pilihan;
}

int main() {

    while (true) {
        menu();

        switch (pilihan) {
            case 1:
                inputAngka();
                tampilPrima();
                break;

            case 2:
                inputAngka();
                tampilFibonacci();
                break;

            case 0:
                cout << "Program selesai. Terima kasih!" << endl;
                return 0;

            default:
                cout << "Pilihan tidak valid!" << endl;
        }
    }
}