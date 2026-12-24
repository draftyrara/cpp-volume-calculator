#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

int main() {
    double r, h_tabung, h_kerucut;

    cout << "=============================================================\n";
    cout << "     MENGHITUNG AKAR DARI (VOLUME TABUNG - VOLUME KERUCUT)\n";
    cout << "=============================================================\n\n";

    cout << "Masukkan jari-jari (r): ";
    cin >> r;

    cout << "Masukkan tinggi tabung (h_tabung): ";
    cin >> h_tabung;

    cout << "Masukkan tinggi kerucut (h_kerucut): ";
    cin >> h_kerucut;

    cout << "\n-------------------------------------------------------------\n";
    cout << "                  PROSES PERHITUNGAN\n";
    cout << "-------------------------------------------------------------\n";

    double volume_tabung = 3.14159 * r * r * h_tabung;
    double volume_kerucut = (1.0 / 3.0) * 3.14159 * r * r * h_kerucut;
    double selisih = volume_tabung - volume_kerucut;

    cout << fixed << setprecision(4);

    cout << "\nVolume Tabung (V_tabung)\n";
    cout << " = pi * r * r * h_tabung\n";
    cout << " = 3.14159 * " << r << " * " << r << " * " << h_tabung << "\n";
    cout << " = " << volume_tabung << "\n";

    cout << "\nVolume Kerucut (V_kerucut)\n";
    cout << " = 1/3 * pi * r * r * h_kerucut\n";
    cout << " = 1/3 * 3.14159 * " << r << " * " << r << " * " << h_kerucut << "\n";
    cout << " = " << volume_kerucut << "\n";

    cout << "\nSelisih Volume (V_tabung - V_kerucut)\n";
    cout << " = " << volume_tabung << " - " << volume_kerucut << "\n";
    cout << " = " << selisih << "\n";

    if (selisih < 0) {
        cout << "\nTidak bisa menghitung akar, karena nilai selisih negatif.\n";
        return 0;
    }

    double akar = sqrt(selisih);

    cout << "\nAkar dari selisih\n";
    cout << " = sqrt(" << selisih << ")\n";
    cout << " = " << akar << "\n";

    cout << "\n-------------------------------------------------------------\n";
    cout << "                       HASIL AKHIR\n";
    cout << "-------------------------------------------------------------\n";
    cout << "sqrt(V_tabung - V_kerucut) = " << akar << "\n";
    cout << "=============================================================\n";

    return 0;
}
