#include <iostream>
#include <iomanip>
#include <cstdlib>

/*
Función 1:
Recibe como parámetros: una variable apuntador que apunta a otra variable apuntador, la cual apunta a otra variable apuntador,
la cual apunta a una variable entera; una variable entera correspondiente a la cantidad de hojas;
una variable entera correspondiente a la cantidad de filas y una variable entera correspondiente a la cantidad de columnas.
No retorna ningun tipo de dato, sin embargo, asigna información al arreglo tridimensional dinámico.
*/
void llenarCubo( int*** cubo, int cantidadHojas, int cantidadFilas, int cantidadColumnas );

/*
Función 2:
Recibe como parámetros: una variable apuntador que apunta a otra variable apuntador, la cual apunta a otra variable apuntador,
la cual apunta a una variable entera; una variable entera correspondiente a la cantidad de hojas;
una variable entera correspondiente a la cantidad de filas y una variable entera correspondiente a la cantidad de columnas.
No retorna ningun tipo de dato, sin embargo, imprime por pantalla el arreglo tridimensional dinámico.
*/
void imprimirCubo( int*** cubo, int cantidadHojas, int cantidadFilas, int cantidadColumnas );

/*
Función 3:
Recibe como parámetros: una variable apuntador que apunta a otra variable apuntador, la cual apunta a otra variable apuntador,
la cual apunta a una variable entera; una variable entera correspondiente a la cantidad de hojas;
una variable entera correspondiente a la cantidad de filas y una variable entera correspondiente a la cantidad de columnas.
No retorna ningun tipo de dato, sin embargo, desasigna información al arreglo tridimensional dinámico.
*/
void desasignarMemoria( int*** cubo, int cantidadHojas, int cantidadFilas, int cantidadColumnas );

int main()
{
    //Declaración de variables
    char opcion = 's';
    int numeroHojas;
    int numeroFilas;
    int numeroColumnas;

    while( opcion == 's' )
    {
        std::cout << "-----------------------------------------------------------------------------------------------------------------------" << std::endl;
        std::cout << std::setw(64) << "Sistema de Matriz Dinámica 3D" << std::endl;
        std::cout << "-----------------------------------------------------------------------------------------------------------------------" << std::endl;

        //Lectura de información
        std::cout << std::endl << "Digite el numero de hojas del arreglo tridimensional dinamico: ";
        std::cin >> numeroHojas;
        std::cout << std::endl << "Digite el numero de filas del arreglo tridimensional dinamico: ";
        std::cin >> numeroFilas;
        std::cout << std::endl << "Digite el numero de columnas del arreglo tridimensional dinamico: ";
        std::cin >> numeroColumnas;

        //Declaración de arreglo tridimensional dinámico
        //Una variable apuntador que apunta al primer elemento de un arreglo de apuntadores de tipo entero
        int*** cubo = new int**[ numeroHojas ];

        std::cout << std::endl << "-----------------------------------------------------------------------------------------------------------------------" << std::endl << std::endl;
        std::cout << std::setw(80) << "Llenando Arreglo Tridimensional Dinamico" << std::endl;

        //Función que asigna información en el arreglo tridimensional dinámico
        llenarCubo( cubo, numeroHojas, numeroFilas, numeroColumnas );

        std::cout << std::endl << "-----------------------------------------------------------------------------------------------------------------------" << std::endl << std::endl;
        std::cout << std::setw(80) << "Imprimiendo Arreglo Tridimensional Dinamico" << std::endl;

        //Función que imprime por pantalla el arreglo tridimensional dinámico
        imprimirCubo( cubo, numeroHojas, numeroFilas, numeroColumnas );

        std::cout << std::endl;

        //Observaciones de la función que desasigna información en el arreglo tridimensional dinámico
        desasignarMemoria( cubo, numeroHojas, numeroFilas, numeroColumnas );

        std::cout << "Si quiere crear e imprimir otro arreglo tridimensional dinamico digite 's' para Si y 'n' para No: ";
        std::cin >> opcion;

        std::cout << std::endl << "-----------------------------------------------------------------------------------------------------------------------" << std::endl << std::endl;

        system("pause");
        system("cls");
    }

    std::cout << std::endl << "Gracias por usar nuestro producto, vuelva pronto" << std::endl;

    return 0;
}

//Función 1
void llenarCubo( int*** cubo, int cantidadHojas, int cantidadFilas, int cantidadColumnas )
{
    //En esta función se tiene una variable apuntador que apunta al primer elemento de un arreglo de apuntadores, el cual esta apuntando
    //al primer elemento de un arreglo de apuntadores, el cual esta apuntando al primer elemento de un arreglo de enteros.

    int valor;

    for( int i = 0; i < cantidadHojas; i++ )
    {
        *( cubo + i ) = new int* [ cantidadFilas ];

        for( int j = 0; j < cantidadFilas; j++ )
        {
            *( *( cubo + i ) + j ) = new int [ cantidadColumnas ];

            for( int k = 0; k < cantidadColumnas; k++ )
            {
                std::cout << std::endl << "\t\t\t\t" << "Hoja" << "\t" << "Fila" << "\t" << "Columna" << std::endl << std::endl;
                std::cout << "Digite el valor de la posicion  [" << i + 1 << "] " << "    [" << j + 1 << "] " << "    [" << k + 1 << "]:   ";
                std::cin >> valor;
                *( *( *( cubo + i ) + j ) + k ) = valor;
            }
        }
    }

    return;
}

//Función 2
void imprimirCubo( int*** cubo, int cantidadHojas, int cantidadFilas, int cantidadColumnas )
{
    for( int i = 0; i < cantidadHojas; i++ )
    {
        for( int j = 0; j < cantidadFilas; j++ )
        {
            for( int k = 0; k < cantidadColumnas; k++ )
            {
                std::cout << std::endl << "\t\t\t" << "Hoja" << "\t" << "Fila" << "\t" << "Columna" << std::endl << std::endl;
                std::cout << "El valor de la posicion [" << i + 1 << "] " << "    [" << j + 1 << "] " << "    [" << k + 1 << "] es: " << *( *( *( cubo + i ) + j ) + k );
                std::cout << std::endl;
            }
        }
    }

    return;
}

//Función 3
void desasignarMemoria( int*** cubo, int cantidadHojas, int cantidadFilas, int cantidadColumnas )
{
    for( int i = 0; i < cantidadHojas; i++ )
    {
        delete[] *( cubo + i );
    }
    delete[] cubo;

    return;
}
