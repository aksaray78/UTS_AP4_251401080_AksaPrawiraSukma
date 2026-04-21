#include <iostream>
#include <string>
using namespace std;

/*Aksa Prawira Sukma 251401080*/

int main(){
    char ulang;

    do{
    system("cls");
    int n = 43, j = 38, harga_hp, uang_muka, persentase_dp, biaya_admin, tenor;
    int pokok_pinjaman, total_bunga, total_pinjaman, angsuran_bulanan;
    float suku_bunga;
    string label_kategori;

    cout << string(n, '=') << endl;
    cout << "    SELAMAT DATANG DI \"BILLI JAYA CELL\"" << endl;
    cout << "            SIMULATOR KREDIT HP" << endl;
    cout << string(n, '=') << endl;

    cout << "Masukkan Harga HP  : ";
    cin >> harga_hp;
        if (harga_hp < 1000000){
            system("cls");
            cout << "ERROR: Harga HP terlalu murah untuk dikredit (minimal Rp 1.000.000)." << endl;
            cout << "Program dihentikan." << endl;
            return 0;
        }
    cout << "Masukkan Uang Muka : ";
    cin >> uang_muka;
        if (uang_muka >= harga_hp){
            system("cls");
            cout << "ERROR: DP tidak boleh melebihi harga HP!" << endl;
            cout << "Silakan beli secara tunai saja." << endl;
            cout << "Program dihentikan.";
            return 0;
        }
        else if (uang_muka < 0.25*harga_hp){
            system("cls");
            cout << "Maaf, DP minimal adalah Rp " << (0.25*harga_hp) << "." << endl;
            cout << "Pengajuan kredit ditolak." << endl;
            cout << "Program dihentikan.";
            return 0;
        }

    persentase_dp = (uang_muka * 100) / harga_hp;

    switch (persentase_dp) {
        case 25 ... 40: 
            suku_bunga = 0.025; biaya_admin = 50000; label_kategori = "DP 25% - 40%";
        break;
        case 41 ... 60: 
            suku_bunga = 0.015; biaya_admin = 0; label_kategori = "DP 41% - 60%";
        break;
        case 61 ... 99: 
            suku_bunga = 0.005; biaya_admin = 0; label_kategori = "DP 61% - 99%";
        break;
        case 100: 
            suku_bunga = 0; biaya_admin = 0; label_kategori = "DP 100%";
        break;
    }

    cout << endl;
    cout << "--- ANALISIS KREDIT ANDA ---" << endl;
    cout << "Harga Barang    : Rp " << harga_hp << endl;
    cout << "Uang Muka (DP)  : Rp " << uang_muka << " ("<< persentase_dp << "%)" << endl;
    cout << "Kategori DP     : " << label_kategori << endl;
    cout << "Suku Bunga      : " << (suku_bunga * 100) << "% per bulan" << endl;
    cout << "Biaya Admin     : Rp " << biaya_admin << endl;

    cout << endl;
    do {
    cout << "Masukkan Tenor (bulan, kelipatan 3, max 12): ";
    cin >> tenor;
        if (tenor % 3 != 0) {
            cout << "Input tidak valid! Tenor harus kelipatan 3.\n";
        } else if (tenor > 12) {
            cout << "Input tidak valid! Tenor maksimal 12 bulan.\n";
        } else if (tenor <= 0) {
            cout << "Input tidak valid! Tenor harus lebih dari 0.\n";
        }
    } while (tenor % 3 != 0 || tenor > 12 || tenor <= 0);   

    pokok_pinjaman = (harga_hp - uang_muka) + biaya_admin;
    total_bunga = pokok_pinjaman * suku_bunga * tenor;
    total_pinjaman = pokok_pinjaman + total_bunga;
    angsuran_bulanan = total_pinjaman / tenor; 
    
    cout << endl;
    cout << "--- RINCIAN ANGSURAN ANDA ---" << endl;
    cout << "Pokok Pinjaman  : Rp " << pokok_pinjaman << endl;
    cout << "Total Bunga     : Rp " << total_bunga << endl;
    cout << "Total Pinjaman  : Rp " << total_pinjaman << endl;
    cout << "Angsuran/Bulan  : Rp " << angsuran_bulanan << " (selama " << tenor << " bulan)" << endl;

    cout << endl;
    cout << string(j, '=') << endl;
    cout << "    TERIMA KASIH TELAH BERBELANJA!" << endl;
    cout << string(j, '=') << endl;

    cout << endl;
    cout << "Ulang Simulasi Kredit? (Y/N): ";
    cin >> ulang;
    } while(ulang == 'Y' || ulang == 'y');

    cout << endl;
    cout << "Sampai Jumpa!" << endl;

    return 0;
}