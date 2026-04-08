#include <iostream>
#include <string>
#include <limits>
using namespace std;

const int MAX_DATA = 100;
int jumlahLaporan = 0, i = 1;

struct Laporan {
    string idLaporan;
    string namaWarga;
    string kategoriKeluhan;
    int urgensi;
    string statusPenanganan;
} dataAspirasi[MAX_DATA];

Laporan *baru, *bantu;

void clearInput() {
    cin.clear();
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
}

void listMenu() {
    cout << "===============================================\n";
    cout << "    Program CRU Catatan Aspirasi Masyarakat    \n";
    cout << "===============================================\n";
    cout << "   1. Create   : Input Laporan Aspirasi\n";
    cout << "   2. Read     : Menampilkan Data Laporan\n";
    cout << "   3. Update   : Mengubah Status Laporan\n";
    cout << "   4. Keluar\n";
    cout << "===============================================\n";
}

void create() {
    if (jumlahLaporan >= MAX_DATA) {
        cout << "Kapasitas memori laporan sudah penuh!\n";
        return;
    }

    baru = &dataAspirasi[jumlahLaporan];
    
    cout << "ID Laporan         : "; 
    cin >> baru->idLaporan;
    clearInput(); 
    cout << "Nama Warga         : "; 
    getline(cin, baru->namaWarga);
    cout << "Kategori Keluhan   : "; 
    getline(cin, baru->kategoriKeluhan);
    cout << "Urgensi (1-5)      : "; 
    cin >> baru->urgensi; 
    clearInput();
    cout << "Status Penanganan  : ";
    getline(cin, baru->statusPenanganan);

    jumlahLaporan++;
    i++; 
    
    cout << "--------------------------------------------------\n";
    cout << "Laporan berhasil ditambahkan!\n";
}

void read() {
    if (jumlahLaporan == 0) {
        cout << "Data laporan aspirasi masih kosong.\n";
        return;
    }

    bantu = dataAspirasi;
    
    for (int i = 0; i < jumlahLaporan; i++) {
        cout << "Alamat Memori Laporan : " << (bantu + i) << endl; 
        cout << "ID Laporan            : " << (bantu + i)->idLaporan << endl;
        cout << "Nama Warga            : " << (bantu + i)->namaWarga << endl;
        cout << "Kategori Keluhan      : " << (bantu + i)->kategoriKeluhan << endl;
        cout << "Urgensi               : " << (bantu + i)->urgensi << endl;
        cout << "Status Penanganan     : " << (bantu + i)->statusPenanganan << endl;
        cout << "--------------------------------------------------\n";
    }
}

void update() {
    if (jumlahLaporan == 0) {
        cout << "Data laporan aspirasi masih kosong.\n";
        return;
    }

    string IDTarget, statusBaru;
    bool ditemukan = false;

    cout << "Masukkan ID Laporan yang dicari: ";
    cin >> IDTarget;
    cout << "--------------------------------------------------\n";

    bantu = dataAspirasi;

    for (int i = 0; i < jumlahLaporan; i++) {
        if ((bantu + i)->idLaporan == IDTarget) {
            ditemukan = true;
            cout << "Alamat memori Laporan  : " << (bantu + i) << "\n";
            cout << "--------------------------------------------------\n";
            cout << "Nama Warga             : " << (bantu + i)->namaWarga << endl;
            cout << "Kategori Keluhan       : " << (bantu + i)->kategoriKeluhan << endl;
            cout << "Urgensi                : " << (bantu + i)->urgensi << endl;
            cout << "Status saat ini        : " << (bantu + i)->statusPenanganan << endl;
            cout << "--------------------------------------------------\n";
            cout << "Status penanganan baru : ";
            clearInput();
            getline(cin, statusBaru);
            cout << "--------------------------------------------------\n";
            (bantu + i)->statusPenanganan = statusBaru;
            cout << "Status berhasil diperbarui!\n";
            break; 
        }
    }

    if (!ditemukan) {
        cout << "ERROR: Laporan dengan ID [" << IDTarget << "] tidak ditemukan.\n";
    }
}

int main() {
    int menu;

    while (true) {
        system("cls"); 
        listMenu();
        cout << "Pilih menu (1-4): ";
        cin >> menu; 
        
        switch (menu) {
        case 1:
            system("cls"); 
            cout << "======== Input Data Laporan Aspirasi ke-" << i << " ========\n";
            create(); system("pause"); break;
        case 2: 
            system("cls");
            cout << "======= Rekapitulasi Data Laporan Aspirasi =======\n";
            read(); system("pause"); break;
        case 3: 
            system("cls");
            cout << "========= Update Status Laporan Aspirasi =========\n";
            update(); system("pause"); break;
        case 4:
            cout << "Keluar dari program.\n";
            system("pause"); return 0;
        default: 
            cout << "Pilihan tidak valid! Pilih menu (1-4).\n";
            clearInput(); system("pause"); break;
        }
    }   
}