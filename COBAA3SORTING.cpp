#include <iostream>  // Menyetorkan library untuk proses input (cin) dan output (cout)
#include <string>    // Menyetorkan library agar program bisa menggunakan tipe data teks (string)

using namespace std; // Agar tidak perlu menuliskan 'std::' di depan cout, cin, dan string

#define MAX_STACK 3  // Menentukan batas maksimal kapasitas data di dalam Stack adalah 3
#define MAX_QUEUE 5  // Menentukan batas maksimal kapasitas data di dalam Queue adalah 5
#define GARIS "++++++++++++++++++++++++++++++++++++" // Membuat konstanta makro untuk mencetak garis pembatas layar

// ================= GLOBAL VARIABLES =================
string data_stack[MAX_STACK]; // Membuat array bertipe string untuk menyimpan data teks di dalam Stack
int top_stack = 0;            // Indeks penunjuk posisi atas Stack (dimulai dari 0 artinya kosong)

string data_queue[MAX_QUEUE]; // Membuat array bertipe string untuk menyimpan data teks di dalam Queue
int top_queue = 0;            // Indeks penunjuk jumlah/posisi antrean Queue (dimulai dari 0 artinya kosong)

// ================= VALIDATION FUNCTIONS =================
bool isStackEmpty() { return top_stack == 0; }
bool isStackFull() { return top_stack >= MAX_STACK; }
bool isQueueEmpty() { return top_queue == 0; }
bool isQueueFull() { return top_queue >= MAX_QUEUE; }

// ================= STACK FUNCTIONS =================
void tampilStack() {
    if (!isStackEmpty()) {    
        cout << "data yang tersimpan : " << endl; 
        for (int i = 0; i < top_stack; i++) {     
            cout << i + 1 << ". " << data_stack[i] << endl; 
        }
    } else {                  
        cout << "data tidak tersedia : " << endl; 
    }
    if (isStackFull()) {      
        cout << "data sudah penuh !" << endl;     
    }
}

void push() {
    if (!isStackFull()) {     
        cout << "masukkan data : "; 
        cin >> data_stack[top_stack]; 
        top_stack++;          
    }
}

void pop() {
    if (!isStackEmpty()) {    
        top_stack--;          
    }
}

void clearStack() {
    top_stack = 0;            
}

void cariStack() {
    if (isStackEmpty()) {     
        return; // Jika kosong langsung batalkan instan              
    }

    // --- PROSES AUTO SORTING (BUBBLE SORT A-Z) ---
    for (int i = 0; i < top_stack - 1; i++) {
        for (int j = 0; j < top_stack - i - 1; j++) {
            if (data_stack[j] > data_stack[j + 1]) {
                string temp = data_stack[j];       
                data_stack[j] = data_stack[j + 1]; 
                data_stack[j + 1] = temp;          
            }
        }
    }

    string target;            
    cout << "masukkan data yang dicari : "; 
    cin >> target;            

    int awal = 0;             
    int akhir = top_stack - 1; 
    int tengah;               
    bool ditemukan = false;   

    while (awal <= akhir) {
        tengah = (awal + akhir) / 2; 

        if (data_stack[tengah] == target) { 
            ditemukan = true; 
            break;            
        }
        else if (data_stack[tengah] < target) { 
            awal = tengah + 1; 
        } 
        else {                
            akhir = tengah - 1; 
        }
    }

    // Trik Instan: Bersihkan layar dan tampilkan menu + status ketemu secara bersamaan!
    system("cls");
    cout << "+++++++++ stack +++++++++" << endl;
    tampilStack();
    cout << "\n------------------------------------" << endl;
    if (ditemukan) {          
        cout << "STATUS: Data \"" << target << "\" ditemukan!!!" << endl; 
    } else {                  
        cout << "STATUS: Data \"" << target << "\" tidak ditemukan!!!" << endl; 
    }
    cout << "------------------------------------" << endl;
    
    // Memberikan pilihan sub menu langsung tanpa jeda pause
}

// ================= QUEUE FUNCTIONS =================
void tampilQueue() {
    if (!isQueueEmpty()) {    
        cout << "Antrian Data" << endl; 
        for (int i = top_queue - 1; i >= 0; i--) { 
            cout << i + 1 << ". " << data_queue[i] << endl; 
        }
    } else {                  
        cout << "Antrian kosong" << endl; 
    }
    if (isQueueFull()) {      
        cout << "Antrian Penuh" << endl; 
    }
}

