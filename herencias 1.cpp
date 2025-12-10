#include <iostream>
#include <string>
#include <vector>
#include <limits>
using namespace std;

//==================================
//       CLASE PERSONA
//==================================
class Persona {
protected:
    string nombre;
    string telefono;
    string direccion;
    string correo;

public:
    Persona() {}

    Persona(string n, string t, string d, string c) {
        nombre = n;
        telefono = t;
        direccion = d;
        correo = c;
    }

    string getNombre() const { return nombre; }
    string getTelefono() const { return telefono; }
    string getDireccion() const { return direccion; }
    string getCorreo() const { return correo; }

    void setNombre(string v) { nombre = v; }
    void setTelefono(string v) { telefono = v; }
    void setDireccion(string v) { direccion = v; }
    void setCorreo(string v) { correo = v; }
};

/* ===========================================
                CLASE PACIENTE
   =========================================== */
class Paciente : public Persona {
private:
    string cedula;
    bool usado;

public:
    Paciente() : Persona() {
        cedula = "";
        usado = false;
    }

    void setCedula(string c) { cedula = c; }
    string getCedula() const { return cedula; }

    void setUsado(bool v) { usado = v; }
    bool getUsado() const { return usado; }

    void mostrar() const {
        cout << "Cédula: " << cedula
             << " | Nombre: " << nombre << "\n";
    }
};
//==================================
//        CLASE MEDICO
//================================== 
class Medico : public Persona {
private:
    int id;
    string especialidad;
    bool usado;

public:
    Medico() : Persona() {
        id = 0;
        especialidad = "";
        usado = false;
    }

    void setId(int v) { id = v; }
    int getId() const { return id; }

    void setEspecialidad(string esp) { especialidad = esp; }
    string getEspecialidad() const { return especialidad; }

    void setUsado(bool v) { usado = v; }
    bool getUsado() const { return usado; }

    void mostrar() const {
        cout << "ID: " << id
             << " | Nombre: " << nombre
             << " | Especialidad: " << especialidad << "\n";
    }
};

//========================
//       CLASE CITA
//======================== 
class Cita {
private:
    int id;
    string cedulaPaciente;
    int idMedico;
    string fecha;
    string motivo;
    bool asistio;
    bool usado;

public:
    Cita() {
        id = 0;
        idMedico = 0;
        asistio = false;
        usado = false;
    }

    void setId(int v) { id = v; }
    int getId() const { return id; }

    void setCedulaPaciente(string v) { cedulaPaciente = v; }
    string getCedulaPaciente() const { return cedulaPaciente; }

    void setIdMedico(int v) { idMedico = v; }
    int getIdMedico() const { return idMedico; }

    void setFecha(string v) { fecha = v; }
    string getFecha() const { return fecha; }

    void setMotivo(string v) { motivo = v; }
    string getMotivo() const { return motivo; }

    void setAsistio(bool v) { asistio = v; }
    bool getAsistio() const { return asistio; }

    void setUsado(bool v) { usado = v; }
    bool getUsado() const { return usado; }

    void mostrar() const {
        cout << "ID Cita: " << id
             << " | Paciente: " << cedulaPaciente
             << " | MédicoID: " << idMedico
             << " | Fecha: " << fecha
             << " | Asistió: " << (asistio ? "Sí" : "No") << "\n";
    }
};

//============================
//    CLASE REGISTRO MÉDICO
//============================ 
class RegistroMedico {
private:
    int id;
    string cedulaPaciente;
    string fecha;
    string diagnostico;
    string tratamiento;
    string notas;
    bool usado;

public:
    RegistroMedico() {
        id = 0;
        usado = false;
    }

    void setId(int v) { id = v; }
    void setCedulaPaciente(string v) { cedulaPaciente = v; }
    void setFecha(string v) { fecha = v; }
    void setDiagnostico(string v) { diagnostico = v; }
    void setTratamiento(string v) { tratamiento = v; }
    void setNotas(string v) { notas = v; }
    void setUsado(bool v) { usado = v; }

    bool getUsado() const { return usado; }

    string getCedulaPaciente() const { return cedulaPaciente; }

    void mostrar() const {
        cout << "ID Registro: " << id
             << " | Paciente: " << cedulaPaciente
             << " | Fecha: " << fecha << "\n"
             << " Diagnóstico: " << diagnostico << "\n"
             << " Tratamiento: " << tratamiento << "\n"
             << " Notas: " << notas << "\n";
    }
};

//=============================
//        SISTEMA COMPLETO
//============================= 
class Sistema {
private:
    vector<Paciente> pacientes;
    vector<Medico> medicos;
    vector<Cita> citas;
    vector<RegistroMedico> registros;

    int nextIdMedico;
    int nextIdCita;
    int nextIdRegistro;

public:
    Sistema() {
        nextIdMedico = 1;
        nextIdCita = 1;
        nextIdRegistro = 1;
    }

//=============================
//       PACIENTES
//============================= 
   
        Paciente p;
        string n, t, d, c, ced;

        cout << "Ingrese cedula: ";
        cin >> ced;
        cin.ignore();

        cout << "Nombre: ";
        getline(cin, n);

        cout << "Telefono: ";
        getline(cin, t);

        cout << "Direccion: ";
        getline(cin, d);

        cout << "Correo: ";
        getline(cin, c);

        p.setCedula(ced);
        p.setNombre(n);
        p.setTelefono(t);
        p.setDireccion(d);
        p.setCorreo(c);
        p.setUsado(true);

