#include <iostream>
#include <conio.h>

extern "C" char map_char(char input);

int main() {
    std::cout << "Zamiana: a <-> b (ASM .obj), c ? d (inline ASM). ESC = wyjœcie.\n";

    while (true) {
        char ch = _getch();
        if (ch == 27) break; // ESC

        char out = map_char(ch);

        __asm {
            mov al, out; za³aduj znak
            cmp al, 'c'
            jne skip_inline
            mov al, 'd'; zamieñ 'c' na 'd'
            mov out, al; zapisz wynik
            skip_inline :
        }

        _putch(out); // wypisz znak
    }

    return 0;
}


