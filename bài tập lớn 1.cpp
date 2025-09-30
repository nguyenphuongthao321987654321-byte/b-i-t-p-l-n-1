// bài tập lớn 1.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <string>
#include <vector>
#include <cstdlib>
#include <ctime>
#include <cctype>

#define SO_LAN_DOAN_SAI_TOI_DA 6

using namespace std;

void ve_nguoi_treo_co(int so_lan_sai) {
    const vector<string> cac_giai_doan = {
        " ------\n |    |\n |\n |\n |\n_|_",
        " ------\n |    |\n |    O\n |\n |\n_|_",
        " ------\n |    |\n |    O\n |    |\n |\n_|_",
        " ------\n |    |\n |    O\n |   /|\n |\n_|_",
        " ------\n |    |\n |    O\n |   /|\\\n |\n_|_",
        " ------\n |    |\n |    O\n |   /|\\\n |   /\n_|_",
        " ------\n |    |\n |    O\n |   /|\\\n |   / \\\n_|_"
    };
    cout << cac_giai_doan[so_lan_sai] << "\n\n";
}

int main() {
    // Danh sách từ bí mật có sẵn trong chương trình
    vector<string> danh_sach_tu = {
    "maytinh", "robot", "toan", "vatly",
    "dien", "congnghe", "chatgpt", "internet", "website",
    "phanmem", "phancung", "cambien", "solieu", "thietbi",
    "manhinh", "banphim", "chuot", "dienthoai", "chip",
    "mang", "wifi", "bluetooth", "server", "client",
    "database", "congcu", "dieukhien", "maychu", "laprap",
    "tinhtoan", "baomat", "anhninh", "mahoa", "khoiphuc",
    "trolyao", "hoctap", "lientuc", "mayao", "thucteao",
    "dohoa", "xulyanh", "tiengnoi", "tudonghoa", "trinhduyet",
    "congtac", "camung", "thongtin", "tinhieu", "dientu"
    };

    // Khởi tạo số ngẫu nhiên
    srand(static_cast<unsigned int>(time(0)));
    string tu_bi_mat = danh_sach_tu[rand() % danh_sach_tu.size()];

    int do_dai_tu = tu_bi_mat.length();
    string da_doan(do_dai_tu, '_');
    int so_chu_dung = 0;
    int so_lan_sai = 0;
    char ky_tu_doan;

    cout << "=== GAME: NGUOI TREO CO ===\n\n";

    while (so_lan_sai < SO_LAN_DOAN_SAI_TOI_DA && so_chu_dung < do_dai_tu) {
        cout << "Tu hien tai: ";
        for (char c : da_doan) {
            cout << c << " ";
        }

        cout << "\nHay doan mot chu cai: ";
        cin >> ky_tu_doan;
        ky_tu_doan = tolower(ky_tu_doan);

        bool tim_thay = false;
        for (int i = 0; i < do_dai_tu; ++i) {
            if (tu_bi_mat[i] == ky_tu_doan && da_doan[i] == '_') {
                da_doan[i] = ky_tu_doan;
                so_chu_dung++;
                tim_thay = true;
            }
        }

        if (!tim_thay) {
            so_lan_sai++;
            cout << "Ban da doan sai! Con " << (SO_LAN_DOAN_SAI_TOI_DA - so_lan_sai) << " lan nua.\n";
        }
        else {
            cout << "Ban da doan dung!\n";
        }

        ve_nguoi_treo_co(so_lan_sai);
    }

    if (so_chu_dung == do_dai_tu) {
        cout << " Chuc mung! Ban da doan dung tu: " << tu_bi_mat << "\n";
    }
    else {
        cout << " Ban da thua. Tu dung la: " << tu_bi_mat << "\n";
    }

    return 0;
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
