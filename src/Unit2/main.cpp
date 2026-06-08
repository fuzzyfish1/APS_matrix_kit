#include <Arduino.h>
#include "Adafruit_NeoMatrix.h"

#define MTRX_PIN 4
#define MTRX_SZ_X 8
#define MTRX_SZ_Y 8

/*an interesting sort of configuration, defines which chunk of code is like top right and other things
 * please just give this to the kids */
Adafruit_NeoMatrix matrix = Adafruit_NeoMatrix(
	MTRX_SZ_X, MTRX_SZ_Y, MTRX_PIN,
	NEO_MATRIX_BOTTOM + NEO_MATRIX_LEFT +
	NEO_MATRIX_ROWS + NEO_MATRIX_ZIGZAG,
	NEO_GRB + NEO_KHZ800
);

// just give them this function
void drawImage(Adafruit_NeoMatrix& matrix, const uint32_t img[MTRX_SZ_X][MTRX_SZ_Y]) {
	// comment VV out to draw over another image
	matrix.fillScreen(0);

	for (int y = 0; y < MTRX_SZ_Y; y++) {
		for (int x = 0; x < MTRX_SZ_X; x++) {
			matrix.drawPixel(x, y, img[x][y]);
		}
	}
	matrix.show();
}

void setup() {
	// print statements and all that
	Serial.begin(115200);
	Serial.println("Hello world");

	matrix.begin();
	matrix.setBrightness(40);
	matrix.setRotation(2);// TODO: please double check this number

}

void loop() {
	//** you can copy all animation code directly into the loop, just be sure to have an empty loop beforehand
	//** just so you don't have repeated variable names

	// a small example of a smiley face blinking
	uint32_t eyes[8][8] = {
	    { matrix.Color(0, 0, 0), matrix.Color(0, 0, 0), matrix.Color(255, 255, 0), matrix.Color(255, 255, 0), matrix.Color(255, 255, 0), matrix.Color(255, 255, 0), matrix.Color(0, 0, 0), matrix.Color(0, 0, 0) },
	    { matrix.Color(0, 0, 0), matrix.Color(255, 255, 0), matrix.Color(255, 255, 0), matrix.Color(255, 255, 0), matrix.Color(255, 255, 0), matrix.Color(255, 255, 0), matrix.Color(255, 255, 0), matrix.Color(0, 0, 0) },
	    { matrix.Color(255, 255, 0), matrix.Color(255, 255, 0), matrix.Color(255, 255, 0), matrix.Color(255, 255, 0), matrix.Color(255, 255, 0), matrix.Color(255, 255, 0), matrix.Color(255, 255, 0), matrix.Color(255, 255, 0) },
	    { matrix.Color(255, 255, 0), matrix.Color(255, 255, 0), matrix.Color(0, 0, 0), matrix.Color(255, 255, 0), matrix.Color(255, 255, 0), matrix.Color(0, 0, 0), matrix.Color(255, 255, 0), matrix.Color(255, 255, 0) },
	    { matrix.Color(255, 255, 0), matrix.Color(255, 255, 0), matrix.Color(255, 255, 0), matrix.Color(255, 255, 0), matrix.Color(255, 255, 0), matrix.Color(255, 255, 0), matrix.Color(255, 255, 0), matrix.Color(255, 255, 0) },
	    { matrix.Color(255, 255, 0), matrix.Color(255, 255, 0), matrix.Color(0, 0, 0), matrix.Color(255, 255, 0), matrix.Color(255, 255, 0), matrix.Color(0, 0, 0), matrix.Color(255, 255, 0), matrix.Color(255, 255, 0) },
	    { matrix.Color(0, 0, 0), matrix.Color(255, 255, 0), matrix.Color(255, 255, 0), matrix.Color(0, 0, 0), matrix.Color(0, 0, 0), matrix.Color(255, 255, 0), matrix.Color(255, 255, 0), matrix.Color(0, 0, 0) },
	    { matrix.Color(0, 0, 0), matrix.Color(0, 0, 0), matrix.Color(255, 255, 0), matrix.Color(255, 255, 0), matrix.Color(255, 255, 0), matrix.Color(255, 255, 0), matrix.Color(0, 0, 0), matrix.Color(0, 0, 0) }
	};

	uint32_t blink[8][8] = {
	    { matrix.Color(0, 0, 0), matrix.Color(0, 0, 0), matrix.Color(255, 255, 0), matrix.Color(255, 255, 0), matrix.Color(255, 255, 0), matrix.Color(255, 255, 0), matrix.Color(0, 0, 0), matrix.Color(0, 0, 0) },
	    { matrix.Color(0, 0, 0), matrix.Color(255, 255, 0), matrix.Color(255, 255, 0), matrix.Color(255, 255, 0), matrix.Color(255, 255, 0), matrix.Color(255, 255, 0), matrix.Color(255, 255, 0), matrix.Color(0, 0, 0) },
	    { matrix.Color(255, 255, 0), matrix.Color(255, 255, 0), matrix.Color(255, 255, 0), matrix.Color(255, 255, 0), matrix.Color(255, 255, 0), matrix.Color(255, 255, 0), matrix.Color(255, 255, 0), matrix.Color(255, 255, 0) },
	    { matrix.Color(255, 255, 0), matrix.Color(255, 255, 0), matrix.Color(255, 255, 0), matrix.Color(255, 255, 0), matrix.Color(255, 255, 0), matrix.Color(255, 255, 0), matrix.Color(255, 255, 0), matrix.Color(255, 255, 0) },
	    { matrix.Color(255, 255, 0), matrix.Color(255, 255, 0), matrix.Color(255, 255, 0), matrix.Color(255, 255, 0), matrix.Color(255, 255, 0), matrix.Color(255, 255, 0), matrix.Color(255, 255, 0), matrix.Color(255, 255, 0) },
	    { matrix.Color(255, 255, 0), matrix.Color(255, 255, 0), matrix.Color(0, 0, 0), matrix.Color(255, 255, 0), matrix.Color(255, 255, 0), matrix.Color(0, 0, 0), matrix.Color(255, 255, 0), matrix.Color(255, 255, 0) },
	    { matrix.Color(0, 0, 0), matrix.Color(255, 255, 0), matrix.Color(255, 255, 0), matrix.Color(0, 0, 0), matrix.Color(0, 0, 0), matrix.Color(255, 255, 0), matrix.Color(255, 255, 0), matrix.Color(0, 0, 0) },
	    { matrix.Color(0, 0, 0), matrix.Color(0, 0, 0), matrix.Color(255, 255, 0), matrix.Color(255, 255, 0), matrix.Color(255, 255, 0), matrix.Color(255, 255, 0), matrix.Color(0, 0, 0), matrix.Color(0, 0, 0) }
	};

	drawImage(matrix, eyes);
	delay(3000);
	drawImage(matrix, blink);
	delay(100);
}