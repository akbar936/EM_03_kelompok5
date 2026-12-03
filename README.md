# LED Blink menggunakan User Defined Function (UDF)

## 1. Deskripsi Program

Program ini dibuat untuk mengendalikan LED agar dapat berkedip secara ON dan OFF menggunakan ESP32. Program menggunakan konsep User Defined Function (UDF), yaitu fungsi yang dibuat sendiri untuk menjalankan tugas tertentu.

Program dibagi menjadi tiga file, yaitu:
- `LED_Controller.ino` sebagai program utama.
- `LedBlink.h` sebagai deklarasi fungsi.
- `LedBlink.cpp` sebagai implementasi fungsi.

## 2. Struktur Program

```text
LED_Controller/
├── LED_Controller.ino
├── LedBlink.h
└── LedBlink.cpp
```

## 3. Library LedBlink.h

File header digunakan untuk mendeklarasikan fungsi yang akan dipanggil oleh program utama.

```cpp
#ifndef LED_BLINK_H
#define LED_BLINK_H

#include <Arduino.h>

void ledBegin(int pin);

void ledBlink(int pin, int onTime, int offTime);

#endif
```

## 4. Implementasi LedBlink.cpp

File source digunakan untuk mendefinisikan proses kerja fungsi.

```cpp
#include "LedBlink.h"

void ledBegin(int pin) {
  pinMode(pin, OUTPUT);
}

void ledBlink(int pin, int onTime, int offTime) {

  digitalWrite(pin, HIGH);
  delay(onTime);

  digitalWrite(pin, LOW);
  delay(offTime);

}
```

## 5. Program Utama LED_Controller.ino

Program utama memanggil fungsi yang telah dibuat dalam library.

```cpp
#include "LedBlink.h"

#define LED_PIN 12

void setup() {
  ledBegin(LED_PIN);
}

void loop() {
  ledBlink(LED_PIN, 500, 500);
}
```

## 6. Parameter Fungsi

Fungsi `ledBlink()` memiliki tiga parameter:

| Parameter | Keterangan |
|---|---|
| `pin` | Menentukan GPIO LED |
| `onTime` | Durasi LED menyala dalam milidetik |
| `offTime` | Durasi LED mati dalam milidetik |

Contoh penggunaan:

| Pemanggilan | Hasil |
|---|---|
| `ledBlink(12, 500, 500)` | ON 500 ms, OFF 500 ms |
| `ledBlink(12, 100, 100)` | ON 100 ms, OFF 100 ms |
| `ledBlink(12, 1000, 500)` | ON 1000 ms, OFF 500 ms |
| `ledBlink(12, 200, 1000)` | ON 200 ms, OFF 1000 ms |

## 7. Prinsip Kerja Program

1. ESP32 melakukan inisialisasi GPIO sebagai OUTPUT melalui fungsi `ledBegin()`.
2. Fungsi `ledBlink()` dipanggil dari program utama.
3. LED diberikan logika HIGH sehingga menyala.
4. Fungsi `delay(onTime)` menahan program sesuai durasi ON.
5. LED diberikan logika LOW sehingga mati.
6. Fungsi `delay(offTime)` menahan program sesuai durasi OFF.
7. Proses berulang selama program berada di dalam fungsi `loop()`.

## 8. Konsep yang Digunakan

- **UDF:** Membuat fungsi sendiri untuk mengendalikan LED.
- **Parameter fungsi:** Mengatur pin dan durasi kedipan.
- **Header file (.h):** Menyimpan deklarasi fungsi.
- **Source file (.cpp):** Menyimpan implementasi fungsi.
- **GPIO:** Mengatur LED melalui keluaran digital.
- **Delay:** Memberikan jeda waktu secara blocking.

## 9. Kesimpulan

Program LED Blink ini menerapkan konsep User Defined Function (UDF) dengan memisahkan deklarasi dan implementasi fungsi ke dalam file `.h` dan `.cpp`. Pemisahan tersebut membuat program lebih terstruktur, sederhana, dan mudah digunakan kembali. Durasi kedipan LED dapat diubah melalui parameter fungsi tanpa perlu mengubah implementasi library.
