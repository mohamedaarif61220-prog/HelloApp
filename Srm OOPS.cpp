#include <iostream>
using namespace std;

class SRM {
public:
    void university() {
        cout << "SRM Institute of Science and Technology" << endl;
    }
};

class CINTEL : public SRM {
public:
    void dept1() {
        cout << "Department: CINTEL" << endl;
    }
};

class NWC : public SRM {
public:
    void dept2() {
        cout << "Department: NWC" << endl;
    }
};

class MECH : public SRM {
public:
    void dept3() {
        cout << "Department: MECH" << endl;
    }
};

int main() {
    CINTEL c;
    NWC n;
    MECH m;

    c.university();
    c.dept1();

    n.university();
    n.dept2();

    m.university();
    m.dept3();

    return 0;
}