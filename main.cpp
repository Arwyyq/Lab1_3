#include <iostream>

void task1() {
    unsigned short usVar;
    int iVar;
    float fVar;
    double dVar;

    unsigned short *usPtr;
    int *iPtr;
    float *fPtr;
    double *dPtr;
    void *voidPtr;

    usPtr = &usVar;
    iPtr = &iVar;
    fPtr = &fVar;
    dPtr = &dVar;

    // 5. Ініціювання змінних значеннями з варіанта через розіменування [cite: 36, 40]
    *usPtr = 120;
    *iPtr = -4986;
    *fPtr = 234.9877775f;
    *dPtr = 3.4e-55;

    // Виведення значень для перевірки
    std::cout << "Values initialized via pointers:\n";
    std::cout << "unsigned short: " << usVar << "\n";
    std::cout << "int: " << iVar << "\n";
    std::cout << "float: " << fVar << "\n";
    std::cout << "double: " << dVar << "\n\n";

    std::cout << "Sizes of variables (bytes):\n";
    std::cout << "sizeof(usVar): " << sizeof(usVar) << "\n";
    std::cout << "sizeof(iVar): " << sizeof(iVar) << "\n";
    std::cout << "sizeof(fVar): " << sizeof(fVar) << "\n";
    std::cout << "sizeof(dVar): " << sizeof(dVar) << "\n";
    std::cout << "sizeof(usPtr): " << sizeof(usPtr) << "\n";
    std::cout << "sizeof(voidPtr): " << sizeof(voidPtr) << "\n\n";

    voidPtr = &usPtr;
    std::cout << "voidPtr holds address of usPtr: " << voidPtr << "\n";

    voidPtr = &iPtr;
    std::cout << "voidPtr holds address of iPtr: " << voidPtr << "\n";

}

void task2() {

    char c1, c2, c3;
    char code1, code2, code3;

    const char CONST_CHAR = 'Z';

    char initChar = 'A';

    c1 = '\n';
    c2 = 'k';
    c3 = '8';

    code1 = 0x12;
    code2 = 0x70;
    code3 = 0x5a;

    std::cout << "--- Literals ---\n";
    std::cout << "c1 (newline code): " << (int)c1 << "\n";
    std::cout << "c2: " << c2 << "\n";
    std::cout << "c3: " << c3 << "\n";

    std::cout << "--- Hex Codes ---\n";
    std::cout << "code1 (hex 0x12): " << (int)code1 << "\n";
    std::cout << "code2 (hex 0x70): " << code2 << "\n";
    std::cout << "code3 (hex 0x5a): " << code3 <<  "\n" << "\n";

}

void task3() {
    int srcInt = 23678;
    float srcFloat = 1.23e4f;
    unsigned short srcUShort = 11974;

    double destDouble;
    int destInt;
    char destChar;

    destDouble = srcInt;
    std::cout << "Implicit cast (int -> double): " << destDouble << "\n";

    destInt = (int)srcFloat;
    std::cout << "Explicit cast (float -> int): " << destInt << "\n";

    void *voidPtr;

    voidPtr = &srcUShort;

    destChar = *(char*)voidPtr;

    std::cout << "Bypass strict typing (unsigned short bytes interpreted as char): "
              << (int)destChar << " (symbol: " << destChar << ")\n";

}


int main() {
    task1();
    task2();
    task3();
}