        pacientes.push_back(p);

        cout << "Paciente registrado correctamente.\n";
    }

    void listarPacientes() const {
        for (int i = 0; i < pacientes.size(); i++)
            if (pacientes[i].getUsado())
                pacientes[i].mostrar();
    }

//=============================
//       MEDICOS
//============================= 
    void registrarMedico() {
        Medico m;
        string n, t, d, c, esp;

        cin.ignore();
        cout << "Nombre del medico: ";
        getline(cin, n);

        cout << "Especialidad: ";
        getline(cin, esp);

        cout << "Telefono: ";
        getline(cin, t);

        cout << "Direccion: ";
        getline(cin, d);

        cout << "Correo: ";
        getline(cin, c);

        m.setId(nextIdMedico++);
        m.setNombre(n);
        m.setEspecialidad(esp);
        m.setTelefono(t);
        m.setDireccion(d);
        m.setCorreo(c);
        m.setUsado(true);

        medicos.push_back(m);
        cout << "Medico registrado.\n";
    }

    void listarMedicos() const {
        for (int i = 0; i < medicos.size(); i++)
            if (medicos[i].getUsado())
                medicos[i].mostrar();
    }

 
//=============================
//       CITAS MÉDICAS
//============================= 
    void agendarCita() {
        Cita c;
        string ced, fecha, motivo;
        int idm;

        cout << "Cedula del paciente: ";
        cin >> ced;

        cout << "ID del medico: ";
        cin >> idm;
        cin.ignore();

        cout << "Fecha: ";
        getline(cin, fecha);

        cout << "Motivo: ";
        getline(cin, motivo);

        c.setId(nextIdCita++);
        c.setCedulaPaciente(ced);
        c.setIdMedico(idm);
        c.setFecha(fecha);
        c.setMotivo(motivo);
        c.setUsado(true);

        citas.push_back(c);

        cout << "Cita agendada.\n";
    }

    void listarCitas() const {
        for (int i = 0; i < citas.size(); i++)
            if (citas[i].getUsado())
                citas[i].mostrar();
    }

 
//=============================
//        REGISTROS
//============================= 
    void agregarRegistro() {
        RegistroMedico r;
        string ced, fecha, diag, trat, notas;

        cout << "Cedula del paciente: ";
        cin >> ced;
        cin.ignore();

        cout << "Fecha: ";
        getline(cin, fecha);

        cout << "Diagnostico: ";
        getline(cin, diag);

        cout << "Tratamiento: ";
        getline(cin, trat);

        cout << "Notas: ";
        getline(cin, notas);

        r.setId(nextIdRegistro++);
        r.setCedulaPaciente(ced);
        r.setFecha(fecha);
        r.setDiagnostico(diag);
        r.setTratamiento(trat);
        r.setNotas(notas);
        r.setUsado(true);

        registros.push_back(r);

        cout << "Registro agregado.\n";
    }

    void verHistorial() {
        string ced;
        cout << "Ingrese cedula: ";
        cin >> ced;

        for (int i = 0; i < registros.size(); i++)
            if (registros[i].getUsado() && registros[i].getCedulaPaciente() == ced)
                registros[i].mostrar();
    }


//==========
//    MENU
//==========
    void menuPacientes() {
        int op;
        do {
            cout << "\n-- PACIENTES --\n";
            cout << "1. Registrar\n";
            cout << "2. Listar\n";
            cout << "0. Volver\n";
            cin >> op;

            switch (op) {
            case 1: registrarPaciente(); break;
            case 2: listarPacientes(); break;
            }
        } while (op != 0);
    }

    void menuMedicos() {
        int op;
        do {
            cout << "\n-- MEDICOS --\n";
            cout << "1. Registrar\n";
            cout << "2. Listar\n";
            cout << "0. Volver\n";
            cin >> op;

            switch (op) {
            case 1: registrarMedico(); break;
            case 2: listarMedicos(); break;
            }
        } while (op != 0);
    }

    void menuCitas() {
        int op;
        do {
            cout << "\n-- CITAS --\n";
            cout << "1. Agendar\n";
            cout << "2. Listar\n";
            cout << "0. Volver\n";
            cin >> op;

            switch (op) {
            case 1: agendarCita(); break;
            case 2: listarCitas(); break;
            }
        } while (op != 0);
    }

    void menuHistorial() {
        int op;
        do {
            cout << "\n-- HISTORIAL --\n";
            cout << "1. Agregar\n";
            cout << "2. Ver\n";
            cout << "0. Volver\n";
            cin >> op;

            switch (op) {
            case 1: agregarRegistro(); break;
            case 2: verHistorial(); break;
            }
        } while (op != 0);
    }

    void menuPrincipal() {
        int op;
        do {
            cout << "\n====== SISTEMA MEDICO ======\n";
            cout << "1. Pacientes\n";
            cout << "2. Medicos\n";
            cout << "3. Citas\n";
            cout << "4. Historial\n";
            cout << "0. Salir\n";
            cin >> op;

            switch (op) {
            case 1: menuPacientes(); break;
            case 2: menuMedicos(); break;
            case 3: menuCitas(); break;
            case 4: menuHistorial(); break;
            }
        } while (op != 0);
    }
};

//=============================
//        MAIN
//============================= 
int main() {
    Sistema sys;
    sys.menuPrincipal();
    return 0;
}

