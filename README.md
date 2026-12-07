# Lista de objetos en C++: Laboratorio de informática

**Asignatura:** Introducción a la programación
**Modalidad:** Individual

## Descripción del caso

El laboratorio de informática del Centro Educativo Los Sabios controla sus computadoras en un cuaderno y a veces asigna equipos que están ocupados o dañados.

Este programa de consola en C++ resuelve el problema con una clase `Computadora`, que permite registrar los equipos y controlar su uso.

## Datos de entrada

El usuario ingresa por teclado los datos de 3 computadoras:

| Dato   | Descripción                      |
|--------|----------------------------------|
| Código | Identificador del equipo (texto) |
| Marca  | Marca del equipo (texto)         |
| RAM    | Memoria en GB (número mayor que 0) |

Ejemplo usado en las pruebas:

| Equipo | Código | Marca  | RAM (GB) |
|--------|--------|--------|----------|
| 1      | PC01   | HP     | 12       |
| 2      | PC02   | Dell   | 16       |
| 3      | PC03   | Lenovo | 8        |

Además, el usuario elige opciones del menú y el número del equipo con el que quiere trabajar.

## Proceso

1. El programa pide los datos de 3 equipos. Si la RAM es menor o igual a cero, la vuelve a pedir.
2. Con cada dato crea un objeto `Computadora` y lo guarda en un `vector<Computadora>` usando `push_back()`.
3. Todo equipo inicia **disponible** y **sin daños**.
4. Se muestra un menú que se repite hasta que el usuario elige salir.
5. Según la opción, el programa pide el número del equipo y ejecuta la operación:
   - **Asignar:** solo si el equipo está disponible y sin daños.
   - **Liberar:** solo si el equipo está ocupado.
   - **Reportar daño:** marca el equipo como dañado.
   - **Reparar:** solo si el equipo está dañado.
   - **Mostrar:** muestra uno o todos los equipos.
6. Si una operación no se puede realizar, se muestra un mensaje claro.

### Estructura de la clase

- **Atributos privados:** `codigo`, `marca`, `memoriaRAM`, `disponible`, `danada`.
- **Constructor:** recibe código, marca y RAM.
- **Métodos get y set:** el set de la RAM valida que sea mayor que cero.
- **Métodos:** `asignar()`, `liberar()`, `reportarDano()`, `reparar()` y `mostrarInformacion()`.

El programa no usa herencia, polimorfismo, atributos públicos, variables globales ni `goto`.

## Salida

El programa muestra el menú y mensajes según el resultado de cada operación. Por ejemplo:

- `Equipo asignado correctamente.`
- `No se puede asignar: el equipo ya esta ocupado.`
- `No se puede asignar: el equipo esta danado.`
- `No se puede liberar: el equipo no esta ocupado.`
- `Equipo no valido.`

Ejemplo de la información de un equipo:

```
Codigo: PC02 | Marca: Dell | RAM: 16 GB | Ocupado: Si | Danado: No
```

## Capturas de pantalla

**Registro de los equipos y menú principal**

![Captura 1](capturas/captura1.jpeg)

**Asignación de un equipo desde el menú**

![Captura 2](capturas/captura2.jpeg)

## Cómo ejecutar

Con Visual Studio: abrir `main.cpp` en un proyecto de C++ de consola y ejecutar con `Ctrl + F5`.

Con g++:

```
g++ main.cpp -o lab
./lab
```
