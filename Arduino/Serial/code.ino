#define LED 2

void setup()
{
	Serial.begin(9600);
	Serial.println("teste");
	pinMode(LED, OUTPUT);
}

void loop()
{
	if (Serial.available())
	{
		String comando = "";
		while (Serial.available())
			comando += (char) Serial.read();
		if (comando == "acender led")
			digitalWrite(LED, 1);
		else if (comando == "apagar led")
			digitalWrite(LED, 0);
		else
			Serial.println("comando invalido");
	}
	delay(50);
}
