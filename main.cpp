#include <iostream>
#include <string>
#include <vector>
using namespace std;

class Computadora {
private:
    string codigo;
    string marca;
    int memoriaRAM;
    bool disponible;
    bool danada;

public:
    // Todo equipo inicia disponible y sin daños
    Computadora(string codigo, string marca, int memoriaRAM) {
        this->codigo = codigo;
        this->marca = marca;
        this->memoriaRAM = (memoriaRAM > 0) ? memoriaRAM : 1;
        disponible = true;
        danada = false;
    }

    // Get
    string getCodigo() { return codigo; }
    string getMarca() { return marca; }
    int getMemoriaRAM() { return memoriaRAM; }
    bool getDisponible() { return disponible; }
    bool getDanada() { return danada; }

    // Set
    void setCodigo(string c) { codigo = c; }
    void setMarca(string m) { marca = m; }
    void setMemoriaRAM(int ram) {
        if (ram > 0) {
            memoriaRAM = ram;
        } else {
            cout << "Error: la RAM debe ser mayor que cero." << endl;
        }
    }

    void asignar() {
        if (danada) {
            cout << "No se puede asignar: el equipo esta danado." << endl;
        } else if (!disponible) {
            cout << "No se puede asignar: el equipo ya esta ocupado." << endl;
        } else {
            disponible = false;
            cout << "Equipo asignado correctamente." << endl;
        }
    }

    void liberar() {
        if (disponible) {
            cout << "No se puede liberar: el equipo no esta ocupado." << endl;
        } else {
            disponible = true;
            cout << "Equipo liberado correctamente." << endl;
        }
    }

    void reportarDano() {
        if (danada) {
            cout << "El equipo ya estaba reportado como danado." << endl;
        } else {
            danada = true;
            cout << "Dano reportado correctamente." << endl;
        }
    }

    void reparar() {
        if (!danada) {
            cout << "No se puede reparar: el equipo no esta danado." << endl;
        } else {
            danada = false;
            cout << "Equipo reparado correctamente." << endl;
        }
    }

    void mostrarInformacion() {
        cout << "Codigo: " << codigo
             << " | Marca: " << marca
             << " | RAM: " << memoriaRAM << " GB"
             << " | Ocupado: " << (disponible ? "No" : "Si")
             << " | Danado: " << (danada ? "Si" : "No") << endl;
    }
};

// Pide un equipo al usuario y devuelve su posicion (o -1 si no existe)
int elegirEquipo(vector<Computadora>& equipos) {
    int numero;
    cout << "Numero de equipo (1 a " << equipos.size() << "): ";
    cin >> numero;
    if (numero < 1 || numero > (int)equipos.size()) {
        cout << "Equipo no valido." << endl;
        return -1;
    }
    return numero - 1;
}

int main() {
    vector<Computadora> equipos;
    int cantidad = 3;

    cout << "=== Registro de computadoras ===" << endl;
    for (int i = 0; i < cantidad; i++) {
        string codigo, marca;
        int ram;
        cout << "\nEquipo " << (i + 1) << endl;
        cout << "Codigo: ";
        cin >> codigo;
        cout << "Marca: ";
        cin >> marca;
        cout << "RAM (GB): ";
        cin >> ram;
        while (ram <= 0) {
            cout << "La RAM debe ser mayor que cero. Intente de nuevo: ";
            cin >> ram;
        }
        equipos.push_back(Computadora(codigo, marca, ram));
    }

    int opcion;
    do {
        cout << "\n===== MENU =====" << endl;
        cout << "1. Asignar equipo" << endl;
        cout << "2. Liberar equipo" << endl;
        cout << "3. Reportar dano" << endl;
        cout << "4. Reparar equipo" << endl;
        cout << "5. Mostrar un equipo" << endl;
        cout << "6. Mostrar todos los equipos" << endl;
        cout << "7. Salir" << endl;
        cout << "Opcion: ";
        cin >> opcion;

        if (opcion >= 1 && opcion <= 5) {
            int pos = elegirEquipo(equipos);
            if (pos != -1) {
                if (opcion == 1) equipos[pos].asignar();
                else if (opcion == 2) equipos[pos].liberar();
                else if (opcion == 3) equipos[pos].reportarDano();
                else if (opcion == 4) equipos[pos].reparar();
                else equipos[pos].mostrarInformacion();
            }
        } else if (opcion == 6) {
            for (int i = 0; i < (int)equipos.size(); i++) {
                cout << (i + 1) << ". ";
                equipos[i].mostrarInformacion();
            }
        } else if (opcion == 7) {
            cout << "Saliendo del programa..." << endl;
        } else {
            cout << "Opcion no valida." << endl;
        }
    } while (opcion != 7);

    return 0;
}
