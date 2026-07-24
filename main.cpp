#include <iostream>
#include <vector>
#include <string>
#include <numeric> // Für die mathematische Summenberechnung

// Klassendefinition für das Objekt "Student"
class Student {
private:
    std::string name;
    int matrikelnummer;
    std::vector<double> noten; // Dynamischer Array für die Noten

public:
    // Konstruktor zur Initialisierung
    Student(std::string n, int m) : name(n), matrikelnummer(m) {}

    // Methode zum Hinzufügen einer Note
    void addNote(double note) {
        noten.push_back(note);
        std::cout << "Note " << note << " erfolgreich hinzugefuegt.\n";
    }

    // Algorithmus zur Berechnung des arithmetischen Mittels
    double berechneDurchschnitt() const {
        if (noten.empty()) {
            return 0.0; // Division durch Null verhindern
        }
        double summe = std::accumulate(noten.begin(), noten.end(), 0.0);
        return summe / noten.size();
    }

    // Methode zur formatieren Ausgabe der Daten
    void zeigeDaten() const {
        std::cout << "\n--- Studenten-Akte ---\n";
        std::cout << "Name: " << name << "\n";
        std::cout << "Matrikel-Nr: " << matrikelnummer << "\n";
        std::cout << "Aktueller Notendurchschnitt: " << berechneDurchschnitt() << "\n";
        std::cout << "----------------------\n\n";
    }
};

int main() {
    std::cout << "System wird gestartet...\n\n";

    // Instanziierung eines Objekts
    Student student1("Arlind Kqira", 1234567);

    // Aufruf der Methoden
    student1.addNote(1.7);
    student1.addNote(2.3);
    student1.addNote(1.0);

    // Ausgabe der finalen Berechnungen
    student1.zeigeDaten();

    return 0;
}
