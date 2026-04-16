#include <iostream>
#include <string>
using namespace std;

void estado(string nombre, int HP, int maxHP) {
    cout << nombre << " - HP: " << HP << "/" << maxHP << endl;
}
void dano(int& HP, int d_no) {
    HP -= d_no;
    if (HP < 0) {
        HP = 0;
    }
}
void cura(int& HP, int cantidad, int maxHP) {
    HP += cantidad;
    if (HP > maxHP) {
        HP = maxHP;
    }
}
int main() {
    string nombre = "Arthas";
    int hp = 100;
    int maxHP = 100;
    cout << "=== Estado del Heroe ===" << endl;
    estado(nombre, hp, maxHP);
    cout << nombre << " recibe 30 de danio" << endl;
    dano(hp, 30);
    estado(nombre, hp, maxHP);
    cout << nombre << " recibe 50 de danio" << endl;
    dano(hp, 50);
    estado(nombre, hp, maxHP);
    cout << nombre << " se cura 40 puntos" << endl;
    cura(hp, 40, maxHP);
    estado(nombre, hp, maxHP);
    cout << nombre << " recibe 80 de danio" << endl;
    dano(hp, 80);
    estado(nombre, hp, maxHP);

    return 0;
}