void enqueue() {
    if (!isQueueFull()) {     
        cout << "Masukkan data ... "; 
        cin >> data_queue[top_queue]; 
        top_queue++;          
    }
}
void dequeue() {
    if (!isQueueEmpty()) {    
        for (int i = 0; i < top_queue - 1; i++) { 
            data_queue[i] = data_queue[i + 1]; 
        }
        top_queue--;          
    }
}
void clearQueue() {
    top_queue = 0;            
}
void cariQueue() {
    if (isQueueEmpty()) {     
        return;              
    }
    // --- PROSES AUTO SORTING (BUBBLE SORT A-Z) ---
    for (int i = 0; i < top_queue - 1; i++) {
        for (int j = 0; j < top_queue - i - 1; j++) {
            if (data_queue[j] > data_queue[j + 1]) {
                string temp = data_queue[j];       
                data_queue[j] = data_queue[j + 1]; 
                data_queue[j + 1] = temp;          
            }
        }
    }
    string target;            
    cout << "masukkan data yang dicari : "; 
    cin >> target;            
    int awal = 0;             
    int akhir = top_queue - 1; 
    int tengah;               
    bool ditemukan = false;   
    while (awal <= akhir) {
        tengah = (awal + akhir) / 2; 
        if (data_queue[tengah] == target) { 
            ditemukan = true; 
            break;            
        }
        else if (data_queue[tengah] < target) { 
            awal = tengah + 1; 
        } 
        else {                
            akhir = tengah - 1; 
        }
    }
    // Trik Instan: Bersihkan layar dan tampilkan menu + status ketemu secara bersamaan!
    system("cls");
    cout << "+++++++++ queue +++++++++" << endl;
    tampilQueue();
    cout << "\n------------------------------------" << endl;
    if (ditemukan) {          
        cout << "STATUS: Data \"" << target << "\" ditemukan!!!" << endl; 
    } else {                  
        cout << "STATUS: Data \"" << target << "\" tidak ditemukan!!!" << endl; 
    }
    cout << "------------------------------------" << endl;
}
// ================= MAIN FUNCTION =================
int main() {
    int pilUtama, pilSub;     
    menu_utama:               
    system("cls");            
    cout << GARIS << endl;    
    cout << "Menu Pilihan" << endl; 
    cout << "  1. stack" << endl;   
    cout << "  2. queue" << endl;   
    cout << "pilih ... ";          
    cin >> pilUtama;           
    cout << GARIS << endl; 
    if (pilUtama == 1) {       
        menu_stack:           
        cout << "\nmenu pilihan :" << endl; 
        cout << "  1. push" << endl;       
        cout << "  2. pop" << endl;        
        cout << "  3. clear" << endl;      
        cout << "  4. pencarian" << endl;  
        cout << "  5. kembali" << endl;    
        cout << "\npilih .... ";           
        cin >> pilSub;                     
        if (pilSub == 1) {                 
            push();                        
            system("cls"); cout << "+++++++++ stack +++++++++" << endl; tampilStack();
            goto menu_stack;               
        } else if (pilSub == 2) {          
            pop();                         
            system("cls"); cout << "+++++++++ stack +++++++++" << endl; tampilStack();
            goto menu_stack;               
        } else if (pilSub == 3) {          
            clearStack();                  
            system("cls"); cout << "+++++++++ stack +++++++++" << endl; tampilStack();
            goto menu_stack;               
        } else if (pilSub == 4) {          
            cariStack();                   
            goto menu_stack;               
        } else if (pilSub == 5) {          
            goto menu_utama;               
        } else {                           
            system("cls"); cout << "+++++++++ stack +++++++++" << endl; tampilStack();
            goto menu_stack;               
        }
    } else if (pilUtama == 2) { 
        menu_queue:           
        cout << "\nmenu pilihan :" << endl; 
        cout << "  1. enqueue" << endl;    
        cout << "  2. dequeue" << endl;    
        cout << "  3. clear" << endl;      
        cout << "  4. pencarian" << endl;  
        cout << "  5. kembali" << endl;    
        cout << "\npilih .... ";           
        cin >> pilSub;                     
        if (pilSub == 1) {                 
            enqueue();                     
            system("cls"); cout << "+++++++++ queue +++++++++" << endl; tampilQueue();
            goto menu_queue;               
        } else if (pilSub == 2) {          
            dequeue();                     
            system("cls"); cout << "+++++++++ queue +++++++++" << endl; tampilQueue();
            goto menu_queue;               
        } else if (pilSub == 3) {          
            clearQueue();                  
            system("cls"); cout << "+++++++++ queue +++++++++" << endl; tampilQueue();
            goto menu_queue;               
        } else if (pilSub == 4) {          
            cariQueue();                   
            goto menu_queue;               
        } else if (pilSub == 5) {          
            goto menu_utama;               
            
        } else {                           
            system("cls"); cout << "+++++++++ queue +++++++++" << endl; tampilQueue();
            goto menu_queue;               
        }
    } else {                   
        goto menu_utama; // Sisa jeda system("pause") di sini resmi dihapus total!              
    }
    return 0;                  
}