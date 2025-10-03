#include <iostream>
using namespace std;

int main() {
    int stok;
    cout << "Masukkan stok obat: ";
    if (!(cin >> stok)) {
        cout << "Input tidak valid\n";
        return 1;
    }

    if (stok > 50) {
        cout << "Stok Aman\n";
    } else if (stok >= 20 && stok <= 50) {
        cout << "Stok Menipis\n";
    } else { // stok < 20
        cout << "Stok Habis, Segera Restok!\n";
    }

    return 0;
}