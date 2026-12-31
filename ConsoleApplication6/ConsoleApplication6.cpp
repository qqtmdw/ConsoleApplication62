//#include <iostream>
//#include <fstream>
//#include <string>
//using namespace std;
//
//class Abonent {
//    string pib, home, work, mobile, info;
//    static int total;
//public:
//    Abonent() : Abonent("", "", "", "", "") {}
//    Abonent(string p, string m) : Abonent(p, "", "", m, "") {}
//    Abonent(string p, string h, string w, string m, string i)
//        : pib(p), home(h), work(w), mobile(m), info(i) {
//        ++total;
//    }
//    ~Abonent() { --total; }
//
//    static int Total() { return total; }
//    string Pib() const { return pib; }
//    bool HasPhone(const string& ph) const { return home == ph || work == ph || mobile == ph; }
//    void Print() const { cout << pib << " | " << home << " | " << work << " | " << mobile << " | " << info << '\n'; }
//
//    bool Save(const string& f) const {
//        ofstream out(f);
//        if (!out) return false;
//        out << pib << '\n' << home << '\n' << work << '\n' << mobile << '\n' << info << '\n';
//        return true;
//    }
//    bool Load(const string& f) {
//        ifstream in(f);
//        if (!in || !getline(in, pib)) return false;
//        getline(in, home); getline(in, work); getline(in, mobile); getline(in, info);
//        return true;
//    }
//};
//int Abonent::total = 0;
//
//int main() {
//    Abonent a("Іван Іванов", "111", "222", "0991112233", "друг");
//    a.Print();
//    a.Save("abonent.txt");
//
//    Abonent b;
//    b.Load("abonent.txt");
//    b.Print();
//    cout << "Total: " << Abonent::Total() << '\n';
//}
//
//#include <iostream>
//#include <string>
//using namespace std;
//
//class PhoneBook {
//    Abonent* a = nullptr;
//    int n = 0;
//public:
//    ~PhoneBook() { delete[] a; }
//
//    void Add(const Abonent& x) {
//        Abonent* b = new Abonent[n + 1];
//        for (int i = 0; i < n; ++i) b[i] = a[i];
//        b[n] = x;
//        delete[] a; a = b; ++n;
//    }
//    void Delete(const string& ph) {
//        int idx = -1;
//        for (int i = 0; i < n; ++i) if (a[i].HasPhone(ph)) { idx = i; break; }
//        if (idx < 0) return;
//        Abonent* b = (n > 1) ? new Abonent[n - 1] : nullptr;
//        for (int i = 0, j = 0; i < n; ++i) if (i != idx) b[j++] = a[i];
//        delete[] a; a = b; --n;
//    }
//    void SearchByName(const string& name) const {
//        for (int i = 0; i < n; ++i) if (a[i].Pib().find(name) != string::npos) a[i].Print();
//    }
//    void SearchByPhone(const string& ph) const {
//        for (int i = 0; i < n; ++i) if (a[i].HasPhone(ph)) a[i].Print();
//    }
//    void ShowAll() const {
//        for (int i = 0; i < n; ++i) { cout << i + 1 << ". "; a[i].Print(); }
//    }
//    bool SaveOne(int i, const string& f) const { return i >= 0 && i < n && a[i].Save(f); }
//    bool LoadOne(const string& f) { Abonent x; if (!x.Load(f)) return false; Add(x); return true; }
//};
//
//int main() {
//    PhoneBook pb;
//    pb.Add(Abonent("Іван Іванов", "111", "222", "0991112233", "друг"));
//    pb.Add(Abonent("Петро Петров", "0670001122"));
//    pb.ShowAll();
//    pb.SearchByName("Іван");
//    pb.SaveOne(0, "one.txt");
//    pb.LoadOne("one.txt");
//    pb.Delete("0670001122");
//    pb.ShowAll();
//}