#include <iostream>
#include <string>
using namespace std;

// Lớp SinhVien
class SinhVien {
protected:
    string maSV;
    float toan, ly, hoa;
public:
    SinhVien() : toan(0), ly(0), hoa(0) {}
    SinhVien(string ma, float t, float l, float h) : maSV(ma), toan(t), ly(l), hoa(h) {}
    
    void nhap() {
        cout << "Nhap ma SV: "; cin >> maSV;
        cout << "Nhap diem Toan: "; cin >> toan;
        cout << "Nhap diem Ly: "; cin >> ly;
        cout << "Nhap diem Hoa: "; cin >> hoa;
    }

    void xuat() {
        cout << "Ma SV: " << maSV << "\n";
        cout << "Diem Toan: " << toan << ", Ly: " << ly << ", Hoa: " << hoa << "\n";
    }

    float getToan() { return toan; }
    float getLy() { return ly; }
    float getHoa() { return hoa; }
};

// Lớp GDQP
class GDQP {
protected:
    float gdqp;
public:
    GDQP() : gdqp(0) {}
    GDQP(float g) : gdqp(g) {}

    void nhapGDQP() {
        cout << "Nhap diem GDQP: "; cin >> gdqp;
    }

    void xuatGDQP() {
        cout << "Diem GDQP: " << gdqp << "\n";
    }

    float getGDQP() { return gdqp; }
};

// Lớp TinhDiem kế thừa
class TinhDiem : public SinhVien, public GDQP {
private:
    float tongDiem;
    float diemTB;
public:
    TinhDiem() : SinhVien(), GDQP(), tongDiem(0), diemTB(0) {}
    
    void nhap() {
        SinhVien::nhap();
        GDQP::nhapGDQP();
        tinhDiem();
    }

    void tinhDiem() {
        tongDiem = getToan() + getLy() + getHoa() + getGDQP();
        diemTB = tongDiem / 4;
    }

    void xuat() {
        SinhVien::xuat();
        GDQP::xuatGDQP();
        cout << "Tong diem: " << tongDiem << "\n";
        cout << "Diem trung binh: " << diemTB << "\n";
        cout << "-------------------------\n";
    }
};

int main() {
    int n = 3;
    TinhDiem sv[3];

    for(int i=0; i<n; i++) {
        cout << "\n=== Nhap thong tin SV " << i+1 << " ===\n";
        sv[i].nhap();
    }

    cout << "\n=== DANH SACH SINH VIEN ===\n";
    for(int i=0; i<n; i++) {
        cout << "\nThong tin SV " << i+1 << ":\n";
        sv[i].xuat();
    }

    return 0;
}
