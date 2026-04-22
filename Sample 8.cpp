#include <iostream>
#include <vector>
#include <string>
#include <ctime>
#include <iomanip>

#ifdef _WIN32
#include <windows.h>
#endif

using namespace std;

// ==========================================================
// DEFINISI DATA & GLOBAL VARIABLE
// ==========================================================

enum Language { ID, EN, JP, CN, AR };
Language currentLang = ID;

struct Pengaduan {
    string id;
    string pelapor;
    string sarana;
    string kategori;
    string deskripsi;
    string waktu;
};

// ==========================================================
// SISTEM KAMUS & LOKALISASI (MULTILINGUAL ENGINE)
// ==========================================================

string t(string key) {
    if (currentLang == ID) {
        if (key == "head")   return "SISTEM PENGADUAN DIGITAL ASSET";
        if (key == "sub")    return "Pengaduan Sekolah Giba.G.G.Rumahorbo";
        if (key == "m1")     return "1. Buat Laporan Baru";
        if (key == "m2")     return "2. Lihat Arsip Database";
        if (key == "m3")     return "3. Ganti Bahasa (Language)";
        if (key == "m4")     return "4. Keluar Sistem";
        if (key == "f1")     return "Nama Pelapor     : ";
        if (key == "f2")     return "Fasilitas/Sarana : ";
        if (key == "f3")     return "Level Kerusakan  : ";
        if (key == "f4")     return "Detail Keluhan   : ";
        if (key == "done")   return "[!] Data berhasil disimpan ke server.";
        if (key == "exit")   return "Sistem dimatikan. Sampai jumpa!";
    } else if (currentLang == EN) {
        if (key == "head")   return "DIGITAL ASSET REPORTING SYSTEM";
        if (key == "sub")    return "Giba.G.G.Rumahorbo School Complaint";
        if (key == "m1")     return "1. Create New Report";
        if (key == "m2")     return "2. View Database Archive";
        if (key == "m3")     return "3. Change Language";
        if (key == "m4")     return "4. Exit System";
        if (key == "f1")     return "Reporter Name    : ";
        if (key == "f2")     return "Facility Object  : ";
        if (key == "f3")     return "Damage Level     : ";
        if (key == "f4")     return "Problem Details  : ";
        if (key == "done")   return "[!] Data successfully saved to server.";
        if (key == "exit")   return "System shut down. Goodbye!";
    } else if (currentLang == JP) {
        if (key == "head")   return "????????????";
        if (key == "sub")    return "Giba.G.G.Rumahorbo ?????";
        if (key == "m1")     return "1. ????????";
        if (key == "m2")     return "2. ????????";
        if (key == "m3")     return "3. ????????";
        if (key == "m4")     return "4. ?????????";
        if (key == "f1")     return "????         : ";
        if (key == "f2")     return "???           : ";
        if (key == "f3")     return "?????       : ";
        if (key == "f4")     return "?????       : ";
        if (key == "done")   return "[!] ???????????";
        if (key == "exit")   return "????????????!";
    } else if (currentLang == CN) {
        if (key == "head")   return "????????";
        if (key == "sub")    return "Giba.G.G.Rumahorbo ????";
        if (key == "m1")     return "1. ?????";
        if (key == "m2")     return "2. ???????";
        if (key == "m3")     return "3. ????";
        if (key == "m4")     return "4. ????";
        if (key == "f1")     return "?????       : ";
        if (key == "f2")     return "????         : ";
        if (key == "f3")     return "????         : ";
        if (key == "f4")     return "????         : ";
        if (key == "done")   return "[!] ???????";
        if (key == "exit")   return "???????!";
    } else if (currentLang == AR) {
        if (key == "head")   return "???? ???????? ??????? ??????";
        if (key == "sub")    return "???? ????? Giba.G.G.Rumahorbo";
        if (key == "m1")     return "1. ????? ????? ????";
        if (key == "m2")     return "2. ??? ????? ????????";
        if (key == "m3")     return "3. ????? ?????";
        if (key == "m4")     return "4. ?????? ?? ??????";
        if (key == "f1")     return "??? ???????      : ";
        if (key == "f2")     return "???? ??????      : ";
        if (key == "f3")     return "????? ?????      : ";
        if (key == "f4")     return "?????? ???????   : ";
        if (key == "done")   return "[!] ?? ??? ???????? ?????.";
        if (key == "exit")   return "?? ????? ??????. ?? ???????!";
    }
    return "...";
}

// ==========================================================
// FUNGSI UTILITY (WAKTU, CLEAR, UTF8)
// ==========================================================

void setUTF8() {
    #ifdef _WIN32
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);
    #endif
}

void clear() {
    #ifdef _WIN32
    system("cls");
    #else
    system("clear");
    #endif
}

string getWaktu() {
    time_t n = time(0);
    tm *l = localtime(&n);
    char b[80];
    strftime(b, sizeof(b), "%d/%m/%Y %H:%M:%S", l);
    return string(b);
}

// ==========================================================
// CORE LOGIC (MAIN)
// ==========================================================

int main() {
    setUTF8();
    vector<Pengaduan> db;
    int opt;

    while (true) {
        clear();
        cout << "==========================================================" << endl;
        cout << "           " << t("head") << endl;
        cout << "        " << t("sub") << endl;
        cout << "==========================================================" << endl;
        cout << " " << t("m1") << endl;
        cout << " " << t("m2") << endl;
        cout << " " << t("m3") << endl;
        cout << " " << t("m4") << endl;
        cout << "----------------------------------------------------------" << endl;
        cout << " >> Choice: ";
        
        if (!(cin >> opt)) {
            cin.clear(); cin.ignore(1000, '\n'); continue;
        }
        cin.ignore();

        if (opt == 1) {
            clear();
            Pengaduan p;
            cout << ">>> " << t("m1") << " <<<" << endl;
            cout << t("f1"); getline(cin, p.pelapor);
            cout << t("f2"); getline(cin, p.sarana);
            cout << t("f3"); getline(cin, p.kategori);
            cout << t("f4"); getline(cin, p.deskripsi);
            p.waktu = getWaktu();
            p.id = "ID-" + to_string(time(0)).substr(6, 4);
            
            db.push_back(p);
            cout << "\n" << t("done") << endl;
            cout << " Timestamp: " << p.waktu << " | ID: " << p.id << endl;
            cout << "\nPress Enter..."; cin.get();

        } else if (opt == 2) {
            clear();
            cout << ">>> DATABASE REPORT ARCHIVE <<<" << endl;
            if (db.empty()) {
                cout << " (No Data Found)" << endl;
            } else {
                for (const auto& i : db) {
                    cout << "----------------------------------------------------------" << endl;
                    cout << " [" << i.id << "] | " << i.waktu << endl;
                    cout << " From: " << i.pelapor << " | Subj: " << i.sarana << endl;
                    cout << " Status: " << i.kategori << endl;
                    cout << " Msg: " << i.deskripsi << endl;
                }
                cout << "----------------------------------------------------------" << endl;
            }
            cout << "\nPress Enter to return..."; cin.get();

        } else if (opt == 3) {
            clear();
            cout << " [0] Bahasa Indonesia\n [1] English (US)\n [2] ??? (Japanese)\n [3] ???? (Chinese)\n [4] ??????? (Arabic)" << endl;
            cout << " Choose ID: ";
            int l; cin >> l;
            if (l >= 0 && l <= 4) currentLang = static_cast<Language>(l);

        } else if (opt == 4) {
            clear();
            cout << "\n\n  " << t("exit") << endl;
            #ifdef _WIN32
            Sleep(2000);
            #endif
            break;
        }
    }
    return 0;
}