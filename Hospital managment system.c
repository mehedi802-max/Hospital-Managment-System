import java.util.ArrayList;
import java.util.List;

abstract class Person {

    private String name;
    private int id;

    public Person(String name, int id) {
        this.name = name;
        this.id = id;
    }

    public String getName() {
        return name;
    }

    public int getId() {
        return id;
    }

    public abstract void displayRole();
}

class Doctor extends Person {
    private String specialty;

    public Doctor(String name, int id, String specialty) {
        super(name, id);
        this.specialty = specialty;
    }

    @Override
    public void displayRole() {
        System.out.println("[Doctor] ID: " + getId() + " | Name: Dr. " + getName() + " | Specialty: " + specialty);
    }

    public void diagnose(Patient patient) {
        System.out.println("Dr. " + getName() + " is diagnosing " + patient.getName() + " for " + patient.getAilment() + ".");
    }
}

class Patient extends Person {
    private String ailment;
    private boolean isAdmitted;

    public Patient(String name, int id, String ailment) {
        super(name, id);
        this.ailment = ailment;
        this.isAdmitted = false;
    }

    public String getAilment() {
        return ailment;
    }

    public void admitPatient() {
        this.isAdmitted = true;
        System.out.println("Patient " + getName() + " has been admitted to the hospital.");
    }
    @Override
    public void displayRole() {
        String status = isAdmitted ? "Admitted" : "Outpatient";
        System.out.println("[Patient] ID: " + getId() + " | Name: " + getName() + " | Ailment: " + ailment + " | Status: " + status);
    }
}

public class Main {
    public static void main(String[] args) {
        System.out.println("--- Welcome to City Hospital Management System ---\n");

        Doctor doc1 = new Doctor("Mehedi", 802, "Chief Surgeon");
        Doctor doc2 = new Doctor("Rasel", 102, "Neurology");

        Patient pat1 = new Patient("Mridul", 501, "Heart Palpitations");
        Patient pat2 = new Patient("Rafid", 502, "Migraine");

        List<Person> hospitalPeople = new ArrayList<>();
        hospitalPeople.add(doc1);
        hospitalPeople.add(doc2);
        hospitalPeople.add(pat1);
        hospitalPeople.add(pat2);

        System.out.println("--- Hospital Directory ---");
        for (Person p : hospitalPeople) {
            p.displayRole();
        }

        System.out.println("\n--- Hospital Operations ---");
        pat1.admitPatient();

        doc1.diagnose(pat1);
        doc2.diagnose(pat2);
    }
}
