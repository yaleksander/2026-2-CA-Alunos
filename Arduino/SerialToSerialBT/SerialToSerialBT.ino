// Baseado no codigo de exemplo para ESP32 "SerialToSerialBT" por Evandro Copercini (2018)

#include <Arduino.h>
#include "BluetoothSerial.h"

// Verifica se Bluetooth esta disponivel
#if !defined(CONFIG_BT_ENABLED) || !defined(CONFIG_BLUEDROID_ENABLED)
#error Bluetooth is not enabled!
#endif

// Verifica o perfil da porta serial (SPP)
#if !defined(CONFIG_BT_SPP_ENABLED)
#error Serial Port Profile for Bluetooth is not available or not enabled. It is only available for the ESP32 chip.
#endif

String nome_dispositivo = "ESP32-BT"; // O nome do dispositivo pode ser alterado a vontade
BluetoothSerial SerialBT;

void setup()
{
	Serial.begin(115200);
	SerialBT.begin(nome_dispositivo);
	//SerialBT.deleteAllBondedDevices(); // Comando para remover todas as conexoes salvas. Precisa ser chamado DEPOIS de SerialBT.begin
	Serial.printf("O dispositivo \"%s\" foi inicializado.\nAgora ele pode ser conectado via Bluetooth!\n", nome_dispositivo.c_str());
}

void loop()
{
	if (Serial.available())
		SerialBT.write(Serial.read());
	if (SerialBT.available())
		Serial.write(SerialBT.read());
	delay(20);
}
