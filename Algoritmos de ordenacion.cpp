// Algoritmos de ordenacion.cpp : Este archivo contiene la función "main". La ejecución del programa comienza y termina ahí.
//

#include <iostream>

int arr[] = { 5, 2, 9, 1, 5, 6 };
int n = 6;

int main()
{
	int* sortedArray = BubleShort(arr, n);


	std::cout << "array = [ ";
	for (int i = 0; i < n; ++i) {
		std::cout << sortedArray[i] << ", ";
	}
	std::cout << "]" << std::endl;

	return 0;
}

int *BubleShort(int array[], int n)
{
	for (int i = 0; i < n - 1; i++)
		for (int j = 0; j < n - i - 1; j++)
			if (array[j] > array[j + 1])
				std::swap(array[j], array[j + 1]);
	return array;
}

// Ejecutar programa: Ctrl + F5 o menú Depurar > Iniciar sin depurar
// Depurar programa: F5 o menú Depurar > Iniciar depuración

// Sugerencias para primeros pasos: 1. Use la ventana del Explorador de soluciones para agregar y administrar archivos
//   2. Use la ventana de Team Explorer para conectar con el control de código fuente
//   3. Use la ventana de salida para ver la salida de compilación y otros mensajes
//   4. Use la ventana Lista de errores para ver los errores
//   5. Vaya a Proyecto > Agregar nuevo elemento para crear nuevos archivos de código, o a Proyecto > Agregar elemento existente para agregar archivos de código existentes al proyecto
//   6. En el futuro, para volver a abrir este proyecto, vaya a Archivo > Abrir > Proyecto y seleccione el archivo .sln
