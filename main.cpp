// Лабораторная работа № 1. Вариант 15.
// Выполнил: Лунев А.В., группа ПИ-63.
#include <iostream>
using namespace std;
#include <stdlib.h>
// ===== Расчётные функции варианта =====

// Площадь цилиндра
double cylinderSurface(double r, double h) {
	return 2.0 * 3.1415926 * r * (r + h);
}

// Объём цилиндра
double cylinderVolume(double r, double h) {
	return 3.1415926 * r * r * h;
}
// ===== Главная функция: меню =====
int main() {
	int choice;
	double a, b;
	do {
		cout << "\n--- Программа расчётов. Вариант 15 --\n";
		cout << "1. Объём (см3)\n";
		cout << "2. Площадь поверхности (см2)\n";
		cout << "0. Выход\n";
		cout << "Выберите пункт: ";
		cin >> choice;
		system("cls");
		switch (choice) {
		case 1: 
			cout << "Введите радиус и высоту r и h в сантиметрах: ";
			cin >> a >> b;
			cout << "Объём = " << cylinderVolume(a, b) << "\n";
			break;
		case 2:
			cout << "Введите радиус и высоту r и h в сантиметрах: ";
			cin >> a >> b;
			cout << "Площадь поверхности = " << cylinderSurface(a, b) << "\n";
			break;
		case 0:
			cout << "Работа завершена.\n";
			break;
		default:
			cout << "Такого пункта нет.\n";
		}
	} while (choice != 0);
	return 0;
}