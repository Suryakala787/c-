#include <iostream.h>
#include <fstream.h>
#include <conio.h>

class Hospital
{
    int pid, did;
    char pname[30], dname[30], disease[30], spec[30], date[15];
    float bill;

public:
    void addPatient();
    void viewPatient();
    void addDoctor();
    void appointment();
    void billing();
};

void Hospital::addPatient()
{
    ofstream fp("patient.dat", ios::app);
    clrscr();
    cout << "\nEnter Patient ID: ";
    cin >> pid;
    cout << "Enter Patient Name: ";
    cin >> pname;
    cout << "Enter Disease: ";
    cin >> disease;

    fp << pid << " " << pname << " " << disease << "\n";
    fp.close();
    cout << "\nPatient Registered Successfully!";
    getch();
}

void Hospital::viewPatient()
{
    ifstream fp("patient.dat");
    clrscr();
    cout << "\n--- Patient Details ---\n";
    while(fp >> pid >> pname >> disease)
    {
        cout << "\nID: " << pid;
        cout << " Name: " << pname;
        cout << " Disease: " << disease;
    }
    fp.close();
    getch();
}

void Hospital::addDoctor()
{
    ofstream fp("doctor.dat", ios::app);
    clrscr();
    cout << "\nEnter Doctor ID: ";
    cin >> did;
    cout << "Enter Doctor Name: ";
    cin >> dname;
    cout << "Enter Specialization: ";
    cin >> spec;

    fp << did << " " << dname << " " << spec << "\n";
    fp.close();
    cout << "\nDoctor Added Successfully!";
    getch();
}

void Hospital::appointment()
{
    ofstream fp("appoint.dat", ios::app);
    clrscr();
    cout << "\nEnter Patient ID: ";
    cin >> pid;
    cout << "Enter Doctor ID: ";
    cin >> did;
    cout << "Enter Appointment Date: ";
    cin >> date;

    fp << pid << " " << did << " " << date << "\n";
    fp.close();
    cout << "\nAppointment Booked!";
    getch();
}

void Hospital::billing()
{
    ofstream fp("bill.dat", ios::app);
    clrscr();
    cout << "\nEnter Patient ID: ";
    cin >> pid;
    cout << "Enter Bill Amount: ";
    cin >> bill;

    fp << pid << " " << bill << "\n";
    fp.close();
    cout << "\nBill Generated Successfully!";
    getch();
}

void main()
{
    Hospital h;   // OBJECT CREATION
    int ch;

    do
    {
        clrscr();
        cout << "\n===== HOSPITAL MANAGEMENT SYSTEM =====";
        cout << "\n1. Patient Registration";
        cout << "\n2. View Patients";
        cout << "\n3. Doctor Details";
        cout << "\n4. Appointment Booking";
        cout << "\n5. Billing";
        cout << "\n6. Exit";
        cout << "\nEnter Choice: ";
        cin >> ch;

        switch(ch)
        {
            case 1: h.addPatient(); break;
            case 2: h.viewPatient(); break;
            case 3: h.addDoctor(); break;
            case 4: h.appointment(); break;
            case 5: h.billing(); break;
            case 6: break;
            default: cout << "\nInvalid Choice"; getch();
        }
    } while(ch != 6);
}
