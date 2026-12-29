struct Kolo {
    uint8_t in1, in2, en;
    bool invert;
};

const Kolo LZ = {21, 22, 23, true}; // Leve zadni
const Kolo LP = {4, 16, 17, true};  // Leve predni
const Kolo PZ = {26, 25, 33, true}; // Prave zadni
const Kolo PP = {13, 14, 12, true}; // Prave predni

const uint32_t PWM_FREQ = 1000; // Hz
const uint8_t PWM_RES = 8;      // 0-255
const uint8_t RYCHLOST = 255;   // 0-255
