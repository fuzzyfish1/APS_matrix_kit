#include <Arduino.h>
#include "Adafruit_NeoMatrix.h"

#define MTRX_PIN 4
#define MTRX_SZ_X 8
#define MTRX_SZ_Y 8

/*an interesting sort of configuration, defines which chunk of code is like top right and other things*/
Adafruit_NeoMatrix matrix = Adafruit_NeoMatrix(
	MTRX_SZ_X, MTRX_SZ_Y, MTRX_PIN,
	NEO_MATRIX_BOTTOM + NEO_MATRIX_LEFT +
	NEO_MATRIX_ROWS + NEO_MATRIX_ZIGZAG,
	NEO_GRB + NEO_KHZ800
);

// just give them this function, it draws a matrix
void drawImage(Adafruit_NeoMatrix& mat, const uint32_t img[MTRX_SZ_X][MTRX_SZ_Y]) {
	// comment VV out to draw over another image
	mat.fillScreen(0);

	for (int y = 0; y < MTRX_SZ_Y; y++) {
		for (int x = 0; x < MTRX_SZ_X; x++) {
			mat.drawPixel(x, y, img[x][y]);
		}
	}
	mat.show();
}

void setup() {
	// print statements and all that
	Serial.begin(115200);
	Serial.println("Hello world");

	matrix.begin();
	matrix.setBrightness(40);
	matrix.setRotation(2);// TODO: please double check this number, it should be a num 1-4 and it just rotates the display
	// this number is hard to find because there wasn't entirely a clear up to a raw 2D neopixel array and kinda depends a bit on assembly

}

// copy single bitmap here
uint32_t SMILEY_FACE[8][8] {
	{ matrix.Color(0, 0, 0), matrix.Color(245, 194, 17), matrix.Color(245, 194, 17), matrix.Color(245, 194, 17), matrix.Color(245, 194, 17), matrix.Color(245, 194, 17), matrix.Color(245, 194, 17), matrix.Color(0, 0, 0) },
	{ matrix.Color(245, 194, 17), matrix.Color(246, 211, 45), matrix.Color(246, 211, 45), matrix.Color(246, 211, 45), matrix.Color(246, 211, 45), matrix.Color(246, 211, 45), matrix.Color(246, 211, 45), matrix.Color(245, 194, 17) },
	{ matrix.Color(245, 194, 17), matrix.Color(246, 211, 45), matrix.Color(153, 193, 241), matrix.Color(246, 211, 45), matrix.Color(246, 211, 45), matrix.Color(153, 193, 241), matrix.Color(246, 211, 45), matrix.Color(245, 194, 17) },
	{ matrix.Color(245, 194, 17), matrix.Color(246, 211, 45), matrix.Color(246, 211, 45), matrix.Color(246, 211, 45), matrix.Color(246, 211, 45), matrix.Color(246, 211, 45), matrix.Color(246, 211, 45), matrix.Color(245, 194, 17) },
	{ matrix.Color(245, 194, 17), matrix.Color(0, 0, 0), matrix.Color(246, 211, 45), matrix.Color(246, 211, 45), matrix.Color(246, 211, 45), matrix.Color(246, 211, 45), matrix.Color(0, 0, 0), matrix.Color(245, 194, 17) },
	{ matrix.Color(245, 194, 17), matrix.Color(246, 211, 45), matrix.Color(0, 0, 0), matrix.Color(0, 0, 0), matrix.Color(0, 0, 0), matrix.Color(0, 0, 0), matrix.Color(246, 211, 45), matrix.Color(245, 194, 17) },
	{ matrix.Color(245, 194, 17), matrix.Color(246, 211, 45), matrix.Color(246, 211, 45), matrix.Color(255, 255, 255), matrix.Color(246, 211, 45), matrix.Color(246, 211, 45), matrix.Color(246, 211, 45), matrix.Color(245, 194, 17) },
	{ matrix.Color(0, 0, 0), matrix.Color(245, 194, 17), matrix.Color(245, 194, 17), matrix.Color(245, 194, 17), matrix.Color(245, 194, 17), matrix.Color(245, 194, 17), matrix.Color(245, 194, 17), matrix.Color(0, 0, 0) }
};
// ^^

void loop() {
	drawImage(matrix, SMILEY_FACE);
}