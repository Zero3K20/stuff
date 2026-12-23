#include "units.hpp"

namespace gen {

using namespace ps2;

const std::uint16_t entries_0073[4096] = {
    1, 0, 2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 5, 0, 0, 0, 0, 0,
    0, 0, 6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 10, 0, 11, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 12, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 13, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 14, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 17, 0, 0, 0,
    0, 0, 0, 0, 0, 18, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 19, 0, 0, 0, 0, 0, 0, 0, 20, 0, 21, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 22, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 23, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 24, 0, 0, 0, 0, 0, 0, 0, 0, 0, 25, 0, 0, 0, 0, 0, 0, 0, 26, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 27, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 28, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 29, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 30, 0, 31, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 32, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 33, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 34, 0, 0, 0, 0, 0, 0, 0, 0, 0, 35, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 36, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 37, 0, 0, 0, 38, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 39, 0, 0, 0, 40, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 41, 0, 0, 0, 0, 0, 42, 0, 0, 0, 0, 0, 0, 0, 0, 0, 43, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    44, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 45, 0, 0, 0, 0, 0, 0, 0, 0, 0, 46, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 47, 0, 0, 0, 0, 0, 48, 0, 0, 0, 0, 0, 0, 0, 49, 0, 50, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 51, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 52, 0, 0, 0, 53, 0, 0, 0, 54, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 55, 56, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 57, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 58, 0, 59, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 60, 0,
    0, 0, 0, 0, 0, 0, 0, 61, 0, 0, 0, 0, 62, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 63, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 64, 65, 0, 66, 0, 0, 0, 0, 0, 0, 67, 0, 68, 0,
    0, 0, 0, 0, 69, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 70, 0, 0, 0, 0, 0, 71, 0, 0, 0, 0, 0, 0, 0, 0,
    72, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 73, 0, 0, 74, 0, 0, 0, 0, 0, 0, 0, 0, 75, 0, 0, 0, 76, 0,
    77, 0, 0, 78, 0, 0, 0, 0, 0, 0, 0, 79, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 81, 0, 0, 0, 82, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 83, 0, 0, 0, 0, 0, 0, 0, 0, 84, 0, 0, 0, 0, 0, 0, 0, 0, 0, 85, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 86, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 87, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 88, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 89, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 90, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 91, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 92, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 93, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 94, 0, 0, 0, 0, 0, 0, 95, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 96, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 97, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 98, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 99, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 100, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 101, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 102, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 103,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 104, 0, 105, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 106, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 107, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 108, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    109, 0, 0, 0, 0, 0, 0, 0, 0, 110, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 111, 0, 0, 112, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 113, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 114, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 115, 0, 0, 0, 0, 0, 116, 0, 0, 0, 0, 0, 0, 0, 117, 0, 0, 0, 118, 0, 0, 0, 119, 0, 0, 0, 0, 0, 120, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 121, 0, 0, 0, 0, 0, 0, 0, 0, 122, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    123, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 124, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 125, 0, 0, 0, 0, 126, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 127, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 128, 0, 0, 0, 0, 129, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 130, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 131, 0, 0, 0, 0, 0, 132, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 133, 0, 0, 0, 0, 0,
    134, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    135, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 136, 0, 0, 0, 0, 0, 137, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 138, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 139, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 140, 0, 0, 0, 0, 0, 141, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 142, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 143, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 144, 0, 0, 0, 0, 145, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 146, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 147, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 148, 0, 0, 0, 0, 0, 149, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 150, 0, 151, 0, 152, 0, 0, 153, 0, 0, 0, 0, 0, 0, 0, 0, 154, 0, 0, 0, 0, 0, 155, 0, 0, 0, 156, 0, 0, 0,
    0, 157, 0, 0, 158, 0, 159, 0, 0, 0, 0, 0, 160, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 161, 0, 162, 0,
    0, 163, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 164, 0, 0, 0, 165, 0, 0, 0, 166, 0, 0, 0, 0, 0,
    167, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 168, 0, 0, 0, 0, 0, 0, 169, 0, 0, 0, 170, 0, 0, 0, 171,
    0, 0, 0, 0, 0, 0, 172, 0, 0, 0, 173, 0, 0, 0, 0, 0, 0, 174, 0, 0, 0, 175, 0, 0, 176, 0, 177, 0, 0, 0, 0, 0,
    0, 0, 178, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 179, 0, 0, 180, 0, 181, 0, 182, 0, 0, 183, 0, 0, 0, 0, 0, 0, 184, 0, 185, 0, 0, 0, 186, 0, 187, 0,
    0, 188, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 189, 0, 0, 0, 0, 0, 190, 0, 0, 0, 191, 0, 0, 0, 192, 0, 0, 0, 193, 0,
    0, 0, 194, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 195, 0, 0, 0, 0, 0, 0, 0, 196, 0, 0, 0, 197, 0, 0, 0, 198, 0,
    0, 0, 199, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 200, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 201, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 202, 0, 0, 0, 203, 0, 0, 204, 0, 0, 0, 205, 0, 0, 0, 0, 206, 0, 0, 207, 0, 0, 208, 0, 0, 209,
    0, 0, 0, 0, 0, 0, 0, 0, 210, 0, 0, 0, 0, 0, 211, 0, 212, 0, 0, 213, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 214, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 215, 0, 0, 216, 0, 0, 217, 0, 0, 218, 0, 0, 219, 0, 0, 220, 0, 0, 221, 0, 0, 0, 222, 0, 0, 0, 0, 0,
    223, 0, 0, 0, 0, 0, 224, 0, 0, 0, 225, 0, 0, 226, 0, 227, 0, 0, 228, 0, 0, 0, 229, 0, 0, 230, 0, 231, 0, 0, 232, 0,
    0, 0, 0, 233, 0, 0, 234, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 235, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 236, 0, 237, 0, 0, 0, 0, 0, 238, 0, 0, 0, 239, 0,
    0, 0, 0, 240, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 241, 0, 0, 0, 0, 0, 242, 0, 0, 243, 0, 0, 244, 0, 0, 245,
    0, 0, 246, 0, 0, 247, 0, 0, 248, 0, 0, 249, 0, 0, 250, 0, 0, 0, 0, 0, 251, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 252, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 253, 0, 254, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 255, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 256, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 257, 0, 0, 0, 0, 0, 0, 0, 0, 258, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 259, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 260, 0, 0, 261, 0, 0, 0,
    0, 0, 262, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 263, 0, 0, 0,
    264, 0, 265, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 266, 0, 0, 267, 0, 0, 0, 0, 0, 0, 0, 0, 268, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 269, 0, 0, 270, 0, 0, 0, 0, 0, 0, 0, 0, 0, 271, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 272, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 273, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 274, 0, 0, 0, 275, 0, 0, 0, 0, 276, 0, 0, 0, 0, 0, 0, 0, 0, 277, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 278, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 279, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 280, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 281, 0, 0, 0, 282, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 283, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 284, 0, 0, 0, 0, 0, 0, 0, 0, 0, 285, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 286, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 287, 0, 0, 0, 288, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 289, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 290, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 291, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 292, 0, 0, 0, 0, 0, 0, 293, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 294, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 295, 0, 0, 0,
    0, 0, 0, 0, 0, 296, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 297, 0, 0, 0, 298, 0, 0, 0, 0, 299, 0, 300, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 301, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 302, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 303, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 304, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 305, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 306, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 307, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 308, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 309, 0, 0, 0,
    0, 0, 0, 310, 0, 311, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 312, 0, 313, 0, 0, 0, 0, 0, 0, 0, 0, 0, 314, 0,
    315, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 316, 0, 317, 0, 0, 0, 0, 0, 0, 0, 0, 318, 0, 0, 319, 320, 0, 321, 322, 0,
};

void unit_0073(Cpu &c, std::uint32_t entry, std::uint32_t depth) {
dispatch_entry:
    switch (entry) {
    case 1u: goto L_002CC000;
    case 2u: goto L_002CC008;
    case 3u: goto L_002CC04C;
    case 4u: goto L_002CC0C0;
    case 5u: goto L_002CC0E8;
    case 6u: goto L_002CC108;
    case 7u: goto L_002CC190;
    case 8u: goto L_002CC1BC;
    case 9u: goto L_002CC240;
    case 10u: goto L_002CC268;
    case 11u: goto L_002CC270;
    case 12u: goto L_002CC2F8;
    case 13u: goto L_002CC35C;
    case 14u: goto L_002CC3F0;
    case 15u: goto L_002CC418;
    case 16u: goto L_002CC450;
    case 17u: goto L_002CC4F0;
    case 18u: goto L_002CC514;
    case 19u: goto L_002CC590;
    case 20u: goto L_002CC5B0;
    case 21u: goto L_002CC5B8;
    case 22u: goto L_002CC640;
    case 23u: goto L_002CC684;
    case 24u: goto L_002CC720;
    case 25u: goto L_002CC748;
    case 26u: goto L_002CC768;
    case 27u: goto L_002CC808;
    case 28u: goto L_002CC834;
    case 29u: goto L_002CC8E0;
    case 30u: goto L_002CC908;
    case 31u: goto L_002CC910;
    case 32u: goto L_002CC9B0;
    case 33u: goto L_002CCA14;
    case 34u: goto L_002CCAD0;
    case 35u: goto L_002CCAF8;
    case 36u: goto L_002CCB30;
    case 37u: goto L_002CCBE8;
    case 38u: goto L_002CCBF8;
    case 39u: goto L_002CCC48;
    case 40u: goto L_002CCC58;
    case 41u: goto L_002CCC90;
    case 42u: goto L_002CCCA8;
    case 43u: goto L_002CCCD0;
    case 44u: goto L_002CCD00;
    case 45u: goto L_002CCD50;
    case 46u: goto L_002CCD78;
    case 47u: goto L_002CCE04;
    case 48u: goto L_002CCE1C;
    case 49u: goto L_002CCE3C;
    case 50u: goto L_002CCE44;
    case 51u: goto L_002CCE88;
    case 52u: goto L_002CCEC0;
    case 53u: goto L_002CCED0;
    case 54u: goto L_002CCEE0;
    case 55u: goto L_002CCF74;
    case 56u: goto L_002CCF78;
    case 57u: goto L_002CD068;
    case 58u: goto L_002CD0B0;
    case 59u: goto L_002CD0B8;
    case 60u: goto L_002CD0F8;
    case 61u: goto L_002CD11C;
    case 62u: goto L_002CD130;
    case 63u: goto L_002CD178;
    case 64u: goto L_002CD1C8;
    case 65u: goto L_002CD1CC;
    case 66u: goto L_002CD1D4;
    case 67u: goto L_002CD1F0;
    case 68u: goto L_002CD1F8;
    case 69u: goto L_002CD210;
    case 70u: goto L_002CD244;
    case 71u: goto L_002CD25C;
    case 72u: goto L_002CD280;
    case 73u: goto L_002CD2B8;
    case 74u: goto L_002CD2C4;
    case 75u: goto L_002CD2E8;
    case 76u: goto L_002CD2F8;
    case 77u: goto L_002CD300;
    case 78u: goto L_002CD30C;
    case 79u: goto L_002CD32C;
    case 80u: goto L_002CD3B0;
    case 81u: goto L_002CD3E8;
    case 82u: goto L_002CD3F8;
    case 83u: goto L_002CD428;
    case 84u: goto L_002CD44C;
    case 85u: goto L_002CD474;
    case 86u: goto L_002CD4A0;
    case 87u: goto L_002CD4D8;
    case 88u: goto L_002CD504;
    case 89u: goto L_002CD530;
    case 90u: goto L_002CD55C;
    case 91u: goto L_002CD5A0;
    case 92u: goto L_002CD634;
    case 93u: goto L_002CD660;
    case 94u: goto L_002CD6DC;
    case 95u: goto L_002CD6F8;
    case 96u: goto L_002CD73C;
    case 97u: goto L_002CD7F8;
    case 98u: goto L_002CD824;
    case 99u: goto L_002CD894;
    case 100u: goto L_002CD8C0;
    case 101u: goto L_002CD920;
    case 102u: goto L_002CD94C;
    case 103u: goto L_002CD97C;
    case 104u: goto L_002CD9A4;
    case 105u: goto L_002CD9AC;
    case 106u: goto L_002CD9F0;
    case 107u: goto L_002CDB08;
    case 108u: goto L_002CDB90;
    case 109u: goto L_002CDC00;
    case 110u: goto L_002CDC24;
    case 111u: goto L_002CDC5C;
    case 112u: goto L_002CDC68;
    case 113u: goto L_002CDCEC;
    case 114u: goto L_002CDD30;
    case 115u: goto L_002CDD84;
    case 116u: goto L_002CDD9C;
    case 117u: goto L_002CDDBC;
    case 118u: goto L_002CDDCC;
    case 119u: goto L_002CDDDC;
    case 120u: goto L_002CDDF4;
    case 121u: goto L_002CDE24;
    case 122u: goto L_002CDE48;
    case 123u: goto L_002CDE80;
    case 124u: goto L_002CDEB0;
    case 125u: goto L_002CDF10;
    case 126u: goto L_002CDF24;
    case 127u: goto L_002CDF58;
    case 128u: goto L_002CDFB8;
    case 129u: goto L_002CDFCC;
    case 130u: goto L_002CE008;
    case 131u: goto L_002CE058;
    case 132u: goto L_002CE070;
    case 133u: goto L_002CE0E8;
    case 134u: goto L_002CE100;
    case 135u: goto L_002CE180;
    case 136u: goto L_002CE1E0;
    case 137u: goto L_002CE1F8;
    case 138u: goto L_002CE250;
    case 139u: goto L_002CE288;
    case 140u: goto L_002CE2D0;
    case 141u: goto L_002CE2E8;
    case 142u: goto L_002CE34C;
    case 143u: goto L_002CE378;
    case 144u: goto L_002CE3C8;
    case 145u: goto L_002CE3DC;
    case 146u: goto L_002CE448;
    case 147u: goto L_002CE49C;
    case 148u: goto L_002CE4C8;
    case 149u: goto L_002CE4E0;
    case 150u: goto L_002CE508;
    case 151u: goto L_002CE510;
    case 152u: goto L_002CE518;
    case 153u: goto L_002CE524;
    case 154u: goto L_002CE548;
    case 155u: goto L_002CE560;
    case 156u: goto L_002CE570;
    case 157u: goto L_002CE584;
    case 158u: goto L_002CE590;
    case 159u: goto L_002CE598;
    case 160u: goto L_002CE5B0;
    case 161u: goto L_002CE5F0;
    case 162u: goto L_002CE5F8;
    case 163u: goto L_002CE604;
    case 164u: goto L_002CE648;
    case 165u: goto L_002CE658;
    case 166u: goto L_002CE668;
    case 167u: goto L_002CE680;
    case 168u: goto L_002CE6C0;
    case 169u: goto L_002CE6DC;
    case 170u: goto L_002CE6EC;
    case 171u: goto L_002CE6FC;
    case 172u: goto L_002CE718;
    case 173u: goto L_002CE728;
    case 174u: goto L_002CE744;
    case 175u: goto L_002CE754;
    case 176u: goto L_002CE760;
    case 177u: goto L_002CE768;
    case 178u: goto L_002CE788;
    case 179u: goto L_002CE814;
    case 180u: goto L_002CE820;
    case 181u: goto L_002CE828;
    case 182u: goto L_002CE830;
    case 183u: goto L_002CE83C;
    case 184u: goto L_002CE858;
    case 185u: goto L_002CE860;
    case 186u: goto L_002CE870;
    case 187u: goto L_002CE878;
    case 188u: goto L_002CE884;
    case 189u: goto L_002CE8B0;
    case 190u: goto L_002CE8C8;
    case 191u: goto L_002CE8D8;
    case 192u: goto L_002CE8E8;
    case 193u: goto L_002CE8F8;
    case 194u: goto L_002CE908;
    case 195u: goto L_002CE938;
    case 196u: goto L_002CE958;
    case 197u: goto L_002CE968;
    case 198u: goto L_002CE978;
    case 199u: goto L_002CE988;
    case 200u: goto L_002CE9B8;
    case 201u: goto L_002CE9E8;
    case 202u: goto L_002CEA18;
    case 203u: goto L_002CEA28;
    case 204u: goto L_002CEA34;
    case 205u: goto L_002CEA44;
    case 206u: goto L_002CEA58;
    case 207u: goto L_002CEA64;
    case 208u: goto L_002CEA70;
    case 209u: goto L_002CEA7C;
    case 210u: goto L_002CEAA0;
    case 211u: goto L_002CEAB8;
    case 212u: goto L_002CEAC0;
    case 213u: goto L_002CEACC;
    case 214u: goto L_002CEB60;
    case 215u: goto L_002CEB90;
    case 216u: goto L_002CEB9C;
    case 217u: goto L_002CEBA8;
    case 218u: goto L_002CEBB4;
    case 219u: goto L_002CEBC0;
    case 220u: goto L_002CEBCC;
    case 221u: goto L_002CEBD8;
    case 222u: goto L_002CEBE8;
    case 223u: goto L_002CEC00;
    case 224u: goto L_002CEC18;
    case 225u: goto L_002CEC28;
    case 226u: goto L_002CEC34;
    case 227u: goto L_002CEC3C;
    case 228u: goto L_002CEC48;
    case 229u: goto L_002CEC58;
    case 230u: goto L_002CEC64;
    case 231u: goto L_002CEC6C;
    case 232u: goto L_002CEC78;
    case 233u: goto L_002CEC8C;
    case 234u: goto L_002CEC98;
    case 235u: goto L_002CECC8;
    case 236u: goto L_002CED48;
    case 237u: goto L_002CED50;
    case 238u: goto L_002CED68;
    case 239u: goto L_002CED78;
    case 240u: goto L_002CED8C;
    case 241u: goto L_002CEDC0;
    case 242u: goto L_002CEDD8;
    case 243u: goto L_002CEDE4;
    case 244u: goto L_002CEDF0;
    case 245u: goto L_002CEDFC;
    case 246u: goto L_002CEE08;
    case 247u: goto L_002CEE14;
    case 248u: goto L_002CEE20;
    case 249u: goto L_002CEE2C;
    case 250u: goto L_002CEE38;
    case 251u: goto L_002CEE50;
    case 252u: goto L_002CEE8C;
    case 253u: goto L_002CEEEC;
    case 254u: goto L_002CEEF4;
    case 255u: goto L_002CEF20;
    case 256u: goto L_002CEF60;
    case 257u: goto L_002CEF8C;
    case 258u: goto L_002CEFB0;
    case 259u: goto L_002CF268;
    case 260u: goto L_002CF2E4;
    case 261u: goto L_002CF2F0;
    case 262u: goto L_002CF308;
    case 263u: goto L_002CF3F0;
    case 264u: goto L_002CF400;
    case 265u: goto L_002CF408;
    case 266u: goto L_002CF444;
    case 267u: goto L_002CF450;
    case 268u: goto L_002CF474;
    case 269u: goto L_002CF4AC;
    case 270u: goto L_002CF4B8;
    case 271u: goto L_002CF4E0;
    case 272u: goto L_002CF578;
    case 273u: goto L_002CF5A0;
    case 274u: goto L_002CF620;
    case 275u: goto L_002CF630;
    case 276u: goto L_002CF644;
    case 277u: goto L_002CF668;
    case 278u: goto L_002CF730;
    case 279u: goto L_002CF75C;
    case 280u: goto L_002CF7DC;
    case 281u: goto L_002CF804;
    case 282u: goto L_002CF814;
    case 283u: goto L_002CF840;
    case 284u: goto L_002CF8B8;
    case 285u: goto L_002CF8E0;
    case 286u: goto L_002CF948;
    case 287u: goto L_002CF988;
    case 288u: goto L_002CF998;
    case 289u: goto L_002CF9F8;
    case 290u: goto L_002CFA58;
    case 291u: goto L_002CFAE4;
    case 292u: goto L_002CFB50;
    case 293u: goto L_002CFB6C;
    case 294u: goto L_002CFBC0;
    case 295u: goto L_002CFBF0;
    case 296u: goto L_002CFC14;
    case 297u: goto L_002CFC4C;
    case 298u: goto L_002CFC5C;
    case 299u: goto L_002CFC70;
    case 300u: goto L_002CFC78;
    case 301u: goto L_002CFCA0;
    case 302u: goto L_002CFCD8;
    case 303u: goto L_002CFD5C;
    case 304u: goto L_002CFD88;
    case 305u: goto L_002CFDE8;
    case 306u: goto L_002CFE18;
    case 307u: goto L_002CFE50;
    case 308u: goto L_002CFEC0;
    case 309u: goto L_002CFEF0;
    case 310u: goto L_002CFF0C;
    case 311u: goto L_002CFF14;
    case 312u: goto L_002CFF48;
    case 313u: goto L_002CFF50;
    case 314u: goto L_002CFF78;
    case 315u: goto L_002CFF80;
    case 316u: goto L_002CFFB0;
    case 317u: goto L_002CFFB8;
    case 318u: goto L_002CFFDC;
    case 319u: goto L_002CFFE8;
    case 320u: goto L_002CFFEC;
    case 321u: goto L_002CFFF4;
    case 322u: goto L_002CFFF8;
    default: bad_entry(c, 0x002CC000u); return;
    }
L_002CC000:
    c.budget -= 1;
    c.pc = 0x002CC004u; [[clang::musttail]] return dispatch(c, 0u, depth);
L_002CC008:
    mmi::pnor(c.r[25], c.r[0], c.r[0]);
    mmi::psrlh(c.r[25], c.r[25], 15u);
    set32(c.r[5], ld32((c.r[4].w[0] + 20u)));
    set32(c.r[6], ld32((c.r[4].w[0] + 24u)));
    set32(c.r[7], ld32((c.r[4].w[0] + 8u)));
    set32(c.r[14], ld32((c.r[4].w[0])));
    set32(c.r[13], ld32((c.r[4].w[0] + 4u)));
    set32(c.r[24], ld32((c.r[4].w[0] + 16u)));
    ld128((c.r[5].w[0]) & ~15u, c.r[8]);
    set32(c.r[12], c.r[24].w[0] << 1);
    ld128((c.r[6].w[0]) & ~15u, c.r[9]);
    c.sa = (c.r[13].w[0] ^ 0u) & 15u;
    mmi::qfsrv(c.r[10], c.r[9], c.r[8], c.sa);
    mmi::pextlb(c.r[8], c.r[0], c.r[10]);
    set32(c.r[11], 0u - 1u);
    c.budget -= 17;
    { const bool t = c.r[7].d[0] == 0ull; mmi::pextub(c.r[9], c.r[0], c.r[10]);  if (t) { goto L_002CC09C; } }
L_002CC04C:
    set32(c.r[5], c.r[5].w[0] + c.r[24].w[0]);
    set32(c.r[6], c.r[6].w[0] + c.r[24].w[0]);
    ld128((c.r[5].w[0]) & ~15u, c.r[10]);
    ld128((c.r[6].w[0]) & ~15u, c.r[15]);
    mmi::qfsrv(c.r[2], c.r[15], c.r[10], c.sa);
    mmi::pextlb(c.r[10], c.r[0], c.r[2]);
    set32(c.r[7], c.r[7].w[0] - 1u);
    mmi::pextub(c.r[15], c.r[0], c.r[2]);
    mmi::paddh(c.r[2], c.r[8], c.r[10]);
    mmi::paddh(c.r[3], c.r[9], c.r[15]);
    mmi::por(c.r[8], c.r[10], c.r[0]);
    mmi::por(c.r[9], c.r[15], c.r[0]);
    mmi::paddh(c.r[2], c.r[2], c.r[25]);
    mmi::paddh(c.r[3], c.r[3], c.r[25]);
    mmi::psrlh(c.r[2], c.r[2], 1u);
    mmi::psrlh(c.r[3], c.r[3], 1u);
    st128((c.r[14].w[0]) & ~15u, c.r[2]);
    st128((c.r[14].w[0] + 16u) & ~15u, c.r[3]);
    c.budget -= 20;
    { const bool t = c.r[7].sd[0] > 0; set32(c.r[14], c.r[14].w[0] + c.r[12].w[0]);  if (t) { if (c.budget < 0 && preempt(c)) { c.pc = 0x002CC04Cu | kUnwind; return; } goto L_002CC04C; } }
L_002CC09C:
    set32(c.r[5], c.r[5].w[0] + 128u);
    set32(c.r[6], c.r[6].w[0] + 128u);
    set32(c.r[7], ld32((c.r[4].w[0] + 12u)));
    c.r[10].d[0] = c.r[11].d[0] & c.r[7].d[0];
    c.budget -= 6;
    { const bool t = c.r[10].d[0] != 0ull; c.r[11].d[0] = 0ull + 0ull;  if (t) { if (c.budget < 0 && preempt(c)) { c.pc = 0x002CC04Cu | kUnwind; return; } goto L_002CC04C; } }
    c.budget -= 2;
    { const std::uint32_t t = c.r[31].w[0];  c.pc = t; return; }
L_002CC0C0:
    mmi::pnor(c.r[25], c.r[0], c.r[0]);
    mmi::psrlh(c.r[25], c.r[25], 15u);
    set32(c.r[5], ld32((c.r[4].w[0] + 20u)));
    set32(c.r[6], ld32((c.r[4].w[0] + 24u)));
    set32(c.r[14], ld32((c.r[4].w[0])));
    set32(c.r[13], ld32((c.r[4].w[0] + 4u)));
    set32(c.r[12], ld32((c.r[4].w[0] + 16u)));
    set32(c.r[11], 0u + 1u);
    set32(c.r[24], c.r[12].w[0] << 1);
    c.sa = (c.r[13].w[0] ^ 0u) & 15u;
    c.budget -= 10;
L_002CC0E8:
    set32(c.r[7], ld32((c.r[4].w[0] + 8u)));
    c.r[8].d[0] = ld64((c.r[5].w[0]));
    c.r[9].d[0] = ld64((c.r[6].w[0]));
    mmi::pcpyld(c.r[8], c.r[9], c.r[8]);
    mmi::qfsrv(c.r[8], c.r[8], c.r[8], c.sa);
    c.r[11].d[0] = c.r[11].d[0] | 32768ull;
    c.budget -= 8;
    { const bool t = c.r[7].d[0] == 0ull; mmi::pextlb(c.r[15], c.r[0], c.r[8]);  if (t) { goto L_002CC144; } }
L_002CC108:
    set32(c.r[5], c.r[5].w[0] + c.r[12].w[0]);
    set32(c.r[6], c.r[6].w[0] + c.r[12].w[0]);
    c.r[8].d[0] = ld64((c.r[5].w[0]));
    c.r[9].d[0] = ld64((c.r[6].w[0]));
    mmi::pcpyld(c.r[8], c.r[9], c.r[8]);
    mmi::qfsrv(c.r[8], c.r[8], c.r[8], c.sa);
    mmi::pextlb(c.r[10], c.r[0], c.r[8]);
    set32(c.r[7], c.r[7].w[0] - 1u);
    mmi::paddh(c.r[9], c.r[10], c.r[15]);
    mmi::por(c.r[15], c.r[10], c.r[0]);
    mmi::paddh(c.r[10], c.r[9], c.r[25]);
    mmi::psrlh(c.r[10], c.r[10], 1u);
    st128((c.r[14].w[0]) & ~15u, c.r[10]);
    c.budget -= 15;
    { const bool t = c.r[7].sd[0] > 0; set32(c.r[14], c.r[14].w[0] + c.r[24].w[0]);  if (t) { if (c.budget < 0 && preempt(c)) { c.pc = 0x002CC108u | kUnwind; return; } goto L_002CC108; } }
L_002CC144:
    mmi::psrah(c.r[10], c.r[11], 15u);
    set32(c.r[5], c.r[5].w[0] + 320u);
    set32(c.r[7], ld32((c.r[4].w[0] + 12u)));
    set32(c.r[6], c.r[6].w[0] + 320u);
    c.r[10].d[0] = c.r[10].d[0] & c.r[7].d[0];
    c.budget -= 7;
    { const bool t = c.r[10].d[0] != 0ull; c.r[11].d[0] = c.r[11].d[0] & 32767ull;  if (t) { if (c.budget < 0 && preempt(c)) { c.pc = 0x002CC108u | kUnwind; return; } goto L_002CC108; } }
    set32(c.r[5], ld32((c.r[4].w[0] + 20u)));
    set32(c.r[6], ld32((c.r[4].w[0] + 24u)));
    set32(c.r[14], ld32((c.r[4].w[0])));
    set32(c.r[5], c.r[5].w[0] + 64u);
    set32(c.r[6], c.r[6].w[0] + 64u);
    set32(c.r[14], c.r[14].w[0] + 128u);
    c.r[10].d[0] = c.r[11].d[0] & 1ull;
    c.budget -= 9;
    { const bool t = c.r[10].d[0] != 0ull; c.r[11].d[0] = c.r[11].d[0] & 65534ull;  if (t) { if (c.budget < 0 && preempt(c)) { c.pc = 0x002CC0E8u | kUnwind; return; } goto L_002CC0E8; } }
    c.budget -= 2;
    { const std::uint32_t t = c.r[31].w[0];  c.pc = t; return; }
L_002CC190:
    mmi::pnor(c.r[25], c.r[0], c.r[0]);
    mmi::psrlh(c.r[25], c.r[25], 15u);
    set32(c.r[5], ld32((c.r[4].w[0] + 20u)));
    set32(c.r[6], ld32((c.r[4].w[0] + 24u)));
    set32(c.r[7], ld32((c.r[4].w[0] + 8u)));
    set32(c.r[14], ld32((c.r[4].w[0])));
    set32(c.r[13], ld32((c.r[4].w[0] + 4u)));
    set32(c.r[24], 0u + 1u);
    set32(c.r[9], ld32((c.r[4].w[0] + 16u)));
    set32(c.r[8], c.r[9].w[0] << 1);
    set32(c.r[11], 0u - 1u);
    c.budget -= 11;
L_002CC1BC:
    ld128((c.r[5].w[0]) & ~15u, c.r[10]);
    ld128((c.r[6].w[0]) & ~15u, c.r[15]);
    c.sa = (c.r[13].w[0] ^ 0u) & 15u;
    mmi::qfsrv(c.r[2], c.r[15], c.r[10], c.sa);
    mmi::qfsrv(c.r[3], c.r[10], c.r[15], c.sa);
    mmi::pextlb(c.r[10], c.r[0], c.r[2]);
    set32(c.r[7], c.r[7].w[0] - 1u);
    mmi::pextub(c.r[15], c.r[0], c.r[2]);
    c.sa = (c.r[24].w[0] ^ 0u) & 15u;
    mmi::qfsrv(c.r[3], c.r[3], c.r[2], c.sa);
    mmi::pextlb(c.r[2], c.r[0], c.r[3]);
    mmi::pextub(c.r[3], c.r[0], c.r[3]);
    mmi::paddh(c.r[10], c.r[10], c.r[2]);
    mmi::paddh(c.r[15], c.r[15], c.r[3]);
    mmi::paddh(c.r[2], c.r[10], c.r[25]);
    mmi::paddh(c.r[3], c.r[15], c.r[25]);
    mmi::psrlh(c.r[2], c.r[2], 1u);
    mmi::psrlh(c.r[3], c.r[3], 1u);
    st128((c.r[14].w[0]) & ~15u, c.r[2]);
    st128((c.r[14].w[0] + 16u) & ~15u, c.r[3]);
    set32(c.r[5], c.r[5].w[0] + c.r[9].w[0]);
    set32(c.r[6], c.r[6].w[0] + c.r[9].w[0]);
    c.budget -= 24;
    { const bool t = c.r[7].sd[0] > 0; set32(c.r[14], c.r[14].w[0] + c.r[8].w[0]);  if (t) { if (c.budget < 0 && preempt(c)) { c.pc = 0x002CC1BCu | kUnwind; return; } goto L_002CC1BC; } }
    set32(c.r[5], c.r[5].w[0] + 128u);
    set32(c.r[6], c.r[6].w[0] + 128u);
    set32(c.r[7], ld32((c.r[4].w[0] + 12u)));
    c.r[12].d[0] = c.r[11].d[0] & c.r[7].d[0];
    c.budget -= 6;
    { const bool t = c.r[12].d[0] != 0ull; c.r[11].d[0] = 0ull + 0ull;  if (t) { if (c.budget < 0 && preempt(c)) { c.pc = 0x002CC1BCu | kUnwind; return; } goto L_002CC1BC; } }
    c.budget -= 2;
    { const std::uint32_t t = c.r[31].w[0];  c.pc = t; return; }
L_002CC240:
    mmi::pnor(c.r[25], c.r[0], c.r[0]);
    mmi::psrlh(c.r[25], c.r[25], 15u);
    set32(c.r[5], ld32((c.r[4].w[0] + 20u)));
    set32(c.r[6], ld32((c.r[4].w[0] + 24u)));
    set32(c.r[14], ld32((c.r[4].w[0])));
    set32(c.r[13], ld32((c.r[4].w[0] + 4u)));
    set32(c.r[24], 0u + 1u);
    set32(c.r[12], 0u - 1u);
    set32(c.r[3], ld32((c.r[4].w[0] + 16u)));
    set32(c.r[2], c.r[3].w[0] << 1);
    c.budget -= 10;
L_002CC268:
    set32(c.r[7], ld32((c.r[4].w[0] + 8u)));
    set32(c.r[11], 0u - 1u);
    c.budget -= 2;
L_002CC270:
    c.r[8].d[0] = ld64((c.r[5].w[0]));
    c.r[9].d[0] = ld64((c.r[6].w[0]));
    mmi::pcpyld(c.r[8], c.r[9], c.r[8]);
    c.sa = (c.r[13].w[0] ^ 0u) & 15u;
    mmi::qfsrv(c.r[8], c.r[8], c.r[8], c.sa);
    mmi::pextlb(c.r[9], c.r[0], c.r[8]);
    set32(c.r[7], c.r[7].w[0] - 1u);
    set32(c.r[5], c.r[5].w[0] + c.r[3].w[0]);
    set32(c.r[6], c.r[6].w[0] + c.r[3].w[0]);
    c.sa = (c.r[24].w[0] ^ 0u) & 15u;
    mmi::qfsrv(c.r[10], c.r[0], c.r[8], c.sa);
    mmi::pextlb(c.r[8], c.r[0], c.r[10]);
    mmi::paddh(c.r[10], c.r[9], c.r[8]);
    mmi::paddh(c.r[10], c.r[10], c.r[25]);
    mmi::psrlh(c.r[10], c.r[10], 1u);
    st128((c.r[14].w[0]) & ~15u, c.r[10]);
    c.budget -= 18;
    { const bool t = c.r[7].sd[0] > 0; set32(c.r[14], c.r[14].w[0] + c.r[2].w[0]);  if (t) { if (c.budget < 0 && preempt(c)) { c.pc = 0x002CC270u | kUnwind; return; } goto L_002CC270; } }
    set32(c.r[5], c.r[5].w[0] + 320u);
    set32(c.r[6], c.r[6].w[0] + 320u);
    set32(c.r[7], ld32((c.r[4].w[0] + 12u)));
    c.r[10].d[0] = c.r[11].d[0] & c.r[7].d[0];
    c.budget -= 6;
    { const bool t = c.r[10].d[0] != 0ull; c.r[11].d[0] = 0ull + 0ull;  if (t) { if (c.budget < 0 && preempt(c)) { c.pc = 0x002CC270u | kUnwind; return; } goto L_002CC270; } }
    set32(c.r[5], ld32((c.r[4].w[0] + 20u)));
    set32(c.r[6], ld32((c.r[4].w[0] + 24u)));
    set32(c.r[14], ld32((c.r[4].w[0])));
    set32(c.r[5], c.r[5].w[0] + 64u);
    set32(c.r[6], c.r[6].w[0] + 64u);
    set32(c.r[14], c.r[14].w[0] + 128u);
    c.budget -= 8;
    { const bool t = c.r[12].d[0] != 0ull; c.r[12].d[0] = 0ull + 0ull;  if (t) { if (c.budget < 0 && preempt(c)) { c.pc = 0x002CC268u | kUnwind; return; } goto L_002CC268; } }
    c.budget -= 2;
    { const std::uint32_t t = c.r[31].w[0];  c.pc = t; return; }
L_002CC2F8:
    mmi::pnor(c.r[25], c.r[0], c.r[0]);
    mmi::psrlh(c.r[25], c.r[25], 15u);
    mmi::psllh(c.r[25], c.r[25], 1u);
    set32(c.r[5], ld32((c.r[4].w[0] + 20u)));
    set32(c.r[6], ld32((c.r[4].w[0] + 24u)));
    set32(c.r[7], ld32((c.r[4].w[0] + 8u)));
    set32(c.r[14], ld32((c.r[4].w[0])));
    set32(c.r[13], ld32((c.r[4].w[0] + 4u)));
    set32(c.r[12], ld32((c.r[4].w[0] + 16u)));
    set32(c.r[24], 0u + 1u);
    ld128((c.r[5].w[0]) & ~15u, c.r[8]);
    ld128((c.r[6].w[0]) & ~15u, c.r[9]);
    c.sa = (c.r[13].w[0] ^ 0u) & 15u;
    mmi::qfsrv(c.r[10], c.r[9], c.r[8], c.sa);
    mmi::qfsrv(c.r[15], c.r[8], c.r[9], c.sa);
    mmi::pextlb(c.r[8], c.r[0], c.r[10]);
    mmi::pextub(c.r[9], c.r[0], c.r[10]);
    set32(c.r[11], 0u - 1u);
    c.sa = (c.r[24].w[0] ^ 0u) & 15u;
    mmi::qfsrv(c.r[15], c.r[15], c.r[10], c.sa);
    mmi::pextlb(c.r[10], c.r[0], c.r[15]);
    mmi::pextub(c.r[15], c.r[0], c.r[15]);
    mmi::paddh(c.r[8], c.r[8], c.r[10]);
    c.budget -= 25;
    { const bool t = c.r[7].d[0] == 0ull; mmi::paddh(c.r[9], c.r[9], c.r[15]);  if (t) { goto L_002CC3D0; } }
L_002CC35C:
    set32(c.r[5], c.r[5].w[0] + c.r[12].w[0]);
    set32(c.r[6], c.r[6].w[0] + c.r[12].w[0]);
    ld128((c.r[5].w[0]) & ~15u, c.r[10]);
    ld128((c.r[6].w[0]) & ~15u, c.r[15]);
    c.sa = (c.r[13].w[0] ^ 0u) & 15u;
    mmi::qfsrv(c.r[2], c.r[15], c.r[10], c.sa);
    mmi::qfsrv(c.r[3], c.r[10], c.r[15], c.sa);
    mmi::pextlb(c.r[10], c.r[0], c.r[2]);
    set32(c.r[7], c.r[7].w[0] - 1u);
    mmi::pextub(c.r[15], c.r[0], c.r[2]);
    c.sa = (c.r[24].w[0] ^ 0u) & 15u;
    mmi::qfsrv(c.r[3], c.r[3], c.r[2], c.sa);
    mmi::pextlb(c.r[2], c.r[0], c.r[3]);
    mmi::pextub(c.r[3], c.r[0], c.r[3]);
    mmi::paddh(c.r[10], c.r[10], c.r[2]);
    mmi::paddh(c.r[15], c.r[15], c.r[3]);
    mmi::paddh(c.r[2], c.r[8], c.r[10]);
    mmi::paddh(c.r[3], c.r[9], c.r[15]);
    mmi::por(c.r[8], c.r[10], c.r[0]);
    mmi::por(c.r[9], c.r[15], c.r[0]);
    mmi::paddh(c.r[2], c.r[2], c.r[25]);
    mmi::paddh(c.r[3], c.r[3], c.r[25]);
    mmi::psrlh(c.r[2], c.r[2], 2u);
    mmi::psrlh(c.r[3], c.r[3], 2u);
    st128((c.r[14].w[0]) & ~15u, c.r[2]);
    set32(c.r[10], c.r[12].w[0] << 1);
    st128((c.r[14].w[0] + 16u) & ~15u, c.r[3]);
    c.budget -= 29;
    { const bool t = c.r[7].sd[0] > 0; set32(c.r[14], c.r[14].w[0] + c.r[10].w[0]);  if (t) { if (c.budget < 0 && preempt(c)) { c.pc = 0x002CC35Cu | kUnwind; return; } goto L_002CC35C; } }
L_002CC3D0:
    set32(c.r[5], c.r[5].w[0] + 128u);
    set32(c.r[6], c.r[6].w[0] + 128u);
    set32(c.r[7], ld32((c.r[4].w[0] + 12u)));
    c.r[10].d[0] = c.r[11].d[0] & c.r[7].d[0];
    c.budget -= 6;
    { const bool t = c.r[10].d[0] != 0ull; c.r[11].d[0] = 0ull + 0ull;  if (t) { if (c.budget < 0 && preempt(c)) { c.pc = 0x002CC35Cu | kUnwind; return; } goto L_002CC35C; } }
    c.budget -= 2;
    { const std::uint32_t t = c.r[31].w[0];  c.pc = t; return; }
L_002CC3F0:
    mmi::pnor(c.r[25], c.r[0], c.r[0]);
    mmi::psrlh(c.r[25], c.r[25], 15u);
    mmi::psllh(c.r[25], c.r[25], 1u);
    set32(c.r[5], ld32((c.r[4].w[0] + 20u)));
    set32(c.r[6], ld32((c.r[4].w[0] + 24u)));
    set32(c.r[14], ld32((c.r[4].w[0])));
    set32(c.r[13], ld32((c.r[4].w[0] + 4u)));
    set32(c.r[12], ld32((c.r[4].w[0] + 16u)));
    set32(c.r[24], 0u + 1u);
    set32(c.r[11], 0u + 1u);
    c.budget -= 10;
L_002CC418:
    set32(c.r[7], ld32((c.r[4].w[0] + 8u)));
    c.r[8].d[0] = ld64((c.r[5].w[0]));
    c.r[9].d[0] = ld64((c.r[6].w[0]));
    mmi::pcpyld(c.r[8], c.r[9], c.r[8]);
    c.sa = (c.r[13].w[0] ^ 0u) & 15u;
    mmi::qfsrv(c.r[8], c.r[8], c.r[8], c.sa);
    mmi::pextlb(c.r[9], c.r[0], c.r[8]);
    set32(c.r[5], c.r[5].w[0] + c.r[12].w[0]);
    c.r[11].d[0] = c.r[11].d[0] | 32768ull;
    c.sa = (c.r[24].w[0] ^ 0u) & 15u;
    mmi::qfsrv(c.r[10], c.r[0], c.r[8], c.sa);
    mmi::pextlb(c.r[8], c.r[0], c.r[10]);
    c.budget -= 14;
    { const bool t = c.r[7].d[0] == 0ull; mmi::paddh(c.r[15], c.r[9], c.r[8]);  if (t) { goto L_002CC4A4; } }
L_002CC450:
    set32(c.r[6], c.r[6].w[0] + c.r[12].w[0]);
    c.r[8].d[0] = ld64((c.r[5].w[0]));
    c.r[9].d[0] = ld64((c.r[6].w[0]));
    mmi::pcpyld(c.r[8], c.r[9], c.r[8]);
    c.sa = (c.r[13].w[0] ^ 0u) & 15u;
    mmi::qfsrv(c.r[8], c.r[8], c.r[8], c.sa);
    mmi::pextlb(c.r[9], c.r[0], c.r[8]);
    set32(c.r[7], c.r[7].w[0] - 1u);
    set32(c.r[5], c.r[5].w[0] + c.r[12].w[0]);
    c.sa = (c.r[24].w[0] ^ 0u) & 15u;
    mmi::qfsrv(c.r[10], c.r[0], c.r[8], c.sa);
    mmi::pextlb(c.r[8], c.r[0], c.r[10]);
    mmi::paddh(c.r[10], c.r[9], c.r[8]);
    mmi::paddh(c.r[9], c.r[10], c.r[15]);
    mmi::por(c.r[15], c.r[10], c.r[0]);
    mmi::paddh(c.r[10], c.r[9], c.r[25]);
    set32(c.r[8], c.r[12].w[0] << 1);
    mmi::psrlh(c.r[10], c.r[10], 2u);
    st128((c.r[14].w[0]) & ~15u, c.r[10]);
    c.budget -= 21;
    { const bool t = c.r[7].sd[0] > 0; set32(c.r[14], c.r[14].w[0] + c.r[8].w[0]);  if (t) { if (c.budget < 0 && preempt(c)) { c.pc = 0x002CC450u | kUnwind; return; } goto L_002CC450; } }
L_002CC4A4:
    mmi::psrah(c.r[10], c.r[11], 15u);
    set32(c.r[5], c.r[5].w[0] + 320u);
    set32(c.r[7], ld32((c.r[4].w[0] + 12u)));
    set32(c.r[6], c.r[6].w[0] + 320u);
    c.r[10].d[0] = c.r[10].d[0] & c.r[7].d[0];
    c.budget -= 7;
    { const bool t = c.r[10].d[0] != 0ull; c.r[11].d[0] = c.r[11].d[0] & 32767ull;  if (t) { if (c.budget < 0 && preempt(c)) { c.pc = 0x002CC450u | kUnwind; return; } goto L_002CC450; } }
    set32(c.r[5], ld32((c.r[4].w[0] + 20u)));
    set32(c.r[6], ld32((c.r[4].w[0] + 24u)));
    set32(c.r[14], ld32((c.r[4].w[0])));
    set32(c.r[5], c.r[5].w[0] + 64u);
    set32(c.r[6], c.r[6].w[0] + 64u);
    set32(c.r[14], c.r[14].w[0] + 128u);
    c.r[10].d[0] = c.r[11].d[0] & 1ull;
    c.budget -= 9;
    { const bool t = c.r[10].d[0] != 0ull; c.r[11].d[0] = c.r[11].d[0] & 65534ull;  if (t) { if (c.budget < 0 && preempt(c)) { c.pc = 0x002CC418u | kUnwind; return; } goto L_002CC418; } }
    c.budget -= 2;
    { const std::uint32_t t = c.r[31].w[0];  c.pc = t; return; }
L_002CC4F0:
    set32(c.r[5], ld32((c.r[4].w[0] + 20u)));
    set32(c.r[6], ld32((c.r[4].w[0] + 24u)));
    set32(c.r[7], ld32((c.r[4].w[0] + 8u)));
    set32(c.r[14], ld32((c.r[4].w[0])));
    set32(c.r[13], ld32((c.r[4].w[0] + 4u)));
    set32(c.r[9], ld32((c.r[4].w[0] + 16u)));
    set32(c.r[8], c.r[9].w[0] << 1);
    set32(c.r[11], 0u - 1u);
    c.sa = (c.r[13].w[0] ^ 0u) & 15u;
    c.budget -= 9;
L_002CC514:
    ld128((c.r[5].w[0]) & ~15u, c.r[10]);
    ld128((c.r[6].w[0]) & ~15u, c.r[15]);
    mmi::qfsrv(c.r[2], c.r[15], c.r[10], c.sa);
    mmi::pextlb(c.r[10], c.r[0], c.r[2]);
    mmi::pextub(c.r[15], c.r[0], c.r[2]);
    ld128((c.r[14].w[0]) & ~15u, c.r[2]);
    ld128((c.r[14].w[0] + 16u) & ~15u, c.r[3]);
    mmi::paddh(c.r[2], c.r[2], c.r[10]);
    mmi::paddh(c.r[3], c.r[3], c.r[15]);
    mmi::pnor(c.r[25], c.r[0], c.r[0]);
    mmi::psrlh(c.r[25], c.r[25], 15u);
    mmi::paddh(c.r[10], c.r[2], c.r[25]);
    mmi::psrlh(c.r[2], c.r[10], 1u);
    mmi::paddh(c.r[10], c.r[3], c.r[25]);
    mmi::psrlh(c.r[3], c.r[10], 1u);
    st128((c.r[14].w[0]) & ~15u, c.r[2]);
    st128((c.r[14].w[0] + 16u) & ~15u, c.r[3]);
    set32(c.r[7], c.r[7].w[0] - 1u);
    set32(c.r[5], c.r[5].w[0] + c.r[9].w[0]);
    set32(c.r[14], c.r[14].w[0] + c.r[8].w[0]);
    c.budget -= 22;
    { const bool t = c.r[7].sd[0] > 0; set32(c.r[6], c.r[6].w[0] + c.r[9].w[0]);  if (t) { if (c.budget < 0 && preempt(c)) { c.pc = 0x002CC514u | kUnwind; return; } goto L_002CC514; } }
    set32(c.r[5], c.r[5].w[0] + 128u);
    set32(c.r[6], c.r[6].w[0] + 128u);
    set32(c.r[7], ld32((c.r[4].w[0] + 12u)));
    c.r[12].d[0] = c.r[11].d[0] & c.r[7].d[0];
    c.budget -= 6;
    { const bool t = c.r[12].d[0] != 0ull; c.r[11].d[0] = 0ull + 0ull;  if (t) { if (c.budget < 0 && preempt(c)) { c.pc = 0x002CC514u | kUnwind; return; } goto L_002CC514; } }
    c.budget -= 2;
    { const std::uint32_t t = c.r[31].w[0];  c.pc = t; return; }
L_002CC590:
    set32(c.r[5], ld32((c.r[4].w[0] + 20u)));
    set32(c.r[6], ld32((c.r[4].w[0] + 24u)));
    set32(c.r[14], ld32((c.r[4].w[0])));
    set32(c.r[13], ld32((c.r[4].w[0] + 4u)));
    set32(c.r[12], 0u - 1u);
    set32(c.r[3], ld32((c.r[4].w[0] + 16u)));
    set32(c.r[2], c.r[3].w[0] << 1);
    c.sa = (c.r[13].w[0] ^ 0u) & 15u;
    c.budget -= 8;
L_002CC5B0:
    set32(c.r[7], ld32((c.r[4].w[0] + 8u)));
    set32(c.r[11], 0u - 1u);
    c.budget -= 2;
L_002CC5B8:
    c.r[8].d[0] = ld64((c.r[5].w[0]));
    c.r[9].d[0] = ld64((c.r[6].w[0]));
    mmi::pcpyld(c.r[8], c.r[9], c.r[8]);
    mmi::qfsrv(c.r[8], c.r[8], c.r[8], c.sa);
    mmi::pextlb(c.r[9], c.r[0], c.r[8]);
    set32(c.r[7], c.r[7].w[0] - 1u);
    set32(c.r[5], c.r[5].w[0] + c.r[3].w[0]);
    set32(c.r[6], c.r[6].w[0] + c.r[3].w[0]);
    ld128((c.r[14].w[0]) & ~15u, c.r[8]);
    mmi::paddh(c.r[10], c.r[9], c.r[8]);
    mmi::pcgth(c.r[9], c.r[10], c.r[0]);
    mmi::psrlh(c.r[9], c.r[9], 15u);
    mmi::paddh(c.r[10], c.r[10], c.r[9]);
    mmi::psrlh(c.r[10], c.r[10], 1u);
    st128((c.r[14].w[0]) & ~15u, c.r[10]);
    c.budget -= 17;
    { const bool t = c.r[7].sd[0] > 0; set32(c.r[14], c.r[14].w[0] + c.r[2].w[0]);  if (t) { if (c.budget < 0 && preempt(c)) { c.pc = 0x002CC5B8u | kUnwind; return; } goto L_002CC5B8; } }
    set32(c.r[5], c.r[5].w[0] + 320u);
    set32(c.r[6], c.r[6].w[0] + 320u);
    set32(c.r[7], ld32((c.r[4].w[0] + 12u)));
    c.r[10].d[0] = c.r[11].d[0] & c.r[7].d[0];
    c.budget -= 6;
    { const bool t = c.r[10].d[0] != 0ull; c.r[11].d[0] = 0ull + 0ull;  if (t) { if (c.budget < 0 && preempt(c)) { c.pc = 0x002CC5B8u | kUnwind; return; } goto L_002CC5B8; } }
    set32(c.r[5], ld32((c.r[4].w[0] + 20u)));
    set32(c.r[6], ld32((c.r[4].w[0] + 24u)));
    set32(c.r[14], ld32((c.r[4].w[0])));
    set32(c.r[5], c.r[5].w[0] + 64u);
    set32(c.r[6], c.r[6].w[0] + 64u);
    set32(c.r[14], c.r[14].w[0] + 128u);
    c.budget -= 8;
    { const bool t = c.r[12].d[0] != 0ull; c.r[12].d[0] = 0ull + 0ull;  if (t) { if (c.budget < 0 && preempt(c)) { c.pc = 0x002CC5B0u | kUnwind; return; } goto L_002CC5B0; } }
    c.budget -= 2;
    { const std::uint32_t t = c.r[31].w[0];  c.pc = t; return; }
L_002CC640:
    mmi::pnor(c.r[25], c.r[0], c.r[0]);
    mmi::psrlh(c.r[25], c.r[25], 15u);
    set32(c.r[5], ld32((c.r[4].w[0] + 20u)));
    set32(c.r[6], ld32((c.r[4].w[0] + 24u)));
    set32(c.r[7], ld32((c.r[4].w[0] + 8u)));
    set32(c.r[14], ld32((c.r[4].w[0])));
    set32(c.r[13], ld32((c.r[4].w[0] + 4u)));
    set32(c.r[12], ld32((c.r[4].w[0] + 16u)));
    ld128((c.r[5].w[0]) & ~15u, c.r[8]);
    ld128((c.r[6].w[0]) & ~15u, c.r[9]);
    c.sa = (c.r[13].w[0] ^ 0u) & 15u;
    mmi::qfsrv(c.r[10], c.r[9], c.r[8], c.sa);
    set32(c.r[24], c.r[12].w[0] << 1);
    mmi::pextlb(c.r[8], c.r[0], c.r[10]);
    set32(c.r[11], 0u - 1u);
    c.budget -= 17;
    { const bool t = c.r[7].d[0] == 0ull; mmi::pextub(c.r[9], c.r[0], c.r[10]);  if (t) { goto L_002CC6FC; } }
L_002CC684:
    set32(c.r[5], c.r[5].w[0] + c.r[12].w[0]);
    set32(c.r[6], c.r[6].w[0] + c.r[12].w[0]);
    ld128((c.r[5].w[0]) & ~15u, c.r[10]);
    ld128((c.r[6].w[0]) & ~15u, c.r[15]);
    mmi::qfsrv(c.r[2], c.r[15], c.r[10], c.sa);
    mmi::pextlb(c.r[10], c.r[0], c.r[2]);
    set32(c.r[7], c.r[7].w[0] - 1u);
    mmi::pextub(c.r[15], c.r[0], c.r[2]);
    mmi::paddh(c.r[2], c.r[8], c.r[10]);
    mmi::paddh(c.r[3], c.r[9], c.r[15]);
    mmi::por(c.r[8], c.r[10], c.r[0]);
    mmi::por(c.r[9], c.r[15], c.r[0]);
    mmi::paddh(c.r[2], c.r[2], c.r[25]);
    mmi::paddh(c.r[3], c.r[3], c.r[25]);
    mmi::psrlh(c.r[2], c.r[2], 1u);
    mmi::psrlh(c.r[3], c.r[3], 1u);
    ld128((c.r[14].w[0]) & ~15u, c.r[10]);
    ld128((c.r[14].w[0] + 16u) & ~15u, c.r[15]);
    mmi::paddh(c.r[2], c.r[2], c.r[10]);
    mmi::paddh(c.r[3], c.r[3], c.r[15]);
    mmi::paddh(c.r[10], c.r[2], c.r[25]);
    mmi::psrlh(c.r[2], c.r[10], 1u);
    mmi::pcgth(c.r[10], c.r[3], c.r[0]);
    mmi::psrlh(c.r[10], c.r[10], 15u);
    mmi::paddh(c.r[10], c.r[3], c.r[10]);
    mmi::psrlh(c.r[3], c.r[10], 1u);
    st128((c.r[14].w[0]) & ~15u, c.r[2]);
    st128((c.r[14].w[0] + 16u) & ~15u, c.r[3]);
    c.budget -= 30;
    { const bool t = c.r[7].sd[0] > 0; set32(c.r[14], c.r[14].w[0] + c.r[24].w[0]);  if (t) { if (c.budget < 0 && preempt(c)) { c.pc = 0x002CC684u | kUnwind; return; } goto L_002CC684; } }
L_002CC6FC:
    set32(c.r[5], c.r[5].w[0] + 128u);
    set32(c.r[6], c.r[6].w[0] + 128u);
    set32(c.r[7], ld32((c.r[4].w[0] + 12u)));
    c.r[10].d[0] = c.r[11].d[0] & c.r[7].d[0];
    c.budget -= 6;
    { const bool t = c.r[10].d[0] != 0ull; c.r[11].d[0] = 0ull + 0ull;  if (t) { if (c.budget < 0 && preempt(c)) { c.pc = 0x002CC684u | kUnwind; return; } goto L_002CC684; } }
    c.budget -= 2;
    { const std::uint32_t t = c.r[31].w[0];  c.pc = t; return; }
L_002CC720:
    mmi::pnor(c.r[25], c.r[0], c.r[0]);
    mmi::psrlh(c.r[25], c.r[25], 15u);
    set32(c.r[5], ld32((c.r[4].w[0] + 20u)));
    set32(c.r[6], ld32((c.r[4].w[0] + 24u)));
    set32(c.r[14], ld32((c.r[4].w[0])));
    set32(c.r[13], ld32((c.r[4].w[0] + 4u)));
    set32(c.r[12], ld32((c.r[4].w[0] + 16u)));
    set32(c.r[11], 0u + 1u);
    set32(c.r[24], c.r[12].w[0] << 1);
    c.sa = (c.r[13].w[0] ^ 0u) & 15u;
    c.budget -= 10;
L_002CC748:
    set32(c.r[7], ld32((c.r[4].w[0] + 8u)));
    c.r[8].d[0] = ld64((c.r[5].w[0]));
    c.r[9].d[0] = ld64((c.r[6].w[0]));
    mmi::pcpyld(c.r[8], c.r[9], c.r[8]);
    mmi::qfsrv(c.r[8], c.r[8], c.r[8], c.sa);
    c.r[11].d[0] = c.r[11].d[0] | 32768ull;
    c.budget -= 8;
    { const bool t = c.r[7].d[0] == 0ull; mmi::pextlb(c.r[15], c.r[0], c.r[8]);  if (t) { goto L_002CC7BC; } }
L_002CC768:
    set32(c.r[5], c.r[5].w[0] + c.r[12].w[0]);
    set32(c.r[6], c.r[6].w[0] + c.r[12].w[0]);
    c.r[8].d[0] = ld64((c.r[5].w[0]));
    c.r[9].d[0] = ld64((c.r[6].w[0]));
    mmi::pcpyld(c.r[8], c.r[9], c.r[8]);
    mmi::qfsrv(c.r[8], c.r[8], c.r[8], c.sa);
    mmi::pextlb(c.r[10], c.r[0], c.r[8]);
    set32(c.r[7], c.r[7].w[0] - 1u);
    mmi::paddh(c.r[9], c.r[10], c.r[15]);
    mmi::por(c.r[15], c.r[10], c.r[0]);
    mmi::paddh(c.r[10], c.r[9], c.r[25]);
    mmi::psrlh(c.r[10], c.r[10], 1u);
    ld128((c.r[14].w[0]) & ~15u, c.r[8]);
    mmi::paddh(c.r[10], c.r[10], c.r[8]);
    mmi::pcgth(c.r[9], c.r[10], c.r[0]);
    mmi::psrlh(c.r[9], c.r[9], 15u);
    mmi::paddh(c.r[10], c.r[10], c.r[9]);
    mmi::psrlh(c.r[10], c.r[10], 1u);
    st128((c.r[14].w[0]) & ~15u, c.r[10]);
    c.budget -= 21;
    { const bool t = c.r[7].sd[0] > 0; set32(c.r[14], c.r[14].w[0] + c.r[24].w[0]);  if (t) { if (c.budget < 0 && preempt(c)) { c.pc = 0x002CC768u | kUnwind; return; } goto L_002CC768; } }
L_002CC7BC:
    mmi::psrah(c.r[10], c.r[11], 15u);
    set32(c.r[5], c.r[5].w[0] + 320u);
    set32(c.r[7], ld32((c.r[4].w[0] + 12u)));
    set32(c.r[6], c.r[6].w[0] + 320u);
    c.r[10].d[0] = c.r[10].d[0] & c.r[7].d[0];
    c.budget -= 7;
    { const bool t = c.r[10].d[0] != 0ull; c.r[11].d[0] = c.r[11].d[0] & 32767ull;  if (t) { if (c.budget < 0 && preempt(c)) { c.pc = 0x002CC768u | kUnwind; return; } goto L_002CC768; } }
    set32(c.r[5], ld32((c.r[4].w[0] + 20u)));
    set32(c.r[6], ld32((c.r[4].w[0] + 24u)));
    set32(c.r[14], ld32((c.r[4].w[0])));
    set32(c.r[5], c.r[5].w[0] + 64u);
    set32(c.r[6], c.r[6].w[0] + 64u);
    set32(c.r[14], c.r[14].w[0] + 128u);
    c.r[10].d[0] = c.r[11].d[0] & 1ull;
    c.budget -= 9;
    { const bool t = c.r[10].d[0] != 0ull; c.r[11].d[0] = c.r[11].d[0] & 65534ull;  if (t) { if (c.budget < 0 && preempt(c)) { c.pc = 0x002CC748u | kUnwind; return; } goto L_002CC748; } }
    c.budget -= 2;
    { const std::uint32_t t = c.r[31].w[0];  c.pc = t; return; }
L_002CC808:
    mmi::pnor(c.r[25], c.r[0], c.r[0]);
    mmi::psrlh(c.r[25], c.r[25], 15u);
    set32(c.r[5], ld32((c.r[4].w[0] + 20u)));
    set32(c.r[6], ld32((c.r[4].w[0] + 24u)));
    set32(c.r[7], ld32((c.r[4].w[0] + 8u)));
    set32(c.r[14], ld32((c.r[4].w[0])));
    set32(c.r[13], ld32((c.r[4].w[0] + 4u)));
    set32(c.r[24], 0u + 1u);
    set32(c.r[9], ld32((c.r[4].w[0] + 16u)));
    set32(c.r[8], c.r[9].w[0] << 1);
    set32(c.r[11], 0u - 1u);
    c.budget -= 11;
L_002CC834:
    ld128((c.r[5].w[0]) & ~15u, c.r[10]);
    ld128((c.r[6].w[0]) & ~15u, c.r[15]);
    c.sa = (c.r[13].w[0] ^ 0u) & 15u;
    mmi::qfsrv(c.r[2], c.r[15], c.r[10], c.sa);
    mmi::qfsrv(c.r[3], c.r[10], c.r[15], c.sa);
    mmi::pextlb(c.r[10], c.r[0], c.r[2]);
    set32(c.r[7], c.r[7].w[0] - 1u);
    mmi::pextub(c.r[15], c.r[0], c.r[2]);
    c.sa = (c.r[24].w[0] ^ 0u) & 15u;
    mmi::qfsrv(c.r[3], c.r[3], c.r[2], c.sa);
    mmi::pextlb(c.r[2], c.r[0], c.r[3]);
    mmi::pextub(c.r[3], c.r[0], c.r[3]);
    mmi::paddh(c.r[10], c.r[10], c.r[2]);
    mmi::paddh(c.r[15], c.r[15], c.r[3]);
    mmi::paddh(c.r[2], c.r[10], c.r[25]);
    mmi::paddh(c.r[3], c.r[15], c.r[25]);
    mmi::psrlh(c.r[2], c.r[2], 1u);
    mmi::psrlh(c.r[3], c.r[3], 1u);
    ld128((c.r[14].w[0]) & ~15u, c.r[10]);
    ld128((c.r[14].w[0] + 16u) & ~15u, c.r[15]);
    mmi::paddh(c.r[2], c.r[2], c.r[10]);
    mmi::paddh(c.r[3], c.r[3], c.r[15]);
    mmi::paddh(c.r[10], c.r[2], c.r[25]);
    mmi::psrlh(c.r[2], c.r[10], 1u);
    mmi::pcgth(c.r[10], c.r[3], c.r[0]);
    mmi::psrlh(c.r[10], c.r[10], 15u);
    mmi::paddh(c.r[10], c.r[3], c.r[10]);
    mmi::psrlh(c.r[3], c.r[10], 1u);
    st128((c.r[14].w[0]) & ~15u, c.r[2]);
    st128((c.r[14].w[0] + 16u) & ~15u, c.r[3]);
    set32(c.r[5], c.r[5].w[0] + c.r[9].w[0]);
    set32(c.r[6], c.r[6].w[0] + c.r[9].w[0]);
    c.budget -= 34;
    { const bool t = c.r[7].sd[0] > 0; set32(c.r[14], c.r[14].w[0] + c.r[8].w[0]);  if (t) { if (c.budget < 0 && preempt(c)) { c.pc = 0x002CC834u | kUnwind; return; } goto L_002CC834; } }
    set32(c.r[5], c.r[5].w[0] + 128u);
    set32(c.r[6], c.r[6].w[0] + 128u);
    set32(c.r[7], ld32((c.r[4].w[0] + 12u)));
    c.r[12].d[0] = c.r[11].d[0] & c.r[7].d[0];
    c.budget -= 6;
    { const bool t = c.r[12].d[0] != 0ull; c.r[11].d[0] = 0ull + 0ull;  if (t) { if (c.budget < 0 && preempt(c)) { c.pc = 0x002CC834u | kUnwind; return; } goto L_002CC834; } }
    c.budget -= 2;
    { const std::uint32_t t = c.r[31].w[0];  c.pc = t; return; }
L_002CC8E0:
    mmi::pnor(c.r[25], c.r[0], c.r[0]);
    mmi::psrlh(c.r[25], c.r[25], 15u);
    set32(c.r[5], ld32((c.r[4].w[0] + 20u)));
    set32(c.r[6], ld32((c.r[4].w[0] + 24u)));
    set32(c.r[14], ld32((c.r[4].w[0])));
    set32(c.r[13], ld32((c.r[4].w[0] + 4u)));
    set32(c.r[24], 0u + 1u);
    set32(c.r[12], 0u - 1u);
    set32(c.r[3], ld32((c.r[4].w[0] + 16u)));
    set32(c.r[2], c.r[3].w[0] << 1);
    c.budget -= 10;
L_002CC908:
    set32(c.r[7], ld32((c.r[4].w[0] + 8u)));
    set32(c.r[11], 0u - 1u);
    c.budget -= 2;
L_002CC910:
    c.r[8].d[0] = ld64((c.r[5].w[0]));
    c.r[9].d[0] = ld64((c.r[6].w[0]));
    mmi::pcpyld(c.r[8], c.r[9], c.r[8]);
    c.sa = (c.r[13].w[0] ^ 0u) & 15u;
    mmi::qfsrv(c.r[8], c.r[8], c.r[8], c.sa);
    mmi::pextlb(c.r[9], c.r[0], c.r[8]);
    set32(c.r[7], c.r[7].w[0] - 1u);
    set32(c.r[5], c.r[5].w[0] + c.r[3].w[0]);
    set32(c.r[6], c.r[6].w[0] + c.r[3].w[0]);
    c.sa = (c.r[24].w[0] ^ 0u) & 15u;
    mmi::qfsrv(c.r[10], c.r[0], c.r[8], c.sa);
    mmi::pextlb(c.r[8], c.r[0], c.r[10]);
    mmi::paddh(c.r[10], c.r[9], c.r[8]);
    mmi::paddh(c.r[10], c.r[10], c.r[25]);
    mmi::psrlh(c.r[10], c.r[10], 1u);
    ld128((c.r[14].w[0]) & ~15u, c.r[8]);
    mmi::paddh(c.r[10], c.r[10], c.r[8]);
    mmi::pcgth(c.r[9], c.r[10], c.r[0]);
    mmi::psrlh(c.r[9], c.r[9], 15u);
    mmi::paddh(c.r[10], c.r[10], c.r[9]);
    mmi::psrlh(c.r[10], c.r[10], 1u);
    st128((c.r[14].w[0]) & ~15u, c.r[10]);
    c.budget -= 24;
    { const bool t = c.r[7].sd[0] > 0; set32(c.r[14], c.r[14].w[0] + c.r[2].w[0]);  if (t) { if (c.budget < 0 && preempt(c)) { c.pc = 0x002CC910u | kUnwind; return; } goto L_002CC910; } }
    set32(c.r[5], c.r[5].w[0] + 320u);
    set32(c.r[6], c.r[6].w[0] + 320u);
    set32(c.r[7], ld32((c.r[4].w[0] + 12u)));
    c.r[10].d[0] = c.r[11].d[0] & c.r[7].d[0];
    c.budget -= 6;
    { const bool t = c.r[10].d[0] != 0ull; c.r[11].d[0] = 0ull + 0ull;  if (t) { if (c.budget < 0 && preempt(c)) { c.pc = 0x002CC910u | kUnwind; return; } goto L_002CC910; } }
    set32(c.r[5], ld32((c.r[4].w[0] + 20u)));
    set32(c.r[6], ld32((c.r[4].w[0] + 24u)));
    set32(c.r[14], ld32((c.r[4].w[0])));
    set32(c.r[5], c.r[5].w[0] + 64u);
    set32(c.r[6], c.r[6].w[0] + 64u);
    set32(c.r[14], c.r[14].w[0] + 128u);
    c.budget -= 8;
    { const bool t = c.r[12].d[0] != 0ull; c.r[12].d[0] = 0ull + 0ull;  if (t) { if (c.budget < 0 && preempt(c)) { c.pc = 0x002CC908u | kUnwind; return; } goto L_002CC908; } }
    c.budget -= 2;
    { const std::uint32_t t = c.r[31].w[0];  c.pc = t; return; }
L_002CC9B0:
    mmi::pnor(c.r[25], c.r[0], c.r[0]);
    mmi::psrlh(c.r[25], c.r[25], 15u);
    mmi::psllh(c.r[25], c.r[25], 1u);
    set32(c.r[5], ld32((c.r[4].w[0] + 20u)));
    set32(c.r[6], ld32((c.r[4].w[0] + 24u)));
    set32(c.r[7], ld32((c.r[4].w[0] + 8u)));
    set32(c.r[14], ld32((c.r[4].w[0])));
    set32(c.r[13], ld32((c.r[4].w[0] + 4u)));
    set32(c.r[24], ld32((c.r[4].w[0] + 16u)));
    set32(c.r[12], 0u + 1u);
    ld128((c.r[5].w[0]) & ~15u, c.r[8]);
    ld128((c.r[6].w[0]) & ~15u, c.r[9]);
    c.sa = (c.r[13].w[0] ^ 0u) & 15u;
    mmi::qfsrv(c.r[10], c.r[9], c.r[8], c.sa);
    mmi::qfsrv(c.r[15], c.r[8], c.r[9], c.sa);
    mmi::pextlb(c.r[8], c.r[0], c.r[10]);
    mmi::pextub(c.r[9], c.r[0], c.r[10]);
    set32(c.r[11], 0u - 1u);
    c.sa = (c.r[12].w[0] ^ 0u) & 15u;
    mmi::qfsrv(c.r[15], c.r[15], c.r[10], c.sa);
    mmi::pextlb(c.r[10], c.r[0], c.r[15]);
    mmi::pextub(c.r[15], c.r[0], c.r[15]);
    mmi::paddh(c.r[8], c.r[8], c.r[10]);
    c.budget -= 25;
    { const bool t = c.r[7].d[0] == 0ull; mmi::paddh(c.r[9], c.r[9], c.r[15]);  if (t) { goto L_002CCAB0; } }
L_002CCA14:
    set32(c.r[5], c.r[5].w[0] + c.r[24].w[0]);
    set32(c.r[6], c.r[6].w[0] + c.r[24].w[0]);
    ld128((c.r[5].w[0]) & ~15u, c.r[10]);
    ld128((c.r[6].w[0]) & ~15u, c.r[15]);
    c.sa = (c.r[13].w[0] ^ 0u) & 15u;
    mmi::qfsrv(c.r[2], c.r[15], c.r[10], c.sa);
    mmi::qfsrv(c.r[3], c.r[10], c.r[15], c.sa);
    mmi::pextlb(c.r[10], c.r[0], c.r[2]);
    set32(c.r[7], c.r[7].w[0] - 1u);
    mmi::pextub(c.r[15], c.r[0], c.r[2]);
    c.sa = (c.r[12].w[0] ^ 0u) & 15u;
    mmi::qfsrv(c.r[3], c.r[3], c.r[2], c.sa);
    mmi::pextlb(c.r[2], c.r[0], c.r[3]);
    mmi::pextub(c.r[3], c.r[0], c.r[3]);
    mmi::paddh(c.r[10], c.r[10], c.r[2]);
    mmi::paddh(c.r[15], c.r[15], c.r[3]);
    mmi::paddh(c.r[2], c.r[8], c.r[10]);
    mmi::paddh(c.r[3], c.r[9], c.r[15]);
    mmi::por(c.r[8], c.r[10], c.r[0]);
    mmi::por(c.r[9], c.r[15], c.r[0]);
    mmi::paddh(c.r[2], c.r[2], c.r[25]);
    mmi::paddh(c.r[3], c.r[3], c.r[25]);
    mmi::psrlh(c.r[2], c.r[2], 2u);
    mmi::psrlh(c.r[3], c.r[3], 2u);
    ld128((c.r[14].w[0]) & ~15u, c.r[10]);
    ld128((c.r[14].w[0] + 16u) & ~15u, c.r[15]);
    mmi::paddh(c.r[2], c.r[2], c.r[10]);
    mmi::paddh(c.r[3], c.r[3], c.r[15]);
    mmi::pnor(c.r[25], c.r[0], c.r[0]);
    mmi::psrlh(c.r[25], c.r[25], 15u);
    mmi::paddh(c.r[10], c.r[2], c.r[25]);
    mmi::psrlh(c.r[2], c.r[10], 1u);
    mmi::paddh(c.r[10], c.r[3], c.r[25]);
    mmi::psrlh(c.r[3], c.r[10], 1u);
    st128((c.r[14].w[0]) & ~15u, c.r[2]);
    set32(c.r[10], c.r[24].w[0] << 1);
    st128((c.r[14].w[0] + 16u) & ~15u, c.r[3]);
    c.budget -= 39;
    { const bool t = c.r[7].sd[0] > 0; set32(c.r[14], c.r[14].w[0] + c.r[10].w[0]);  if (t) { if (c.budget < 0 && preempt(c)) { c.pc = 0x002CCA14u | kUnwind; return; } goto L_002CCA14; } }
L_002CCAB0:
    set32(c.r[5], c.r[5].w[0] + 128u);
    set32(c.r[6], c.r[6].w[0] + 128u);
    set32(c.r[7], ld32((c.r[4].w[0] + 12u)));
    c.r[10].d[0] = c.r[11].d[0] & c.r[7].d[0];
    c.budget -= 6;
    { const bool t = c.r[10].d[0] != 0ull; c.r[11].d[0] = 0ull + 0ull;  if (t) { if (c.budget < 0 && preempt(c)) { c.pc = 0x002CCA14u | kUnwind; return; } goto L_002CCA14; } }
    c.budget -= 2;
    { const std::uint32_t t = c.r[31].w[0];  c.pc = t; return; }
L_002CCAD0:
    mmi::pnor(c.r[25], c.r[0], c.r[0]);
    mmi::psrlh(c.r[25], c.r[25], 15u);
    mmi::psllh(c.r[25], c.r[25], 1u);
    set32(c.r[5], ld32((c.r[4].w[0] + 20u)));
    set32(c.r[6], ld32((c.r[4].w[0] + 24u)));
    set32(c.r[14], ld32((c.r[4].w[0])));
    set32(c.r[13], ld32((c.r[4].w[0] + 4u)));
    set32(c.r[12], ld32((c.r[4].w[0] + 16u)));
    set32(c.r[24], 0u + 1u);
    set32(c.r[11], 0u + 1u);
    c.budget -= 10;
L_002CCAF8:
    set32(c.r[7], ld32((c.r[4].w[0] + 8u)));
    c.r[8].d[0] = ld64((c.r[5].w[0]));
    c.r[9].d[0] = ld64((c.r[6].w[0]));
    mmi::pcpyld(c.r[8], c.r[9], c.r[8]);
    c.sa = (c.r[13].w[0] ^ 0u) & 15u;
    mmi::qfsrv(c.r[8], c.r[8], c.r[8], c.sa);
    mmi::pextlb(c.r[9], c.r[0], c.r[8]);
    set32(c.r[5], c.r[5].w[0] + c.r[12].w[0]);
    c.r[11].d[0] = c.r[11].d[0] | 32768ull;
    c.sa = (c.r[24].w[0] ^ 0u) & 15u;
    mmi::qfsrv(c.r[10], c.r[0], c.r[8], c.sa);
    mmi::pextlb(c.r[8], c.r[0], c.r[10]);
    c.budget -= 14;
    { const bool t = c.r[7].d[0] == 0ull; mmi::paddh(c.r[15], c.r[9], c.r[8]);  if (t) { goto L_002CCB9C; } }
L_002CCB30:
    set32(c.r[6], c.r[6].w[0] + c.r[12].w[0]);
    c.r[8].d[0] = ld64((c.r[5].w[0]));
    c.r[9].d[0] = ld64((c.r[6].w[0]));
    mmi::pcpyld(c.r[8], c.r[9], c.r[8]);
    c.sa = (c.r[13].w[0] ^ 0u) & 15u;
    mmi::qfsrv(c.r[8], c.r[8], c.r[8], c.sa);
    mmi::pextlb(c.r[9], c.r[0], c.r[8]);
    set32(c.r[7], c.r[7].w[0] - 1u);
    set32(c.r[5], c.r[5].w[0] + c.r[12].w[0]);
    c.sa = (c.r[24].w[0] ^ 0u) & 15u;
    mmi::qfsrv(c.r[10], c.r[0], c.r[8], c.sa);
    mmi::pextlb(c.r[8], c.r[0], c.r[10]);
    mmi::paddh(c.r[10], c.r[9], c.r[8]);
    mmi::paddh(c.r[9], c.r[10], c.r[15]);
    mmi::por(c.r[15], c.r[10], c.r[0]);
    mmi::paddh(c.r[10], c.r[9], c.r[25]);
    mmi::psrlh(c.r[10], c.r[10], 2u);
    ld128((c.r[14].w[0]) & ~15u, c.r[8]);
    mmi::paddh(c.r[10], c.r[10], c.r[8]);
    mmi::pcgth(c.r[9], c.r[10], c.r[0]);
    mmi::psrlh(c.r[9], c.r[9], 15u);
    mmi::paddh(c.r[10], c.r[10], c.r[9]);
    set32(c.r[8], c.r[12].w[0] << 1);
    mmi::psrlh(c.r[10], c.r[10], 1u);
    st128((c.r[14].w[0]) & ~15u, c.r[10]);
    c.budget -= 27;
    { const bool t = c.r[7].sd[0] > 0; set32(c.r[14], c.r[14].w[0] + c.r[8].w[0]);  if (t) { if (c.budget < 0 && preempt(c)) { c.pc = 0x002CCB30u | kUnwind; return; } goto L_002CCB30; } }
L_002CCB9C:
    mmi::psrah(c.r[10], c.r[11], 15u);
    set32(c.r[5], c.r[5].w[0] + 320u);
    set32(c.r[7], ld32((c.r[4].w[0] + 12u)));
    set32(c.r[6], c.r[6].w[0] + 320u);
    c.r[10].d[0] = c.r[10].d[0] & c.r[7].d[0];
    c.budget -= 7;
    { const bool t = c.r[10].d[0] != 0ull; c.r[11].d[0] = c.r[11].d[0] & 32767ull;  if (t) { if (c.budget < 0 && preempt(c)) { c.pc = 0x002CCB30u | kUnwind; return; } goto L_002CCB30; } }
    set32(c.r[5], ld32((c.r[4].w[0] + 20u)));
    set32(c.r[6], ld32((c.r[4].w[0] + 24u)));
    set32(c.r[14], ld32((c.r[4].w[0])));
    set32(c.r[5], c.r[5].w[0] + 64u);
    set32(c.r[6], c.r[6].w[0] + 64u);
    set32(c.r[14], c.r[14].w[0] + 128u);
    c.r[10].d[0] = c.r[11].d[0] & 1ull;
    c.budget -= 9;
    { const bool t = c.r[10].d[0] != 0ull; c.r[11].d[0] = c.r[11].d[0] & 65534ull;  if (t) { if (c.budget < 0 && preempt(c)) { c.pc = 0x002CCAF8u | kUnwind; return; } goto L_002CCAF8; } }
    c.budget -= 2;
    { const std::uint32_t t = c.r[31].w[0];  c.pc = t; return; }
L_002CCBE8:
    set32(c.r[12], 0u + 24u);
    c.r[10].sd[0] = static_cast<std::int32_t>(0x002D0000u);
    set32(c.r[10], c.r[10].w[0] - 13168u);
    ld128((c.r[10].w[0]) & ~15u, c.r[11]);
    c.budget -= 4;
L_002CCBF8:
    ld128((c.r[5].w[0]) & ~15u, c.r[8]);
    set32(c.r[12], c.r[12].w[0] - 1u);
    ld128((c.r[6].w[0]) & ~15u, c.r[13]);
    set32(c.r[4], c.r[4].w[0] + 16u);
    ld128((c.r[5].w[0] + 16u) & ~15u, c.r[9]);
    mmi::paddh(c.r[8], c.r[8], c.r[13]);
    ld128((c.r[6].w[0] + 16u) & ~15u, c.r[2]);
    mmi::pminh(c.r[8], c.r[8], c.r[11]);
    mmi::paddh(c.r[9], c.r[9], c.r[2]);
    mmi::pmaxh(c.r[8], c.r[8], c.r[0]);
    mmi::pminh(c.r[9], c.r[9], c.r[11]);
    set32(c.r[5], c.r[5].w[0] + 32u);
    mmi::pmaxh(c.r[9], c.r[9], c.r[0]);
    set32(c.r[6], c.r[6].w[0] + 32u);
    mmi::ppacb(c.r[10], c.r[9], c.r[8]);
    c.budget -= 17;
    { const bool t = c.r[12].d[0] != 0ull; st128((c.r[4].w[0] - 16u) & ~15u, c.r[10]);  if (t) { if (c.budget < 0 && preempt(c)) { c.pc = 0x002CCBF8u | kUnwind; return; } goto L_002CCBF8; } }
    c.budget -= 2;
    { const std::uint32_t t = c.r[31].w[0];  c.pc = t; return; }
L_002CCC48:
    set32(c.r[12], 0u + 24u);
    c.r[10].sd[0] = static_cast<std::int32_t>(0x002D0000u);
    set32(c.r[10], c.r[10].w[0] - 13168u);
    ld128((c.r[10].w[0]) & ~15u, c.r[11]);
    c.budget -= 4;
L_002CCC58:
    ld128((c.r[5].w[0]) & ~15u, c.r[8]);
    set32(c.r[12], c.r[12].w[0] - 1u);
    mmi::pminh(c.r[8], c.r[8], c.r[11]);
    ld128((c.r[5].w[0] + 16u) & ~15u, c.r[9]);
    mmi::pmaxh(c.r[8], c.r[8], c.r[0]);
    mmi::pminh(c.r[9], c.r[9], c.r[11]);
    set32(c.r[5], c.r[5].w[0] + 32u);
    mmi::pmaxh(c.r[9], c.r[9], c.r[0]);
    set32(c.r[4], c.r[4].w[0] + 16u);
    mmi::ppacb(c.r[10], c.r[9], c.r[8]);
    c.budget -= 12;
    { const bool t = c.r[12].d[0] != 0ull; st128((c.r[4].w[0] - 16u) & ~15u, c.r[10]);  if (t) { if (c.budget < 0 && preempt(c)) { c.pc = 0x002CCC58u | kUnwind; return; } goto L_002CCC58; } }
    c.budget -= 2;
L_002CCC90:
    c.budget -= 6;
    { const std::uint32_t t = c.r[31].w[0];  c.pc = t; return; }
L_002CCCA8:
    c.r[5].sd[0] = static_cast<std::int32_t>(0x10000000u);
    c.r[3].sd[0] = static_cast<std::int32_t>(0xFF7F0000u);
    c.r[5].d[0] = c.r[5].d[0] | 8208ull;
    c.r[3].d[0] = c.r[3].d[0] | 65535ull;
    set32(c.r[2], ld32((c.r[5].w[0])));
    set32(c.r[4], c.r[4].w[0] << 23);
    c.r[2].d[0] = c.r[2].d[0] & c.r[3].d[0];
    c.r[2].d[0] = c.r[2].d[0] | c.r[4].d[0];
    c.budget -= 10;
    { const std::uint32_t t = c.r[31].w[0]; st32((c.r[5].w[0]), c.r[2].w[0]);  c.pc = t; return; }
L_002CCCD0:
    set32(c.r[29], c.r[29].w[0] - 192u);
    st64((c.r[29].w[0] + 112u), c.r[19].d[0]);
    c.r[19].d[0] = c.r[4].d[0] + 0ull;
    st64((c.r[29].w[0] + 160u), c.r[22].d[0]);
    st64((c.r[29].w[0] + 176u), c.r[31].d[0]);
    st64((c.r[29].w[0] + 144u), c.r[21].d[0]);
    set32(c.r[22], 0u + 1u);
    st64((c.r[29].w[0] + 128u), c.r[20].d[0]);
    st64((c.r[29].w[0] + 96u), c.r[18].d[0]);
    st64((c.r[29].w[0] + 80u), c.r[17].d[0]);
    c.budget -= 12;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CCD00u); st64((c.r[29].w[0] + 64u), c.r[16].d[0]);  if (depth < kMaxDepth) unit_0073(c, 124u, depth + 1u); else { c.pc = 0x002CDEB0u; return; } if (c.pc != 0x002CCD00u) [[unlikely]] return; }
L_002CCD00:
    c.r[2].sd[0] = static_cast<std::int32_t>(0x10000000u);
    c.r[2].d[0] = c.r[2].d[0] | 45088ull;
    set32(c.r[3], ld32((c.r[2].w[0])));
    c.budget -= 5;
    { const bool t = c.r[3].d[0] == 0ull; c.r[2].sd[0] = static_cast<std::int32_t>(0x10000000u);  if (t) { goto L_002CCD94; } }
    c.r[2].d[0] = c.r[2].d[0] | 8208ull;
    set32(c.r[3], ld32((c.r[2].w[0])));
    c.r[3].d[0] = c.r[3].d[0] & 16384ull;
    c.budget -= 5;
    { const bool t = c.r[3].d[0] != 0ull; c.r[2].sd[0] = static_cast<std::int32_t>(0x10000000u);  if (t) { goto L_002CCD98; } }
    c.r[20].sd[0] = static_cast<std::int32_t>(0x10000000u);
    c.r[18].sd[0] = static_cast<std::int32_t>(0x10000000u);
    c.r[17].sd[0] = static_cast<std::int32_t>(0x10000000u);
    c.r[16].sd[0] = static_cast<std::int32_t>(0x10000000u);
    c.r[20].d[0] = c.r[20].d[0] | 46112ull;
    c.r[18].d[0] = c.r[18].d[0] | 46080ull;
    set32(c.r[21], 0u + 1u);
    c.r[17].d[0] = c.r[17].d[0] | 45088ull;
    c.r[16].d[0] = c.r[16].d[0] | 8208ull;
    c.budget -= 10;
L_002CCD50:
    set32(c.r[2], ld32((c.r[20].w[0])));
    c.budget -= 3;
    { const bool t = c.r[2].d[0] != 0ull;  if (t) { goto L_002CCD78; } }
    set32(c.r[2], ld32((c.r[18].w[0])));
    c.r[2].d[0] = c.r[2].d[0] & 256ull;
    c.budget -= 4;
    { const bool t = c.r[2].d[0] != 0ull; c.r[5].d[0] = c.r[29].d[0] + 0ull;  if (t) { goto L_002CCD78; } }
    set32(c.r[4], ld32((c.r[19].w[0] + 2136u)));
    c.budget -= 3;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CCD78u); st32((c.r[29].w[0]), c.r[21].w[0]);  if (depth < kMaxDepth) unit_0072(c, 197u, depth + 1u); else { c.pc = 0x002C9DE8u; return; } if (c.pc != 0x002CCD78u) [[unlikely]] return; }
L_002CCD78:
    set32(c.r[2], ld32((c.r[17].w[0])));
    c.budget -= 3;
    { const bool t = c.r[2].d[0] == 0ull; c.r[2].sd[0] = static_cast<std::int32_t>(0x10000000u);  if (t) { goto L_002CCD98; } }
    set32(c.r[2], ld32((c.r[16].w[0])));
    c.r[2].d[0] = c.r[2].d[0] & 16384ull;
    c.budget -= 4;
    { const bool t = c.r[2].d[0] == 0ull;  if (t) { if (c.budget < 0 && preempt(c)) { c.pc = 0x002CCD50u | kUnwind; return; } goto L_002CCD50; } }
L_002CCD94:
    c.r[2].sd[0] = static_cast<std::int32_t>(0x10000000u);
    c.budget -= 1;
L_002CCD98:
    c.r[4].sd[0] = static_cast<std::int32_t>(0x10000000u);
    c.r[4].d[0] = ld64((c.r[4].w[0] + 8240u));
    c.r[2].d[0] = c.r[2].d[0] | 8224ull;
    set32(c.r[2], ld32((c.r[2].w[0])));
    c.r[3].d[0] = c.r[4].d[0] << 32;
    c.r[3].d[0] = static_cast<std::uint64_t>(c.r[3].sd[0] >> 32);
    c.budget -= 8;
    { const bool t = c.r[4].sd[0] >= 0; st32((c.r[19].w[0] + 2104u), c.r[3].w[0]);  if (t) { goto L_002CCDD4; } }
    c.r[3].d[0] = c.r[2].d[0] & 31ull;
    c.budget -= 3;
    { const bool t = c.r[3].d[0] == 0ull; set32(c.r[2], 0u + 32u);  if (t) { goto L_002CCDCC; } }
    c.budget -= 2;
    { const bool t = 0ull == 0ull; set32(c.r[2], c.r[2].w[0] - c.r[3].w[0]);  if (t) { goto L_002CCDD8; } }
L_002CCDCC:
    c.budget -= 2;
    { const bool t = 0ull == 0ull; c.r[2].d[0] = 0ull + 0ull;  if (t) { goto L_002CCDD8; } }
L_002CCDD4:
    set32(c.r[2], 0u + 32u);
    c.budget -= 1;
L_002CCDD8:
    st32((c.r[19].w[0] + 2108u), c.r[2].w[0]);
    c.r[2].sd[0] = static_cast<std::int32_t>(0x10000000u);
    c.r[2].d[0] = c.r[2].d[0] | 8208ull;
    set32(c.r[3], ld32((c.r[2].w[0])));
    c.r[3].d[0] = c.r[3].d[0] & 16384ull;
    c.budget -= 7;
    { const bool t = c.r[3].d[0] == 0ull; c.r[5].sd[0] = static_cast<std::int32_t>(0x00DF0000u);  if (t) { goto L_002CCE94; } }
    c.r[4].d[0] = c.r[19].d[0] + 0ull;
    set32(c.r[5], c.r[5].w[0] + 15120u);
    c.budget -= 4;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CCE04u); c.r[22].d[0] = 0ull + 0ull;  if (depth < kMaxDepth) unit_0072(c, 252u, depth + 1u); else { c.pc = 0x002CA650u; return; } if (c.pc != 0x002CCE04u) [[unlikely]] return; }
L_002CCE04:
    set32(c.r[16], c.r[29].w[0] + 32u);
    set32(c.r[2], 0u + 2u);
    set32(c.r[4], ld32((c.r[19].w[0] + 2136u)));
    c.r[5].d[0] = c.r[16].d[0] + 0ull;
    c.budget -= 6;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CCE1Cu); st32((c.r[29].w[0] + 32u), c.r[2].w[0]);  if (depth < kMaxDepth) unit_0072(c, 197u, depth + 1u); else { c.pc = 0x002C9DE8u; return; } if (c.pc != 0x002CCE1Cu) [[unlikely]] return; }
L_002CCE1C:
    c.r[3].sd[0] = static_cast<std::int32_t>(0x40000000u);
    set32(c.r[4], ld32((c.r[19].w[0] + 2136u)));
    c.r[1].sd[0] = static_cast<std::int32_t>(0x10000000u);
    st32((c.r[1].w[0] + 8208u), c.r[3].w[0]);
    set32(c.r[2], 0u + 3u);
    st32((c.r[29].w[0] + 32u), c.r[2].w[0]);
    c.budget -= 8;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CCE3Cu); c.r[5].d[0] = c.r[16].d[0] + 0ull;  if (depth < kMaxDepth) unit_0072(c, 197u, depth + 1u); else { c.pc = 0x002C9DE8u; return; } if (c.pc != 0x002CCE3Cu) [[unlikely]] return; }
L_002CCE3C:
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CCE44u);  if (depth < kMaxDepth) unit_0070(c, 339u, depth + 1u); else { c.pc = 0x002C2D08u; return; } if (c.pc != 0x002CCE44u) [[unlikely]] return; }
L_002CCE44:
    c.r[5].sd[0] = static_cast<std::int32_t>(0x10000000u);
    c.r[7].sd[0] = static_cast<std::int32_t>(0x00010000u);
    c.r[5].d[0] = c.r[5].d[0] | 62752ull;
    c.r[6].sd[0] = static_cast<std::int32_t>(0x10000000u);
    set32(c.r[2], ld32((c.r[5].w[0])));
    c.r[6].d[0] = c.r[6].d[0] | 62864ull;
    c.r[3].sd[0] = static_cast<std::int32_t>(0x10000000u);
    c.r[4].sd[0] = static_cast<std::int32_t>(0xFFFE0000u);
    c.r[2].d[0] = c.r[2].d[0] | c.r[7].d[0];
    c.r[3].d[0] = c.r[3].d[0] | 45056ull;
    st32((c.r[6].w[0]), c.r[2].w[0]);
    c.r[4].d[0] = c.r[4].d[0] | 65535ull;
    st32((c.r[3].w[0]), 0u);
    set32(c.r[2], ld32((c.r[5].w[0])));
    c.r[2].d[0] = c.r[2].d[0] & c.r[4].d[0];
    c.budget -= 17;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CCE88u); st32((c.r[6].w[0]), c.r[2].w[0]);  if (depth < kMaxDepth) unit_0070(c, 341u, depth + 1u); else { c.pc = 0x002C2D50u; return; } if (c.pc != 0x002CCE88u) [[unlikely]] return; }
L_002CCE88:
    c.r[3].sd[0] = static_cast<std::int32_t>(0x10000000u);
    c.r[3].d[0] = c.r[3].d[0] | 45088ull;
    st32((c.r[3].w[0]), 0u);
    c.budget -= 3;
L_002CCE94:
    c.r[2].d[0] = c.r[22].d[0] + 0ull;
    c.r[31].d[0] = ld64((c.r[29].w[0] + 176u));
    c.r[22].d[0] = ld64((c.r[29].w[0] + 160u));
    c.r[21].d[0] = ld64((c.r[29].w[0] + 144u));
    c.r[20].d[0] = ld64((c.r[29].w[0] + 128u));
    c.r[19].d[0] = ld64((c.r[29].w[0] + 112u));
    c.r[18].d[0] = ld64((c.r[29].w[0] + 96u));
    c.r[17].d[0] = ld64((c.r[29].w[0] + 80u));
    c.r[16].d[0] = ld64((c.r[29].w[0] + 64u));
    c.budget -= 11;
    { const std::uint32_t t = c.r[31].w[0]; set32(c.r[29], c.r[29].w[0] + 192u);  c.pc = t; return; }
L_002CCEC0:
    set32(c.r[29], c.r[29].w[0] - 16u);
    st64((c.r[29].w[0]), c.r[31].d[0]);
    c.budget -= 4;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CCED0u); set32(c.r[5], 0u + 3u);  if (depth < kMaxDepth) unit_0073(c, 130u, depth + 1u); else { c.pc = 0x002CE008u; return; } if (c.pc != 0x002CCED0u) [[unlikely]] return; }
L_002CCED0:
    c.r[31].d[0] = ld64((c.r[29].w[0]));
    c.budget -= 3;
    { const std::uint32_t t = c.r[31].w[0]; set32(c.r[29], c.r[29].w[0] + 16u);  c.pc = t; return; }
L_002CCEE0:
    set32(c.r[3], ld32((c.r[4].w[0] + 372u)));
    set32(c.r[2], 0u + 3u);
    c.budget -= 4;
    { const bool t = c.r[3].d[0] != c.r[2].d[0];  if (t) { goto L_002CD000; } }
    set32(c.r[2], ld32((c.r[4].w[0] + 376u)));
    c.budget -= 3;
    if (c.r[2].d[0] == 0ull) { set32(c.r[2], c.r[7].w[0] << 1);  goto L_002CCF88; }
    c.budget -= 2;
    { const bool t = c.r[7].sd[0] <= 0; set32(c.r[3], ld32((c.r[6].w[0])));  if (t) { goto L_002CCF10; } }
    set32(c.r[2], c.r[7].w[0] + 1u);
    c.budget -= 3;
    { const bool t = 0ull == 0ull; set32(c.r[2], static_cast<std::uint32_t>(static_cast<std::int32_t>(c.r[2].w[0]) >> 1));  if (t) { goto L_002CCF14; } }
L_002CCF10:
    set32(c.r[2], static_cast<std::uint32_t>(static_cast<std::int32_t>(c.r[7].w[0]) >> 1));
    c.budget -= 1;
L_002CCF14:
    set32(c.r[2], c.r[2].w[0] + c.r[3].w[0]);
    st32((c.r[5].w[0]), c.r[2].w[0]);
    c.budget -= 4;
    { const bool t = c.r[8].sd[0] <= 0; set32(c.r[3], ld32((c.r[6].w[0] + 4u)));  if (t) { goto L_002CCF30; } }
    set32(c.r[2], c.r[8].w[0] + 1u);
    c.budget -= 3;
    { const bool t = 0ull == 0ull; set32(c.r[2], static_cast<std::uint32_t>(static_cast<std::int32_t>(c.r[2].w[0]) >> 1));  if (t) { goto L_002CCF34; } }
L_002CCF30:
    set32(c.r[2], static_cast<std::uint32_t>(static_cast<std::int32_t>(c.r[8].w[0]) >> 1));
    c.budget -= 1;
L_002CCF34:
    set32(c.r[2], c.r[2].w[0] + c.r[3].w[0]);
    set32(c.r[2], c.r[2].w[0] - 1u);
    st32((c.r[5].w[0] + 4u), c.r[2].w[0]);
    set32(c.r[2], c.r[7].w[0] << 1);
    set32(c.r[2], c.r[2].w[0] + c.r[7].w[0]);
    c.budget -= 7;
    { const bool t = c.r[7].sd[0] <= 0; set32(c.r[3], ld32((c.r[6].w[0])));  if (t) { goto L_002CCF54; } }
    set32(c.r[2], c.r[2].w[0] + 1u);
    c.budget -= 1;
L_002CCF54:
    set32(c.r[2], static_cast<std::uint32_t>(static_cast<std::int32_t>(c.r[2].w[0]) >> 1));
    set32(c.r[2], c.r[2].w[0] + c.r[3].w[0]);
    st32((c.r[5].w[0] + 8u), c.r[2].w[0]);
    set32(c.r[2], c.r[8].w[0] << 1);
    set32(c.r[2], c.r[2].w[0] + c.r[8].w[0]);
    c.budget -= 7;
    { const bool t = c.r[8].sd[0] <= 0; set32(c.r[6], ld32((c.r[6].w[0] + 4u)));  if (t) { goto L_002CCF74; } }
    set32(c.r[2], c.r[2].w[0] + 1u);
    c.budget -= 1;
L_002CCF74:
    set32(c.r[2], static_cast<std::uint32_t>(static_cast<std::int32_t>(c.r[2].w[0]) >> 1));
    c.budget -= 1;
L_002CCF78:
    set32(c.r[2], c.r[2].w[0] + c.r[6].w[0]);
    set32(c.r[2], c.r[2].w[0] + 1u);
    c.budget -= 4;
    { const std::uint32_t t = c.r[31].w[0]; st32((c.r[5].w[0] + 12u), c.r[2].w[0]);  c.pc = t; return; }
L_002CCF88:
    set32(c.r[3], ld32((c.r[6].w[0])));
    c.budget -= 3;
    { const bool t = c.r[7].sd[0] <= 0; set32(c.r[2], c.r[2].w[0] + c.r[7].w[0]);  if (t) { goto L_002CCF98; } }
    set32(c.r[2], c.r[2].w[0] + 1u);
    c.budget -= 1;
L_002CCF98:
    set32(c.r[2], static_cast<std::uint32_t>(static_cast<std::int32_t>(c.r[2].w[0]) >> 1));
    set32(c.r[2], c.r[2].w[0] + c.r[3].w[0]);
    st32((c.r[5].w[0]), c.r[2].w[0]);
    set32(c.r[2], c.r[8].w[0] << 1);
    set32(c.r[2], c.r[2].w[0] + c.r[8].w[0]);
    c.budget -= 7;
    { const bool t = c.r[8].sd[0] <= 0; set32(c.r[3], ld32((c.r[6].w[0] + 4u)));  if (t) { goto L_002CCFB8; } }
    set32(c.r[2], c.r[2].w[0] + 1u);
    c.budget -= 1;
L_002CCFB8:
    set32(c.r[2], static_cast<std::uint32_t>(static_cast<std::int32_t>(c.r[2].w[0]) >> 1));
    set32(c.r[2], c.r[2].w[0] + c.r[3].w[0]);
    set32(c.r[2], c.r[2].w[0] - 1u);
    st32((c.r[5].w[0] + 4u), c.r[2].w[0]);
    c.budget -= 6;
    { const bool t = c.r[7].sd[0] <= 0; set32(c.r[3], ld32((c.r[6].w[0])));  if (t) { goto L_002CCFDC; } }
    set32(c.r[2], c.r[7].w[0] + 1u);
    c.budget -= 3;
    { const bool t = 0ull == 0ull; set32(c.r[2], static_cast<std::uint32_t>(static_cast<std::int32_t>(c.r[2].w[0]) >> 1));  if (t) { goto L_002CCFE0; } }
L_002CCFDC:
    set32(c.r[2], static_cast<std::uint32_t>(static_cast<std::int32_t>(c.r[7].w[0]) >> 1));
    c.budget -= 1;
L_002CCFE0:
    set32(c.r[2], c.r[2].w[0] + c.r[3].w[0]);
    st32((c.r[5].w[0] + 8u), c.r[2].w[0]);
    c.budget -= 4;
    { const bool t = c.r[8].sd[0] <= 0; set32(c.r[6], ld32((c.r[6].w[0] + 4u)));  if (t) { goto L_002CCFF8; } }
    c.budget -= 2;
    { const bool t = 0ull == 0ull; set32(c.r[2], c.r[8].w[0] + 1u);  if (t) { if (c.budget < 0 && preempt(c)) { c.pc = 0x002CCF74u | kUnwind; return; } goto L_002CCF74; } }
L_002CCFF8:
    c.budget -= 2;
    { const bool t = 0ull == 0ull; set32(c.r[2], static_cast<std::uint32_t>(static_cast<std::int32_t>(c.r[8].w[0]) >> 1));  if (t) { if (c.budget < 0 && preempt(c)) { c.pc = 0x002CCF78u | kUnwind; return; } goto L_002CCF78; } }
L_002CD000:
    c.budget -= 2;
    { const bool t = c.r[7].sd[0] <= 0; set32(c.r[3], ld32((c.r[6].w[0])));  if (t) { goto L_002CD014; } }
    set32(c.r[2], c.r[7].w[0] + 1u);
    c.budget -= 3;
    { const bool t = 0ull == 0ull; set32(c.r[2], static_cast<std::uint32_t>(static_cast<std::int32_t>(c.r[2].w[0]) >> 1));  if (t) { goto L_002CD018; } }
L_002CD014:
    set32(c.r[2], static_cast<std::uint32_t>(static_cast<std::int32_t>(c.r[7].w[0]) >> 1));
    c.budget -= 1;
L_002CD018:
    set32(c.r[2], c.r[2].w[0] + c.r[3].w[0]);
    st32((c.r[5].w[0]), c.r[2].w[0]);
    c.budget -= 4;
    { const bool t = c.r[8].sd[0] <= 0; set32(c.r[6], ld32((c.r[6].w[0] + 4u)));  if (t) { goto L_002CD034; } }
    set32(c.r[2], c.r[8].w[0] + 1u);
    c.budget -= 3;
    { const bool t = 0ull == 0ull; set32(c.r[2], static_cast<std::uint32_t>(static_cast<std::int32_t>(c.r[2].w[0]) >> 1));  if (t) { goto L_002CD038; } }
L_002CD034:
    set32(c.r[2], static_cast<std::uint32_t>(static_cast<std::int32_t>(c.r[8].w[0]) >> 1));
    c.budget -= 1;
L_002CD038:
    set32(c.r[6], c.r[2].w[0] + c.r[6].w[0]);
    st32((c.r[5].w[0] + 4u), c.r[6].w[0]);
    set32(c.r[3], 0u + 1u);
    set32(c.r[2], ld32((c.r[4].w[0] + 372u)));
    c.budget -= 6;
    { const bool t = c.r[2].d[0] != c.r[3].d[0]; set32(c.r[2], c.r[6].w[0] + 1u);  if (t) { goto L_002CD05C; } }
    set32(c.r[2], c.r[6].w[0] - 1u);
    c.budget -= 3;
    { const std::uint32_t t = c.r[31].w[0]; st32((c.r[5].w[0] + 4u), c.r[2].w[0]);  c.pc = t; return; }
L_002CD05C:
    c.budget -= 2;
    { const std::uint32_t t = c.r[31].w[0]; st32((c.r[5].w[0] + 4u), c.r[2].w[0]);  c.pc = t; return; }
L_002CD068:
    set32(c.r[29], c.r[29].w[0] - 144u);
    st64((c.r[29].w[0] + 112u), c.r[23].d[0]);
    st64((c.r[29].w[0] + 96u), c.r[22].d[0]);
    set32(c.r[23], 0u + 1u);
    st64((c.r[29].w[0] + 80u), c.r[21].d[0]);
    set32(c.r[22], 0u + 34u);
    st64((c.r[29].w[0] + 64u), c.r[20].d[0]);
    set32(c.r[21], 0u + 35u);
    st64((c.r[29].w[0] + 48u), c.r[19].d[0]);
    c.r[20].sd[0] = static_cast<std::int32_t>(0x00DF0000u);
    st64((c.r[29].w[0] + 32u), c.r[18].d[0]);
    set32(c.r[19], 0u + 15u);
    st64((c.r[29].w[0] + 16u), c.r[17].d[0]);
    c.r[18].d[0] = 0ull + 0ull;
    st64((c.r[29].w[0] + 128u), c.r[31].d[0]);
    c.r[17].d[0] = c.r[4].d[0] + 0ull;
    st64((c.r[29].w[0]), c.r[16].d[0]);
    c.r[4].d[0] = c.r[17].d[0] + 0ull;
    c.budget -= 18;
L_002CD0B0:
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CD0B8u); c.r[5].d[0] = 0ull + 0ull;  if (depth < kMaxDepth) unit_0073(c, 130u, depth + 1u); else { c.pc = 0x002CE008u; return; } if (c.pc != 0x002CD0B8u) [[unlikely]] return; }
L_002CD0B8:
    c.r[16].d[0] = c.r[2].d[0] + 0ull;
    c.budget -= 3;
    { const bool t = c.r[16].d[0] == c.r[22].d[0]; c.r[2].d[0] = c.r[16].d[0] < static_cast<std::uint64_t>(35ll) ? 1ull : 0ull;  if (t) { goto L_002CD11C; } }
    c.budget -= 2;
    { const bool t = c.r[2].d[0] == 0ull;  if (t) { goto L_002CD0DC; } }
    c.budget -= 2;
    { const bool t = c.r[16].d[0] == 0ull; c.r[4].d[0] = c.r[17].d[0] + 0ull;  if (t) { goto L_002CD0F0; } }
    c.budget -= 2;
    { const bool t = 0ull == 0ull; set32(c.r[18], c.r[18].w[0] + c.r[16].w[0]);  if (t) { goto L_002CD13C; } }
L_002CD0DC:
    c.budget -= 2;
    if (c.r[16].d[0] != c.r[21].d[0]) { set32(c.r[18], c.r[18].w[0] + c.r[16].w[0]);  goto L_002CD13C; }
    set32(c.r[2], 0u + 1u);
    c.budget -= 3;
    { const bool t = 0ull == 0ull; set32(c.r[18], c.r[18].w[0] + 33u);  if (t) { goto L_002CD140; } }
L_002CD0F0:
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CD0F8u); set32(c.r[5], 0u + 11u);  if (depth < kMaxDepth) unit_0073(c, 135u, depth + 1u); else { c.pc = 0x002CE180u; return; } if (c.pc != 0x002CD0F8u) [[unlikely]] return; }
L_002CD0F8:
    c.r[3].d[0] = c.r[2].d[0] + 0ull;
    set32(c.r[2], ld32((c.r[17].w[0] + 2120u)));
    c.budget -= 4;
    { const bool t = c.r[2].d[0] == 0ull; set32(c.r[5], c.r[20].w[0] + 15152u);  if (t) { goto L_002CD124; } }
    c.budget -= 2;
    { const bool t = c.r[3].d[0] != c.r[19].d[0]; c.r[6].d[0] = c.r[16].d[0] + 0ull;  if (t) { goto L_002CD128; } }
    c.r[4].d[0] = c.r[17].d[0] + 0ull;
    c.budget -= 3;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CD11Cu); set32(c.r[5], 0u + 11u);  if (depth < kMaxDepth) unit_0073(c, 139u, depth + 1u); else { c.pc = 0x002CE288u; return; } if (c.pc != 0x002CD11Cu) [[unlikely]] return; }
L_002CD11C:
    c.budget -= 2;
    { const bool t = 0ull == 0ull; set32(c.r[2], 0u + 1u);  if (t) { goto L_002CD140; } }
L_002CD124:
    c.r[6].d[0] = c.r[16].d[0] + 0ull;
    c.budget -= 1;
L_002CD128:
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CD130u); c.r[4].d[0] = c.r[17].d[0] + 0ull;  if (depth < kMaxDepth) unit_0072(c, 249u, depth + 1u); else { c.pc = 0x002CA618u; return; } if (c.pc != 0x002CD130u) [[unlikely]] return; }
L_002CD130:
    st32((c.r[17].w[0] + 284u), c.r[23].w[0]);
    c.budget -= 3;
    { const bool t = 0ull == 0ull; set32(c.r[2], 0u + 1u);  if (t) { goto L_002CD14C; } }
L_002CD13C:
    c.r[2].d[0] = 0ull + 0ull;
    c.budget -= 1;
L_002CD140:
    c.budget -= 2;
    { const bool t = c.r[2].d[0] != 0ull; c.r[4].d[0] = c.r[17].d[0] + 0ull;  if (t) { if (c.budget < 0 && preempt(c)) { c.pc = 0x002CD0B0u | kUnwind; return; } goto L_002CD0B0; } }
    c.r[2].d[0] = c.r[18].d[0] + 0ull;
    c.budget -= 1;
L_002CD14C:
    c.r[31].d[0] = ld64((c.r[29].w[0] + 128u));
    c.r[23].d[0] = ld64((c.r[29].w[0] + 112u));
    c.r[22].d[0] = ld64((c.r[29].w[0] + 96u));
    c.r[21].d[0] = ld64((c.r[29].w[0] + 80u));
    c.r[20].d[0] = ld64((c.r[29].w[0] + 64u));
    c.r[19].d[0] = ld64((c.r[29].w[0] + 48u));
    c.r[18].d[0] = ld64((c.r[29].w[0] + 32u));
    c.r[17].d[0] = ld64((c.r[29].w[0] + 16u));
    c.r[16].d[0] = ld64((c.r[29].w[0]));
    c.budget -= 11;
    { const std::uint32_t t = c.r[31].w[0]; set32(c.r[29], c.r[29].w[0] + 144u);  c.pc = t; return; }
L_002CD178:
    set32(c.r[29], c.r[29].w[0] - 96u);
    st64((c.r[29].w[0] + 64u), c.r[20].d[0]);
    st64((c.r[29].w[0] + 48u), c.r[19].d[0]);
    set32(c.r[20], 0u + 1u);
    st64((c.r[29].w[0] + 32u), c.r[18].d[0]);
    set32(c.r[19], 0u + 3u);
    st64((c.r[29].w[0] + 16u), c.r[17].d[0]);
    c.r[18].d[0] = c.r[4].d[0] + 0ull;
    st64((c.r[29].w[0] + 80u), c.r[31].d[0]);
    st64((c.r[29].w[0]), c.r[16].d[0]);
    st32((c.r[18].w[0] + 2064u), 0u);
    set32(c.r[2], ld32((c.r[18].w[0] + 304u)));
    set32(c.r[4], ld32((c.r[18].w[0] + 300u)));
    set32(c.r[3], ld32((c.r[18].w[0] + 372u)));
    mmi::mult(c, 0, c.r[4].w[0], c.r[2].w[0]);
    c.r[17].d[0] = c.lo.d[0];
    st32((c.r[18].w[0] + 2068u), 0u);
    c.r[3].d[0] = c.r[3].d[0] ^ 3ull;
    set32(c.r[2], static_cast<std::uint32_t>(static_cast<std::int32_t>(c.r[17].w[0]) >> 1));
    if (c.r[3].d[0] != 0) c.r[17].d[0] = c.r[2].d[0];
    c.budget -= 20;
L_002CD1C8:
    c.r[4].d[0] = c.r[18].d[0] + 0ull;
    c.budget -= 1;
L_002CD1CC:
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CD1D4u); c.r[5].d[0] = c.r[17].d[0] + 0ull;  if (depth < kMaxDepth) unit_0073(c, 80u, depth + 1u); else { c.pc = 0x002CD3B0u; return; } if (c.pc != 0x002CD1D4u) [[unlikely]] return; }
L_002CD1D4:
    c.r[16].d[0] = c.r[2].d[0] + 0ull;
    c.budget -= 3;
    { const bool t = c.r[16].d[0] == c.r[20].d[0]; c.r[4].d[0] = c.r[18].d[0] + 0ull;  if (t) { if (c.budget < 0 && preempt(c)) { c.pc = 0x002CD1CCu | kUnwind; return; } goto L_002CD1CC; } }
    c.budget -= 2;
    { const bool t = c.r[16].d[0] == c.r[19].d[0];  if (t) { if (c.budget < 0 && preempt(c)) { c.pc = 0x002CD1C8u | kUnwind; return; } goto L_002CD1C8; } }
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CD1F0u); c.r[4].d[0] = c.r[18].d[0] + 0ull;  if (depth < kMaxDepth) unit_0073(c, 124u, depth + 1u); else { c.pc = 0x002CDEB0u; return; } if (c.pc != 0x002CD1F0u) [[unlikely]] return; }
L_002CD1F0:
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CD1F8u); c.r[4].d[0] = c.r[18].d[0] + 0ull;  if (depth < kMaxDepth) unit_0073(c, 43u, depth + 1u); else { c.pc = 0x002CCCD0u; return; } if (c.pc != 0x002CD1F8u) [[unlikely]] return; }
L_002CD1F8:
    set32(c.r[3], 0u + 2u);
    c.r[4].sd[0] = static_cast<std::int32_t>(0x10000000u);
    if (c.r[2].d[0] == 0) c.r[16].d[0] = c.r[3].d[0];
    c.r[4].d[0] = c.r[4].d[0] | 54272ull;
    set32(c.r[17], c.r[16].w[0] - 1u);
    c.r[19].d[0] = c.r[16].d[0] < static_cast<std::uint64_t>(1ll) ? 1ull : 0ull;
    c.budget -= 6;
L_002CD210:
    set32(c.r[2], ld32((c.r[4].w[0])));
    set32(c.r[2], c.r[2].w[0] >> 8);
    c.r[2].d[0] = c.r[2].d[0] & 1ull;
    c.budget -= 7;
    { const bool t = c.r[2].d[0] != 0ull;  if (t) { if (c.budget < 0 && preempt(c)) { c.pc = 0x002CD210u | kUnwind; return; } goto L_002CD210; } }
    c.budget -= 2;
    { const bool t = c.r[16].d[0] != 0ull; c.r[2].d[0] = c.r[17].d[0] < static_cast<std::uint64_t>(2ll) ? 1ull : 0ull;  if (t) { goto L_002CD248; } }
    set32(c.r[5], ld32((c.r[18].w[0] + 2064u)));
    c.r[4].d[0] = c.r[18].d[0] + 0ull;
    c.budget -= 4;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CD244u); c.r[5].d[0] = c.r[5].d[0] < static_cast<std::uint64_t>(1ll) ? 1ull : 0ull;  if (depth < kMaxDepth) unit_0072(c, 345u, depth + 1u); else { c.pc = 0x002CBCD8u; return; } if (c.pc != 0x002CD244u) [[unlikely]] return; }
L_002CD244:
    c.r[2].d[0] = c.r[17].d[0] < static_cast<std::uint64_t>(2ll) ? 1ull : 0ull;
    c.budget -= 1;
L_002CD248:
    c.budget -= 2;
    { const bool t = c.r[2].d[0] == 0ull; c.r[4].d[0] = c.r[18].d[0] + 0ull;  if (t) { goto L_002CD25C; } }
    c.r[5].sd[0] = static_cast<std::int32_t>(0x00DF0000u);
    c.budget -= 3;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CD25Cu); set32(c.r[5], c.r[5].w[0] + 15208u);  if (depth < kMaxDepth) unit_0072(c, 252u, depth + 1u); else { c.pc = 0x002CA650u; return; } if (c.pc != 0x002CD25Cu) [[unlikely]] return; }
L_002CD25C:
    c.r[2].d[0] = c.r[19].d[0] + 0ull;
    c.r[31].d[0] = ld64((c.r[29].w[0] + 80u));
    c.r[20].d[0] = ld64((c.r[29].w[0] + 64u));
    c.r[19].d[0] = ld64((c.r[29].w[0] + 48u));
    c.r[18].d[0] = ld64((c.r[29].w[0] + 32u));
    c.r[17].d[0] = ld64((c.r[29].w[0] + 16u));
    c.r[16].d[0] = ld64((c.r[29].w[0]));
    c.budget -= 9;
    { const std::uint32_t t = c.r[31].w[0]; set32(c.r[29], c.r[29].w[0] + 96u);  c.pc = t; return; }
L_002CD280:
    set32(c.r[29], c.r[29].w[0] - 112u);
    st64((c.r[29].w[0]), c.r[16].d[0]);
    st64((c.r[29].w[0] + 80u), c.r[21].d[0]);
    c.r[16].d[0] = c.r[4].d[0] + 0ull;
    st64((c.r[29].w[0] + 64u), c.r[20].d[0]);
    c.r[21].d[0] = c.r[6].d[0] + 0ull;
    st64((c.r[29].w[0] + 32u), c.r[18].d[0]);
    c.r[20].d[0] = c.r[7].d[0] + 0ull;
    st64((c.r[29].w[0] + 16u), c.r[17].d[0]);
    st64((c.r[29].w[0] + 96u), c.r[31].d[0]);
    c.r[17].d[0] = c.r[8].d[0] + 0ull;
    st64((c.r[29].w[0] + 48u), c.r[19].d[0]);
    c.budget -= 14;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CD2B8u); st32((c.r[16].w[0] + 284u), 0u);  if (depth < kMaxDepth) unit_0073(c, 148u, depth + 1u); else { c.pc = 0x002CE4C8u; return; } if (c.pc != 0x002CD2B8u) [[unlikely]] return; }
L_002CD2B8:
    c.r[4].d[0] = c.r[16].d[0] + 0ull;
    c.budget -= 3;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CD2C4u); set32(c.r[5], 0u + 32u);  if (depth < kMaxDepth) unit_0073(c, 135u, depth + 1u); else { c.pc = 0x002CE180u; return; } if (c.pc != 0x002CD2C4u) [[unlikely]] return; }
L_002CD2C4:
    c.r[18].d[0] = c.r[2].d[0] + 0ull;
    set32(c.r[2], c.r[18].w[0] - 257u);
    c.r[2].d[0] = c.r[2].d[0] < static_cast<std::uint64_t>(175ll) ? 1ull : 0ull;
    c.budget -= 5;
    { const bool t = c.r[2].d[0] != 0ull; c.r[4].d[0] = c.r[16].d[0] + 0ull;  if (t) { goto L_002CD2F0; } }
    c.r[5].sd[0] = static_cast<std::int32_t>(0x00DF0000u);
    set32(c.r[5], c.r[5].w[0] + 15240u);
    c.budget -= 4;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CD2E8u); c.r[6].d[0] = c.r[18].d[0] + 0ull;  if (depth < kMaxDepth) unit_0072(c, 249u, depth + 1u); else { c.pc = 0x002CA618u; return; } if (c.pc != 0x002CD2E8u) [[unlikely]] return; }
L_002CD2E8:
    c.budget -= 2;
    { const bool t = 0ull == 0ull; set32(c.r[2], 0u + 2u);  if (t) { goto L_002CD388; } }
L_002CD2F0:
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CD2F8u); set32(c.r[5], 0u + 32u);  if (depth < kMaxDepth) unit_0073(c, 139u, depth + 1u); else { c.pc = 0x002CE288u; return; } if (c.pc != 0x002CD2F8u) [[unlikely]] return; }
L_002CD2F8:
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CD300u); c.r[4].d[0] = c.r[16].d[0] + 0ull;  if (depth < kMaxDepth) unit_0073(c, 154u, depth + 1u); else { c.pc = 0x002CE548u; return; } if (c.pc != 0x002CD300u) [[unlikely]] return; }
L_002CD300:
    c.r[19].d[0] = c.r[2].d[0] + 0ull;
    c.budget -= 3;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CD30Cu); c.r[4].d[0] = c.r[16].d[0] + 0ull;  if (depth < kMaxDepth) unit_0073(c, 57u, depth + 1u); else { c.pc = 0x002CD068u; return; } if (c.pc != 0x002CD30Cu) [[unlikely]] return; }
L_002CD30C:
    c.r[6].d[0] = c.r[2].d[0] + 0ull;
    st32((c.r[20].w[0]), c.r[6].w[0]);
    set32(c.r[2], ld32((c.r[16].w[0] + 284u)));
    c.budget -= 5;
    { const bool t = c.r[2].d[0] == 0ull; c.r[5].sd[0] = static_cast<std::int32_t>(0x00DF0000u);  if (t) { goto L_002CD334; } }
    c.r[4].d[0] = c.r[16].d[0] + 0ull;
    c.budget -= 3;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CD32Cu); set32(c.r[5], c.r[5].w[0] + 15280u);  if (depth < kMaxDepth) unit_0072(c, 252u, depth + 1u); else { c.pc = 0x002CA650u; return; } if (c.pc != 0x002CD32Cu) [[unlikely]] return; }
L_002CD32C:
    c.budget -= 2;
    { const bool t = 0ull == 0ull; set32(c.r[2], 0u + 1u);  if (t) { goto L_002CD388; } }
L_002CD334:
    c.r[2].d[0] = c.r[18].d[0] & 255ull;
    set32(c.r[3], c.r[19].w[0] << 7);
    set32(c.r[4], ld32((c.r[16].w[0] + 300u)));
    set32(c.r[3], c.r[3].w[0] + c.r[2].w[0]);
    set32(c.r[3], c.r[3].w[0] - 1u);
    set32(c.r[5], 0u + 1u);
    mmi::mult(c, 0, c.r[3].w[0], c.r[4].w[0]);
    c.r[2].d[0] = c.lo.d[0];
    set32(c.r[3], c.r[2].w[0] + c.r[6].w[0]);
    set32(c.r[3], c.r[3].w[0] - 1u);
    c.r[2].d[0] = 0ull + 0ull;
    st32((c.r[21].w[0]), c.r[3].w[0]);
    st32((c.r[20].w[0]), c.r[5].w[0]);
    st32((c.r[16].w[0] + 432u), c.r[5].w[0]);
    st32((c.r[17].w[0] + 8u), 0u);
    st32((c.r[17].w[0] + 20u), 0u);
    st32((c.r[17].w[0] + 16u), 0u);
    st32((c.r[17].w[0] + 4u), 0u);
    st32((c.r[17].w[0]), 0u);
    st32((c.r[17].w[0] + 28u), 0u);
    st32((c.r[17].w[0] + 24u), 0u);
    st32((c.r[17].w[0] + 12u), 0u);
    c.budget -= 21;
L_002CD388:
    c.r[31].d[0] = ld64((c.r[29].w[0] + 96u));
    c.r[21].d[0] = ld64((c.r[29].w[0] + 80u));
    c.r[20].d[0] = ld64((c.r[29].w[0] + 64u));
    c.r[19].d[0] = ld64((c.r[29].w[0] + 48u));
    c.r[18].d[0] = ld64((c.r[29].w[0] + 32u));
    c.r[17].d[0] = ld64((c.r[29].w[0] + 16u));
    c.r[16].d[0] = ld64((c.r[29].w[0]));
    c.budget -= 9;
    { const std::uint32_t t = c.r[31].w[0]; set32(c.r[29], c.r[29].w[0] + 112u);  c.pc = t; return; }
L_002CD3B0:
    set32(c.r[29], c.r[29].w[0] - 176u);
    st64((c.r[29].w[0] + 144u), c.r[19].d[0]);
    set32(c.r[6], c.r[29].w[0] + 64u);
    st64((c.r[29].w[0] + 96u), c.r[16].d[0]);
    c.r[19].d[0] = c.r[5].d[0] + 0ull;
    c.r[16].d[0] = c.r[4].d[0] + 0ull;
    st32((c.r[29].w[0] + 64u), 0u);
    st32((c.r[29].w[0] + 68u), 0u);
    set32(c.r[7], c.r[29].w[0] + 68u);
    c.r[8].d[0] = c.r[29].d[0] + 0ull;
    st64((c.r[29].w[0] + 160u), c.r[31].d[0]);
    st64((c.r[29].w[0] + 128u), c.r[18].d[0]);
    c.budget -= 14;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CD3E8u); st64((c.r[29].w[0] + 112u), c.r[17].d[0]);  if (depth < kMaxDepth) unit_0073(c, 72u, depth + 1u); else { c.pc = 0x002CD280u; return; } if (c.pc != 0x002CD3E8u) [[unlikely]] return; }
L_002CD3E8:
    c.budget -= 2;
    { const bool t = c.r[2].d[0] != 0ull; c.r[31].d[0] = ld64((c.r[29].w[0] + 160u));  if (t) { goto L_002CD588; } }
    st32((c.r[16].w[0] + 284u), 0u);
    c.budget -= 2;
L_002CD3F8:
    set32(c.r[2], ld32((c.r[29].w[0] + 64u)));
    c.r[2].d[0] = c.r[2].sd[0] < c.r[19].sd[0] ? 1ull : 0ull;
    c.budget -= 4;
    if (c.r[2].d[0] != 0ull) { set32(c.r[2], ld32((c.r[16].w[0] + 2064u)));  goto L_002CD410; }
    c.budget -= 2;
    { const bool t = 0ull == 0ull; c.r[2].d[0] = 0ull + 0ull;  if (t) { goto L_002CD584; } }
L_002CD410:
    set32(c.r[3], 0u + 320u);
    c.r[4].d[0] = c.r[16].d[0] + 0ull;
    mmi::mult(c, 0, c.r[2].w[0], c.r[3].w[0]);
    c.r[5].d[0] = c.lo.d[0];
    set32(c.r[2], c.r[5].w[0] + c.r[16].w[0]);
    c.budget -= 6;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CD428u); st32((c.r[2].w[0] + 1740u), 0u);  if (depth < kMaxDepth) unit_0073(c, 43u, depth + 1u); else { c.pc = 0x002CCCD0u; return; } if (c.pc != 0x002CD428u) [[unlikely]] return; }
L_002CD428:
    c.budget -= 2;
    { const bool t = c.r[2].d[0] != 0ull; set32(c.r[2], ld32((c.r[29].w[0] + 68u)));  if (t) { goto L_002CD438; } }
    c.budget -= 2;
    { const bool t = 0ull == 0ull; set32(c.r[2], 0u + 2u);  if (t) { goto L_002CD584; } }
L_002CD438:
    c.budget -= 2;
    { const bool t = c.r[2].d[0] != 0ull; set32(c.r[2], ld32((c.r[29].w[0] + 64u)));  if (t) { goto L_002CD484; } }
    c.r[4].d[0] = c.r[16].d[0] + 0ull;
    c.budget -= 3;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CD44Cu); set32(c.r[5], 0u + 23u);  if (depth < kMaxDepth) unit_0073(c, 135u, depth + 1u); else { c.pc = 0x002CE180u; return; } if (c.pc != 0x002CD44Cu) [[unlikely]] return; }
L_002CD44C:
    c.budget -= 2;
    if (c.r[2].d[0] == 0ull) { st32((c.r[16].w[0] + 284u), 0u);  goto L_002CD464; }
    set32(c.r[2], ld32((c.r[16].w[0] + 284u)));
    c.budget -= 3;
    { const bool t = c.r[2].d[0] == 0ull;  if (t) { goto L_002CD46C; } }
    st32((c.r[16].w[0] + 284u), 0u);
    c.budget -= 1;
L_002CD464:
    c.budget -= 2;
    { const bool t = 0ull == 0ull; set32(c.r[2], 0u + 3u);  if (t) { goto L_002CD584; } }
L_002CD46C:
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CD474u); c.r[4].d[0] = c.r[16].d[0] + 0ull;  if (depth < kMaxDepth) unit_0073(c, 57u, depth + 1u); else { c.pc = 0x002CD068u; return; } if (c.pc != 0x002CD474u) [[unlikely]] return; }
L_002CD474:
    set32(c.r[3], ld32((c.r[16].w[0] + 284u)));
    c.budget -= 3;
    { const bool t = c.r[3].d[0] != 0ull; st32((c.r[29].w[0] + 68u), c.r[2].w[0]);  if (t) { goto L_002CD4E0; } }
    set32(c.r[2], ld32((c.r[29].w[0] + 64u)));
    c.budget -= 1;
L_002CD484:
    c.r[2].d[0] = c.r[2].sd[0] < c.r[19].sd[0] ? 1ull : 0ull;
    c.budget -= 3;
    { const bool t = c.r[2].d[0] != 0ull; set32(c.r[3], ld32((c.r[29].w[0] + 68u)));  if (t) { goto L_002CD4A8; } }
    c.r[5].sd[0] = static_cast<std::int32_t>(0x00DF0000u);
    c.r[4].d[0] = c.r[16].d[0] + 0ull;
    c.budget -= 4;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CD4A0u); set32(c.r[5], c.r[5].w[0] + 15312u);  if (depth < kMaxDepth) unit_0072(c, 252u, depth + 1u); else { c.pc = 0x002CA650u; return; } if (c.pc != 0x002CD4A0u) [[unlikely]] return; }
L_002CD4A0:
    c.budget -= 2;
    { const bool t = 0ull == 0ull; set32(c.r[2], 0u + 2u);  if (t) { goto L_002CD584; } }
L_002CD4A8:
    set32(c.r[2], 0u + 1u);
    c.budget -= 3;
    { const bool t = c.r[3].d[0] != c.r[2].d[0]; set32(c.r[18], c.r[29].w[0] + 32u);  if (t) { goto L_002CD4EC; } }
    set32(c.r[17], c.r[29].w[0] + 48u);
    c.r[4].d[0] = c.r[16].d[0] + 0ull;
    set32(c.r[5], c.r[29].w[0] + 72u);
    set32(c.r[6], c.r[29].w[0] + 76u);
    set32(c.r[7], c.r[29].w[0] + 80u);
    c.r[8].d[0] = c.r[29].d[0] + 0ull;
    c.r[9].d[0] = c.r[18].d[0] + 0ull;
    c.budget -= 9;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CD4D8u); c.r[10].d[0] = c.r[17].d[0] + 0ull;  if (depth < kMaxDepth) unit_0073(c, 93u, depth + 1u); else { c.pc = 0x002CD660u; return; } if (c.pc != 0x002CD4D8u) [[unlikely]] return; }
L_002CD4D8:
    c.budget -= 2;
    { const bool t = c.r[2].d[0] != 0ull; set32(c.r[5], ld32((c.r[29].w[0] + 64u)));  if (t) { goto L_002CD510; } }
L_002CD4E0:
    st32((c.r[16].w[0] + 284u), 0u);
    c.budget -= 3;
    { const bool t = 0ull == 0ull; set32(c.r[2], 0u + 1u);  if (t) { goto L_002CD584; } }
L_002CD4EC:
    c.r[4].d[0] = c.r[16].d[0] + 0ull;
    c.r[5].d[0] = c.r[29].d[0] + 0ull;
    set32(c.r[6], c.r[29].w[0] + 76u);
    c.r[7].d[0] = c.r[18].d[0] + 0ull;
    c.budget -= 6;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CD504u); set32(c.r[8], c.r[29].w[0] + 72u);  if (depth < kMaxDepth) unit_0073(c, 91u, depth + 1u); else { c.pc = 0x002CD5A0u; return; } if (c.pc != 0x002CD504u) [[unlikely]] return; }
L_002CD504:
    c.budget -= 2;
    { const bool t = c.r[2].d[0] == 0ull; set32(c.r[17], c.r[29].w[0] + 48u);  if (t) { goto L_002CD538; } }
    set32(c.r[5], ld32((c.r[29].w[0] + 64u)));
    c.budget -= 1;
L_002CD510:
    c.r[10].d[0] = c.r[18].d[0] + 0ull;
    set32(c.r[6], ld32((c.r[29].w[0] + 68u)));
    c.r[11].d[0] = c.r[17].d[0] + 0ull;
    set32(c.r[7], ld32((c.r[29].w[0] + 72u)));
    c.r[4].d[0] = c.r[16].d[0] + 0ull;
    set32(c.r[8], ld32((c.r[29].w[0] + 76u)));
    c.budget -= 8;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CD530u); c.r[9].d[0] = c.r[29].d[0] + 0ull;  if (depth < kMaxDepth) unit_0072(c, 319u, depth + 1u); else { c.pc = 0x002CAF60u; return; } if (c.pc != 0x002CD530u) [[unlikely]] return; }
L_002CD530:
    c.budget -= 2;
    { const bool t = c.r[2].d[0] != 0ull; set32(c.r[4], ld32((c.r[29].w[0] + 64u)));  if (t) { goto L_002CD544; } }
L_002CD538:
    st32((c.r[16].w[0] + 284u), 0u);
    c.budget -= 3;
    { const bool t = 0ull == 0ull; set32(c.r[2], 0u + 2u);  if (t) { goto L_002CD584; } }
L_002CD544:
    c.budget -= 2;
    if (c.r[4].d[0] == 0ull) { set32(c.r[2], ld32((c.r[16].w[0] + 2064u)));  goto L_002CD564; }
    set32(c.r[5], ld32((c.r[16].w[0] + 2064u)));
    c.r[4].d[0] = c.r[16].d[0] + 0ull;
    c.budget -= 4;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CD55Cu); c.r[5].d[0] = c.r[5].d[0] ^ 1ull;  if (depth < kMaxDepth) unit_0072(c, 345u, depth + 1u); else { c.pc = 0x002CBCD8u; return; } if (c.pc != 0x002CD55Cu) [[unlikely]] return; }
L_002CD55C:
    set32(c.r[4], ld32((c.r[29].w[0] + 64u)));
    set32(c.r[2], ld32((c.r[16].w[0] + 2064u)));
    c.budget -= 2;
L_002CD564:
    set32(c.r[4], c.r[4].w[0] + 1u);
    set32(c.r[3], ld32((c.r[29].w[0] + 68u)));
    c.r[2].d[0] = c.r[2].d[0] ^ 1ull;
    st32((c.r[29].w[0] + 64u), c.r[4].w[0]);
    set32(c.r[3], c.r[3].w[0] - 1u);
    st32((c.r[16].w[0] + 2064u), c.r[2].w[0]);
    c.budget -= 8;
    { const bool t = 0ull == 0ull; st32((c.r[29].w[0] + 68u), c.r[3].w[0]);  if (t) { if (c.budget < 0 && preempt(c)) { c.pc = 0x002CD3F8u | kUnwind; return; } goto L_002CD3F8; } }
L_002CD584:
    c.r[31].d[0] = ld64((c.r[29].w[0] + 160u));
    c.budget -= 1;
L_002CD588:
    c.r[19].d[0] = ld64((c.r[29].w[0] + 144u));
    c.r[18].d[0] = ld64((c.r[29].w[0] + 128u));
    c.r[17].d[0] = ld64((c.r[29].w[0] + 112u));
    c.r[16].d[0] = ld64((c.r[29].w[0] + 96u));
    c.budget -= 6;
    { const std::uint32_t t = c.r[31].w[0]; set32(c.r[29], c.r[29].w[0] + 176u);  c.pc = t; return; }
L_002CD5A0:
    set32(c.r[29], c.r[29].w[0] - 32u);
    set32(c.r[3], 0u + 320u);
    st64((c.r[29].w[0]), c.r[16].d[0]);
    set32(c.r[9], 0u + 1u);
    st64((c.r[29].w[0] + 16u), c.r[31].d[0]);
    c.r[16].d[0] = c.r[8].d[0] + 0ull;
    set32(c.r[8], 0u + 2u);
    set32(c.r[2], ld32((c.r[4].w[0] + 2064u)));
    mmi::mult(c, 0, c.r[2].w[0], c.r[3].w[0]);
    c.r[10].d[0] = c.lo.d[0];
    set32(c.r[2], c.r[10].w[0] + c.r[4].w[0]);
    st32((c.r[2].w[0] + 1740u), c.r[9].w[0]);
    st32((c.r[4].w[0] + 432u), c.r[9].w[0]);
    set32(c.r[2], ld32((c.r[4].w[0] + 336u)));
    c.budget -= 15;
    if (c.r[2].d[0] != c.r[8].d[0]) { set32(c.r[3], ld32((c.r[4].w[0] + 372u)));  goto L_002CD5F0; }
    st32((c.r[5].w[0]), 0u);
    st32((c.r[5].w[0] + 20u), 0u);
    st32((c.r[5].w[0] + 16u), 0u);
    st32((c.r[5].w[0] + 4u), 0u);
    set32(c.r[3], ld32((c.r[4].w[0] + 372u)));
    c.budget -= 5;
L_002CD5F0:
    set32(c.r[2], 0u + 3u);
    c.budget -= 3;
    if (c.r[3].d[0] != c.r[2].d[0]) { st32((c.r[6].w[0]), c.r[9].w[0]);  goto L_002CD604; }
    c.budget -= 2;
    { const bool t = 0ull == 0ull; st32((c.r[6].w[0]), c.r[8].w[0]);  if (t) { goto L_002CD618; } }
L_002CD604:
    set32(c.r[2], ld32((c.r[4].w[0] + 372u)));
    c.r[2].d[0] = c.r[2].d[0] ^ 2ull;
    c.r[2].d[0] = c.r[2].d[0] < static_cast<std::uint64_t>(1ll) ? 1ull : 0ull;
    st32((c.r[7].w[0]), c.r[2].w[0]);
    st32((c.r[7].w[0] + 4u), c.r[2].w[0]);
    c.budget -= 5;
L_002CD618:
    set32(c.r[3], ld32((c.r[4].w[0] + 336u)));
    set32(c.r[2], 0u + 1u);
    c.budget -= 4;
    if (c.r[3].d[0] != c.r[2].d[0]) { set32(c.r[3], ld32((c.r[16].w[0])));  goto L_002CD63C; }
    c.r[5].sd[0] = static_cast<std::int32_t>(0x00DF0000u);
    c.budget -= 3;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CD634u); set32(c.r[5], c.r[5].w[0] + 15344u);  if (depth < kMaxDepth) unit_0072(c, 252u, depth + 1u); else { c.pc = 0x002CA650u; return; } if (c.pc != 0x002CD634u) [[unlikely]] return; }
L_002CD634:
    c.r[9].d[0] = 0ull + 0ull;
    set32(c.r[3], ld32((c.r[16].w[0])));
    c.budget -= 2;
L_002CD63C:
    set32(c.r[4], 0u - 2u);
    c.r[31].d[0] = ld64((c.r[29].w[0] + 16u));
    c.r[2].d[0] = c.r[9].d[0] + 0ull;
    c.r[3].d[0] = c.r[3].d[0] & c.r[4].d[0];
    st32((c.r[16].w[0]), c.r[3].w[0]);
    c.r[16].d[0] = ld64((c.r[29].w[0]));
    c.budget -= 8;
    { const std::uint32_t t = c.r[31].w[0]; set32(c.r[29], c.r[29].w[0] + 32u);  c.pc = t; return; }
L_002CD660:
    set32(c.r[29], c.r[29].w[0] - 208u);
    c.r[11].sd[0] = static_cast<std::int32_t>(0x10000000u);
    st64((c.r[29].w[0] + 144u), c.r[22].d[0]);
    c.r[11].d[0] = c.r[11].d[0] | 8208ull;
    st64((c.r[29].w[0] + 128u), c.r[21].d[0]);
    c.r[2].sd[0] = static_cast<std::int32_t>(0xF8FF0000u);
    st64((c.r[29].w[0] + 80u), c.r[18].d[0]);
    c.r[2].d[0] = c.r[2].d[0] | 65535ull;
    st64((c.r[29].w[0] + 64u), c.r[17].d[0]);
    c.r[18].d[0] = c.r[5].d[0] + 0ull;
    st64((c.r[29].w[0] + 48u), c.r[16].d[0]);
    c.r[21].d[0] = c.r[6].d[0] + 0ull;
    st64((c.r[29].w[0] + 192u), c.r[31].d[0]);
    c.r[16].d[0] = c.r[4].d[0] + 0ull;
    st64((c.r[29].w[0] + 176u), c.r[30].d[0]);
    c.r[17].d[0] = c.r[8].d[0] + 0ull;
    st64((c.r[29].w[0] + 160u), c.r[23].d[0]);
    c.r[22].d[0] = c.r[10].d[0] + 0ull;
    st64((c.r[29].w[0] + 112u), c.r[20].d[0]);
    set32(c.r[5], 0u + 1u);
    st64((c.r[29].w[0] + 96u), c.r[19].d[0]);
    set32(c.r[4], ld32((c.r[16].w[0] + 336u)));
    set32(c.r[3], ld32((c.r[11].w[0])));
    set32(c.r[4], c.r[4].w[0] << 24);
    c.r[3].d[0] = c.r[3].d[0] & c.r[2].d[0];
    c.r[3].d[0] = c.r[3].d[0] | c.r[4].d[0];
    st32((c.r[11].w[0]), c.r[3].w[0]);
    c.r[4].d[0] = c.r[16].d[0] + 0ull;
    st32((c.r[29].w[0] + 32u), c.r[7].w[0]);
    c.budget -= 31;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CD6DCu); st32((c.r[29].w[0] + 36u), c.r[9].w[0]);  if (depth < kMaxDepth) unit_0073(c, 130u, depth + 1u); else { c.pc = 0x002CE008u; return; } if (c.pc != 0x002CD6DCu) [[unlikely]] return; }
L_002CD6DC:
    c.r[3].d[0] = c.r[2].d[0] + 0ull;
    c.budget -= 3;
    { const bool t = c.r[3].d[0] != 0ull; st32((c.r[18].w[0]), c.r[3].w[0]);  if (t) { goto L_002CD708; } }
    c.r[5].sd[0] = static_cast<std::int32_t>(0x00DF0000u);
    c.r[4].d[0] = c.r[16].d[0] + 0ull;
    c.budget -= 4;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CD6F8u); set32(c.r[5], c.r[5].w[0] + 15392u);  if (depth < kMaxDepth) unit_0072(c, 252u, depth + 1u); else { c.pc = 0x002CA650u; return; } if (c.pc != 0x002CD6F8u) [[unlikely]] return; }
L_002CD6F8:
    set32(c.r[3], 0u + 1u);
    c.r[2].d[0] = 0ull + 0ull;
    c.budget -= 4;
    { const bool t = 0ull == 0ull; st32((c.r[16].w[0] + 284u), c.r[3].w[0]);  if (t) { goto L_002CDAD8; } }
L_002CD708:
    c.r[2].d[0] = c.r[3].d[0] & 12ull;
    c.budget -= 3;
    { const bool t = c.r[2].d[0] == 0ull; set32(c.r[2], 0u + 3u);  if (t) { goto L_002CD744; } }
    set32(c.r[3], ld32((c.r[16].w[0] + 372u)));
    c.budget -= 3;
    { const bool t = c.r[3].d[0] != c.r[2].d[0]; c.r[4].d[0] = c.r[16].d[0] + 0ull;  if (t) { goto L_002CD734; } }
    set32(c.r[2], ld32((c.r[16].w[0] + 380u)));
    c.budget -= 3;
    { const bool t = c.r[2].d[0] == 0ull; set32(c.r[2], 0u + 2u);  if (t) { goto L_002CD734; } }
    c.budget -= 2;
    { const bool t = 0ull == 0ull; st32((c.r[21].w[0]), c.r[2].w[0]);  if (t) { goto L_002CD770; } }
L_002CD734:
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CD73Cu); set32(c.r[5], 0u + 2u);  if (depth < kMaxDepth) unit_0073(c, 143u, depth + 1u); else { c.pc = 0x002CE378u; return; } if (c.pc != 0x002CD73Cu) [[unlikely]] return; }
L_002CD73C:
    c.budget -= 2;
    { const bool t = 0ull == 0ull; st32((c.r[21].w[0]), c.r[2].w[0]);  if (t) { goto L_002CD770; } }
L_002CD744:
    c.r[2].d[0] = c.r[3].d[0] & 1ull;
    c.budget -= 3;
    if (c.r[2].d[0] == 0ull) { set32(c.r[6], ld32((c.r[16].w[0] + 372u)));  goto L_002CD774; }
    set32(c.r[2], ld32((c.r[16].w[0] + 384u)));
    c.budget -= 3;
    { const bool t = c.r[2].d[0] == 0ull; set32(c.r[3], 0u + 1u);  if (t) { goto L_002CD770; } }
    set32(c.r[2], ld32((c.r[16].w[0] + 372u)));
    set32(c.r[4], 0u + 2u);
    c.r[2].d[0] = c.r[2].d[0] ^ 3ull;
    if (c.r[2].d[0] == 0) c.r[3].d[0] = c.r[4].d[0];
    st32((c.r[21].w[0]), c.r[3].w[0]);
    c.budget -= 5;
L_002CD770:
    set32(c.r[6], ld32((c.r[16].w[0] + 372u)));
    c.budget -= 1;
L_002CD774:
    set32(c.r[2], 0u + 3u);
    c.budget -= 3;
    { const bool t = c.r[6].d[0] != c.r[2].d[0]; set32(c.r[5], ld32((c.r[21].w[0])));  if (t) { goto L_002CD79C; } }
    set32(c.r[19], 0u + 1u);
    set32(c.r[2], 0u + 2u);
    c.r[3].d[0] = c.r[5].d[0] ^ 1ull;
    c.r[4].d[0] = c.r[5].d[0] ^ 2ull;
    if (c.r[3].d[0] == 0) c.r[19].d[0] = c.r[2].d[0];
    c.budget -= 7;
    { const bool t = 0ull == 0ull; c.r[20].d[0] = c.r[4].d[0] < static_cast<std::uint64_t>(1ll) ? 1ull : 0ull;  if (t) { goto L_002CD7B0; } }
L_002CD79C:
    set32(c.r[3], 0u + 2u);
    set32(c.r[19], 0u + 1u);
    c.r[20].d[0] = 0ull + 0ull;
    c.r[2].d[0] = c.r[5].d[0] ^ 2ull;
    if (c.r[2].d[0] == 0) c.r[19].d[0] = c.r[3].d[0];
    c.budget -= 5;
L_002CD7B0:
    c.r[2].d[0] = c.r[5].d[0] ^ 3ull;
    c.r[23].d[0] = 0ull + 0ull;
    c.budget -= 4;
    { const bool t = c.r[20].d[0] != 0ull; c.r[30].d[0] = c.r[2].d[0] < static_cast<std::uint64_t>(1ll) ? 1ull : 0ull;  if (t) { goto L_002CD7C8; } }
    c.r[2].d[0] = c.r[6].d[0] ^ 3ull;
    c.r[23].d[0] = c.r[2].d[0] < static_cast<std::uint64_t>(1ll) ? 1ull : 0ull;
    c.budget -= 2;
L_002CD7C8:
    set32(c.r[2], 0u + 3u);
    c.budget -= 3;
    { const bool t = c.r[6].d[0] != c.r[2].d[0]; c.r[2].d[0] = 0ull + 0ull;  if (t) { goto L_002CD804; } }
    set32(c.r[2], ld32((c.r[16].w[0] + 380u)));
    c.budget -= 3;
    { const bool t = c.r[2].d[0] != 0ull; c.r[2].d[0] = 0ull + 0ull;  if (t) { goto L_002CD804; } }
    set32(c.r[2], ld32((c.r[18].w[0])));
    c.r[2].d[0] = c.r[2].d[0] & 3ull;
    c.budget -= 4;
    { const bool t = c.r[2].d[0] == 0ull; c.r[4].d[0] = c.r[16].d[0] + 0ull;  if (t) { goto L_002CD800; } }
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CD7F8u); set32(c.r[5], 0u + 1u);  if (depth < kMaxDepth) unit_0073(c, 143u, depth + 1u); else { c.pc = 0x002CE378u; return; } if (c.pc != 0x002CD7F8u) [[unlikely]] return; }
L_002CD7F8:
    c.budget -= 2;
    { const bool t = 0ull == 0ull; set32(c.r[3], ld32((c.r[29].w[0] + 32u)));  if (t) { goto L_002CD808; } }
L_002CD800:
    c.r[2].d[0] = 0ull + 0ull;
    c.budget -= 1;
L_002CD804:
    set32(c.r[3], ld32((c.r[29].w[0] + 32u)));
    c.budget -= 1;
L_002CD808:
    st32((c.r[3].w[0]), c.r[2].w[0]);
    set32(c.r[3], ld32((c.r[18].w[0])));
    c.r[2].d[0] = c.r[3].d[0] & 16ull;
    c.budget -= 5;
    { const bool t = c.r[2].d[0] == 0ull; c.r[4].d[0] = c.r[16].d[0] + 0ull;  if (t) { goto L_002CD82C; } }
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CD824u); set32(c.r[5], 0u + 5u);  if (depth < kMaxDepth) unit_0073(c, 143u, depth + 1u); else { c.pc = 0x002CE378u; return; } if (c.pc != 0x002CD824u) [[unlikely]] return; }
L_002CD824:
    st32((c.r[16].w[0] + 436u), c.r[2].w[0]);
    set32(c.r[3], ld32((c.r[18].w[0])));
    c.budget -= 2;
L_002CD82C:
    c.r[2].d[0] = c.r[3].d[0] & 8ull;
    c.budget -= 3;
    if (c.r[2].d[0] != 0ull) { set32(c.r[2], ld32((c.r[16].w[0] + 2120u)));  goto L_002CD854; }
    c.r[2].d[0] = c.r[3].d[0] & 1ull;
    c.budget -= 3;
    if (c.r[2].d[0] == 0ull) { set32(c.r[3], ld32((c.r[16].w[0] + 284u)));  goto L_002CD8C4; }
    set32(c.r[2], ld32((c.r[16].w[0] + 384u)));
    c.budget -= 3;
    if (c.r[2].d[0] == 0ull) { set32(c.r[3], ld32((c.r[16].w[0] + 284u)));  goto L_002CD8C4; }
    set32(c.r[2], ld32((c.r[16].w[0] + 2120u)));
    c.budget -= 1;
L_002CD854:
    c.budget -= 2;
    { const bool t = c.r[2].d[0] == 0ull; c.r[4].d[0] = c.r[16].d[0] + 0ull;  if (t) { goto L_002CD89C; } }
    set32(c.r[2], ld32((c.r[16].w[0] + 360u)));
    set32(c.r[11], ld32((c.r[16].w[0] + 356u)));
    c.r[5].d[0] = c.r[17].d[0] + 0ull;
    set32(c.r[2], c.r[2].w[0] - 1u);
    set32(c.r[7], ld32((c.r[29].w[0] + 36u)));
    st32((c.r[29].w[0] + 8u), c.r[30].w[0]);
    set32(c.r[11], c.r[11].w[0] - 1u);
    st32((c.r[29].w[0]), c.r[2].w[0]);
    c.r[6].d[0] = c.r[22].d[0] + 0ull;
    st32((c.r[29].w[0] + 16u), c.r[23].w[0]);
    c.r[8].d[0] = 0ull + 0ull;
    c.r[9].d[0] = c.r[19].d[0] + 0ull;
    c.budget -= 14;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CD894u); c.r[10].d[0] = c.r[20].d[0] + 0ull;  if (depth < kMaxDepth) unit_0073(c, 108u, depth + 1u); else { c.pc = 0x002CDB90u; return; } if (c.pc != 0x002CD894u) [[unlikely]] return; }
L_002CD894:
    c.budget -= 2;
    { const bool t = 0ull == 0ull; set32(c.r[3], ld32((c.r[16].w[0] + 284u)));  if (t) { goto L_002CD8C4; } }
L_002CD89C:
    set32(c.r[7], ld32((c.r[16].w[0] + 344u)));
    set32(c.r[11], ld32((c.r[16].w[0] + 340u)));
    c.r[5].d[0] = c.r[17].d[0] + 0ull;
    set32(c.r[7], c.r[7].w[0] - 1u);
    c.r[6].d[0] = c.r[22].d[0] + 0ull;
    c.r[9].d[0] = 0ull + 0ull;
    c.r[8].d[0] = c.r[7].d[0] + 0ull;
    c.budget -= 9;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CD8C0u); c.r[10].d[0] = 0ull + 0ull;  if (depth < kMaxDepth) unit_0073(c, 114u, depth + 1u); else { c.pc = 0x002CDD30u; return; } if (c.pc != 0x002CD8C0u) [[unlikely]] return; }
L_002CD8C0:
    set32(c.r[3], ld32((c.r[16].w[0] + 284u)));
    c.budget -= 1;
L_002CD8C4:
    c.budget -= 2;
    { const bool t = c.r[3].d[0] != 0ull; c.r[2].d[0] = 0ull + 0ull;  if (t) { goto L_002CDAD8; } }
    set32(c.r[2], ld32((c.r[18].w[0])));
    c.r[2].d[0] = c.r[2].d[0] & 4ull;
    c.budget -= 4;
    { const bool t = c.r[2].d[0] == 0ull;  if (t) { goto L_002CD950; } }
    set32(c.r[2], ld32((c.r[16].w[0] + 2120u)));
    c.budget -= 3;
    { const bool t = c.r[2].d[0] == 0ull; c.r[6].d[0] = c.r[22].d[0] + 0ull;  if (t) { goto L_002CD928; } }
    set32(c.r[2], ld32((c.r[16].w[0] + 368u)));
    set32(c.r[11], ld32((c.r[16].w[0] + 364u)));
    c.r[9].d[0] = c.r[19].d[0] + 0ull;
    set32(c.r[2], c.r[2].w[0] - 1u);
    set32(c.r[7], ld32((c.r[29].w[0] + 36u)));
    st32((c.r[29].w[0] + 16u), c.r[23].w[0]);
    c.r[10].d[0] = c.r[20].d[0] + 0ull;
    st32((c.r[29].w[0]), c.r[2].w[0]);
    set32(c.r[11], c.r[11].w[0] - 1u);
    st32((c.r[29].w[0] + 8u), 0u);
    c.r[4].d[0] = c.r[16].d[0] + 0ull;
    c.r[5].d[0] = c.r[17].d[0] + 0ull;
    c.budget -= 14;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CD920u); set32(c.r[8], 0u + 1u);  if (depth < kMaxDepth) unit_0073(c, 108u, depth + 1u); else { c.pc = 0x002CDB90u; return; } if (c.pc != 0x002CD920u) [[unlikely]] return; }
L_002CD920:
    c.budget -= 2;
    { const bool t = 0ull == 0ull; set32(c.r[3], ld32((c.r[16].w[0] + 284u)));  if (t) { goto L_002CD950; } }
L_002CD928:
    set32(c.r[7], ld32((c.r[16].w[0] + 352u)));
    set32(c.r[11], ld32((c.r[16].w[0] + 348u)));
    c.r[4].d[0] = c.r[16].d[0] + 0ull;
    set32(c.r[7], c.r[7].w[0] - 1u);
    set32(c.r[5], c.r[17].w[0] + 8u);
    c.r[9].d[0] = 0ull + 0ull;
    c.r[8].d[0] = c.r[7].d[0] + 0ull;
    c.budget -= 9;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CD94Cu); c.r[10].d[0] = 0ull + 0ull;  if (depth < kMaxDepth) unit_0073(c, 114u, depth + 1u); else { c.pc = 0x002CDD30u; return; } if (c.pc != 0x002CD94Cu) [[unlikely]] return; }
L_002CD94C:
    set32(c.r[3], ld32((c.r[16].w[0] + 284u)));
    c.budget -= 1;
L_002CD950:
    c.budget -= 2;
    { const bool t = c.r[3].d[0] != 0ull; c.r[2].d[0] = 0ull + 0ull;  if (t) { goto L_002CDAD8; } }
    set32(c.r[3], ld32((c.r[18].w[0])));
    c.r[2].d[0] = c.r[3].d[0] & 1ull;
    c.budget -= 4;
    { const bool t = c.r[2].d[0] == 0ull; c.r[2].d[0] = c.r[3].d[0] & 3ull;  if (t) { goto L_002CD984; } }
    set32(c.r[2], ld32((c.r[16].w[0] + 384u)));
    c.budget -= 3;
    { const bool t = c.r[2].d[0] == 0ull; c.r[4].d[0] = c.r[16].d[0] + 0ull;  if (t) { goto L_002CD980; } }
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CD97Cu); set32(c.r[5], 0u + 1u);  if (depth < kMaxDepth) unit_0073(c, 139u, depth + 1u); else { c.pc = 0x002CE288u; return; } if (c.pc != 0x002CD97Cu) [[unlikely]] return; }
L_002CD97C:
    set32(c.r[3], ld32((c.r[18].w[0])));
    c.budget -= 1;
L_002CD980:
    c.r[2].d[0] = c.r[3].d[0] & 3ull;
    c.budget -= 1;
L_002CD984:
    c.budget -= 2;
    { const bool t = c.r[2].d[0] == 0ull; set32(c.r[3], 0u + 320u);  if (t) { goto L_002CD9F8; } }
    set32(c.r[2], ld32((c.r[16].w[0] + 2064u)));
    set32(c.r[5], 0u + 768u);
    mmi::mult(c, 0, c.r[2].w[0], c.r[3].w[0]);
    c.r[4].d[0] = c.lo.d[0];
    set32(c.r[2], c.r[4].w[0] + c.r[16].w[0]);
    c.budget -= 6;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CD9A4u); set32(c.r[4], ld32((c.r[2].w[0] + 1428u)));  if (depth < kMaxDepth) unit_0073(c, 292u, depth + 1u); else { c.pc = 0x002CFB50u; return; } if (c.pc != 0x002CD9A4u) [[unlikely]] return; }
L_002CD9A4:
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CD9ACu); c.r[4].d[0] = c.r[16].d[0] + 0ull;  if (depth < kMaxDepth) unit_0073(c, 124u, depth + 1u); else { c.pc = 0x002CDEB0u; return; } if (c.pc != 0x002CD9ACu) [[unlikely]] return; }
L_002CD9AC:
    set32(c.r[5], ld32((c.r[18].w[0])));
    c.r[7].sd[0] = static_cast<std::int32_t>(0x20000000u);
    set32(c.r[6], ld32((c.r[16].w[0] + 436u)));
    c.r[4].d[0] = c.r[16].d[0] + 0ull;
    set32(c.r[3], ld32((c.r[16].w[0] + 432u)));
    c.r[5].d[0] = c.r[5].d[0] & 1ull;
    set32(c.r[8], ld32((c.r[29].w[0] + 32u)));
    set32(c.r[5], c.r[5].w[0] << 27);
    set32(c.r[6], c.r[6].w[0] << 16);
    set32(c.r[3], c.r[3].w[0] << 26);
    set32(c.r[2], ld32((c.r[8].w[0])));
    c.r[5].d[0] = c.r[5].d[0] | c.r[6].d[0];
    c.r[3].d[0] = c.r[3].d[0] | c.r[7].d[0];
    c.r[5].d[0] = c.r[5].d[0] | c.r[3].d[0];
    set32(c.r[2], c.r[2].w[0] << 25);
    c.budget -= 17;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CD9F0u); c.r[5].d[0] = c.r[5].d[0] | c.r[2].d[0];  if (depth < kMaxDepth) unit_0073(c, 123u, depth + 1u); else { c.pc = 0x002CDE80u; return; } if (c.pc != 0x002CD9F0u) [[unlikely]] return; }
L_002CD9F0:
    c.budget -= 2;
    { const bool t = 0ull == 0ull; set32(c.r[2], ld32((c.r[16].w[0] + 284u)));  if (t) { goto L_002CDA10; } }
L_002CD9F8:
    set32(c.r[2], ld32((c.r[16].w[0] + 2064u)));
    set32(c.r[4], 0u + 1u);
    mmi::mult(c, 0, c.r[2].w[0], c.r[3].w[0]);
    c.r[5].d[0] = c.lo.d[0];
    set32(c.r[2], c.r[5].w[0] + c.r[16].w[0]);
    st32((c.r[2].w[0] + 1740u), c.r[4].w[0]);
    set32(c.r[2], ld32((c.r[16].w[0] + 284u)));
    c.budget -= 6;
L_002CDA10:
    c.budget -= 2;
    { const bool t = c.r[2].d[0] == 0ull; st32((c.r[16].w[0] + 432u), 0u);  if (t) { goto L_002CDA20; } }
    c.budget -= 2;
    { const bool t = 0ull == 0ull; c.r[2].d[0] = 0ull + 0ull;  if (t) { goto L_002CDAD8; } }
L_002CDA20:
    set32(c.r[2], ld32((c.r[18].w[0])));
    c.r[2].d[0] = c.r[2].d[0] & 1ull;
    c.budget -= 4;
    if (c.r[2].d[0] != 0ull) { set32(c.r[2], ld32((c.r[16].w[0] + 384u)));  goto L_002CDA4C; }
    set32(c.r[3], 0u + 1u);
    st32((c.r[16].w[0] + 432u), c.r[3].w[0]);
    set32(c.r[2], ld32((c.r[18].w[0])));
    c.r[2].d[0] = c.r[2].d[0] & 1ull;
    c.budget -= 6;
    if (c.r[2].d[0] == 0ull) { set32(c.r[4], ld32((c.r[16].w[0] + 336u)));  goto L_002CDA78; }
    set32(c.r[2], ld32((c.r[16].w[0] + 384u)));
    c.budget -= 1;
L_002CDA4C:
    c.budget -= 2;
    if (c.r[2].d[0] != 0ull) { set32(c.r[4], ld32((c.r[16].w[0] + 336u)));  goto L_002CDA78; }
    st32((c.r[17].w[0] + 20u), 0u);
    st32((c.r[17].w[0] + 16u), 0u);
    st32((c.r[17].w[0] + 4u), 0u);
    st32((c.r[17].w[0]), 0u);
    st32((c.r[17].w[0] + 28u), 0u);
    st32((c.r[17].w[0] + 24u), 0u);
    st32((c.r[17].w[0] + 12u), 0u);
    st32((c.r[17].w[0] + 8u), 0u);
    set32(c.r[4], ld32((c.r[16].w[0] + 336u)));
    c.budget -= 9;
L_002CDA78:
    set32(c.r[2], 0u + 2u);
    c.budget -= 3;
    { const bool t = c.r[4].d[0] != c.r[2].d[0]; set32(c.r[2], 0u + 1u);  if (t) { goto L_002CDAD8; } }
    set32(c.r[2], ld32((c.r[18].w[0])));
    c.r[2].d[0] = c.r[2].d[0] & 9ull;
    c.budget -= 4;
    { const bool t = c.r[2].d[0] != 0ull; set32(c.r[2], 0u + 1u);  if (t) { goto L_002CDAD8; } }
    st32((c.r[17].w[0]), 0u);
    set32(c.r[3], 0u + 3u);
    st32((c.r[17].w[0] + 20u), 0u);
    st32((c.r[17].w[0] + 16u), 0u);
    st32((c.r[17].w[0] + 4u), 0u);
    set32(c.r[2], ld32((c.r[16].w[0] + 372u)));
    c.budget -= 8;
    { const bool t = c.r[2].d[0] != c.r[3].d[0]; set32(c.r[3], 0u + 1u);  if (t) { goto L_002CDABC; } }
    c.budget -= 2;
    { const bool t = 0ull == 0ull; st32((c.r[21].w[0]), c.r[4].w[0]);  if (t) { goto L_002CDAD4; } }
L_002CDABC:
    st32((c.r[21].w[0]), c.r[3].w[0]);
    set32(c.r[2], ld32((c.r[16].w[0] + 372u)));
    set32(c.r[8], ld32((c.r[29].w[0] + 36u)));
    c.r[2].d[0] = c.r[2].d[0] ^ 2ull;
    c.r[2].d[0] = c.r[2].d[0] < static_cast<std::uint64_t>(1ll) ? 1ull : 0ull;
    st32((c.r[8].w[0]), c.r[2].w[0]);
    c.budget -= 6;
L_002CDAD4:
    set32(c.r[2], 0u + 1u);
    c.budget -= 1;
L_002CDAD8:
    c.r[31].d[0] = ld64((c.r[29].w[0] + 192u));
    c.r[30].d[0] = ld64((c.r[29].w[0] + 176u));
    c.r[23].d[0] = ld64((c.r[29].w[0] + 160u));
    c.r[22].d[0] = ld64((c.r[29].w[0] + 144u));
    c.r[21].d[0] = ld64((c.r[29].w[0] + 128u));
    c.r[20].d[0] = ld64((c.r[29].w[0] + 112u));
    c.r[19].d[0] = ld64((c.r[29].w[0] + 96u));
    c.r[18].d[0] = ld64((c.r[29].w[0] + 80u));
    c.r[17].d[0] = ld64((c.r[29].w[0] + 64u));
    c.r[16].d[0] = ld64((c.r[29].w[0] + 48u));
    c.budget -= 12;
    { const std::uint32_t t = c.r[31].w[0]; set32(c.r[29], c.r[29].w[0] + 208u);  c.pc = t; return; }
L_002CDB08:
    c.r[10].d[0] = c.r[4].d[0] + 0ull;
    set32(c.r[2], 0u + 16u);
    set32(c.r[4], ld32((c.r[10].w[0])));
    set32(c.r[9], c.r[2].w[0] << (c.r[5].w[0] & 31u));
    set32(c.r[3], static_cast<std::uint32_t>(static_cast<std::int32_t>(c.r[4].w[0]) >> 1));
    c.budget -= 7;
    { const bool t = c.r[6].sd[0] <= 0; if (c.r[8].d[0] != 0) c.r[4].d[0] = c.r[3].d[0];  if (t) { goto L_002CDB50; } }
    set32(c.r[2], c.r[6].w[0] - 1u);
    set32(c.r[4], c.r[4].w[0] + 1u);
    set32(c.r[2], c.r[2].w[0] << (c.r[5].w[0] & 31u));
    set32(c.r[2], c.r[2].w[0] + c.r[7].w[0]);
    set32(c.r[4], c.r[4].w[0] + c.r[2].w[0]);
    c.r[3].d[0] = c.r[4].sd[0] < c.r[9].sd[0] ? 1ull : 0ull;
    c.budget -= 8;
    { const bool t = c.r[3].d[0] != 0ull; set32(c.r[2], c.r[4].w[0] << 1);  if (t) { goto L_002CDB84; } }
    set32(c.r[2], c.r[9].w[0] << 1);
    c.budget -= 3;
    { const bool t = 0ull == 0ull; set32(c.r[4], c.r[4].w[0] - c.r[2].w[0]);  if (t) { goto L_002CDB80; } }
L_002CDB50:
    c.budget -= 2;
    { const bool t = c.r[6].sd[0] >= 0; set32(c.r[2], c.r[4].w[0] << 1);  if (t) { goto L_002CDB84; } }
    c.r[2].d[0] = ~(0ull | c.r[6].d[0]);
    set32(c.r[4], c.r[4].w[0] - 1u);
    set32(c.r[2], c.r[2].w[0] << (c.r[5].w[0] & 31u));
    set32(c.r[3], 0u - c.r[9].w[0]);
    set32(c.r[2], c.r[2].w[0] + c.r[7].w[0]);
    set32(c.r[4], c.r[4].w[0] - c.r[2].w[0]);
    c.r[3].d[0] = c.r[4].sd[0] < c.r[3].sd[0] ? 1ull : 0ull;
    c.budget -= 9;
    { const bool t = c.r[3].d[0] == 0ull; set32(c.r[2], c.r[9].w[0] << 1);  if (t) { goto L_002CDB80; } }
    set32(c.r[4], c.r[4].w[0] + c.r[2].w[0]);
    c.budget -= 1;
L_002CDB80:
    set32(c.r[2], c.r[4].w[0] << 1);
    c.budget -= 1;
L_002CDB84:
    if (c.r[8].d[0] == 0) c.r[2].d[0] = c.r[4].d[0];
    c.budget -= 3;
    { const std::uint32_t t = c.r[31].w[0]; st32((c.r[10].w[0]), c.r[2].w[0]);  c.pc = t; return; }
L_002CDB90:
    set32(c.r[29], c.r[29].w[0] - 176u);
    set32(c.r[2], 0u + 1u);
    st64((c.r[29].w[0] + 144u), c.r[30].d[0]);
    st64((c.r[29].w[0] + 128u), c.r[23].d[0]);
    st64((c.r[29].w[0] + 112u), c.r[22].d[0]);
    c.r[23].d[0] = c.r[6].d[0] + 0ull;
    st64((c.r[29].w[0] + 96u), c.r[21].d[0]);
    st64((c.r[29].w[0] + 80u), c.r[20].d[0]);
    c.r[21].d[0] = c.r[11].d[0] + 0ull;
    st64((c.r[29].w[0] + 64u), c.r[19].d[0]);
    c.r[20].d[0] = c.r[5].d[0] + 0ull;
    st64((c.r[29].w[0] + 48u), c.r[18].d[0]);
    st64((c.r[29].w[0] + 16u), c.r[16].d[0]);
    c.r[18].d[0] = c.r[4].d[0] + 0ull;
    st64((c.r[29].w[0] + 160u), c.r[31].d[0]);
    c.r[16].d[0] = c.r[8].d[0] + 0ull;
    st64((c.r[29].w[0] + 32u), c.r[17].d[0]);
    st32((c.r[29].w[0]), c.r[7].w[0]);
    set32(c.r[22], ld32((c.r[29].w[0] + 176u)));
    set32(c.r[19], ld32((c.r[29].w[0] + 184u)));
    c.budget -= 22;
    { const bool t = c.r[9].d[0] != c.r[2].d[0]; set32(c.r[30], ld32((c.r[29].w[0] + 192u)));  if (t) { goto L_002CDC18; } }
    c.budget -= 2;
    if (c.r[10].d[0] != 0ull) { set32(c.r[16], c.r[16].w[0] << 3);  goto L_002CDCC4; }
    c.budget -= 2;
    if (c.r[19].d[0] != 0ull) { set32(c.r[16], c.r[16].w[0] << 3);  goto L_002CDCC4; }
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CDC00u); set32(c.r[5], 0u + 1u);  if (depth < kMaxDepth) unit_0073(c, 143u, depth + 1u); else { c.pc = 0x002CE378u; return; } if (c.pc != 0x002CDC00u) [[unlikely]] return; }
L_002CDC00:
    set32(c.r[4], ld32((c.r[29].w[0])));
    set32(c.r[3], c.r[16].w[0] << 2);
    set32(c.r[3], c.r[3].w[0] + c.r[4].w[0]);
    st32((c.r[3].w[0] + 8u), c.r[2].w[0]);
    c.budget -= 6;
    { const bool t = 0ull == 0ull; st32((c.r[3].w[0]), c.r[2].w[0]);  if (t) { goto L_002CDCC0; } }
L_002CDC18:
    c.r[4].d[0] = c.r[18].d[0] + 0ull;
    c.budget -= 3;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CDC24u); set32(c.r[5], 0u + 1u);  if (depth < kMaxDepth) unit_0073(c, 143u, depth + 1u); else { c.pc = 0x002CE378u; return; } if (c.pc != 0x002CDC24u) [[unlikely]] return; }
L_002CDC24:
    set32(c.r[17], c.r[16].w[0] << 3);
    set32(c.r[3], ld32((c.r[29].w[0])));
    set32(c.r[16], c.r[16].w[0] << 2);
    set32(c.r[5], c.r[20].w[0] + c.r[17].w[0]);
    c.r[4].d[0] = c.r[18].d[0] + 0ull;
    set32(c.r[16], c.r[16].w[0] + c.r[3].w[0]);
    c.r[6].d[0] = c.r[23].d[0] + 0ull;
    st32((c.r[16].w[0]), c.r[2].w[0]);
    c.r[7].d[0] = c.r[21].d[0] + 0ull;
    c.r[8].d[0] = c.r[22].d[0] + 0ull;
    c.r[9].d[0] = c.r[19].d[0] + 0ull;
    c.r[10].d[0] = c.r[30].d[0] + 0ull;
    c.budget -= 14;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CDC5Cu); c.r[11].d[0] = 0ull + 0ull;  if (depth < kMaxDepth) unit_0073(c, 114u, depth + 1u); else { c.pc = 0x002CDD30u; return; } if (c.pc != 0x002CDC5Cu) [[unlikely]] return; }
L_002CDC5C:
    c.r[4].d[0] = c.r[18].d[0] + 0ull;
    c.budget -= 3;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CDC68u); set32(c.r[5], 0u + 1u);  if (depth < kMaxDepth) unit_0073(c, 143u, depth + 1u); else { c.pc = 0x002CE378u; return; } if (c.pc != 0x002CDC68u) [[unlikely]] return; }
L_002CDC68:
    set32(c.r[17], c.r[17].w[0] + 16u);
    st32((c.r[16].w[0] + 8u), c.r[2].w[0]);
    set32(c.r[5], c.r[20].w[0] + c.r[17].w[0]);
    c.r[4].d[0] = c.r[18].d[0] + 0ull;
    c.r[6].d[0] = c.r[23].d[0] + 0ull;
    c.r[7].d[0] = c.r[21].d[0] + 0ull;
    c.r[8].d[0] = c.r[22].d[0] + 0ull;
    c.r[9].d[0] = c.r[19].d[0] + 0ull;
    c.r[10].d[0] = c.r[30].d[0] + 0ull;
    c.r[31].d[0] = ld64((c.r[29].w[0] + 160u));
    c.r[30].d[0] = ld64((c.r[29].w[0] + 144u));
    c.r[11].d[0] = 0ull + 0ull;
    c.r[23].d[0] = ld64((c.r[29].w[0] + 128u));
    c.r[22].d[0] = ld64((c.r[29].w[0] + 112u));
    c.r[21].d[0] = ld64((c.r[29].w[0] + 96u));
    c.r[20].d[0] = ld64((c.r[29].w[0] + 80u));
    c.r[19].d[0] = ld64((c.r[29].w[0] + 64u));
    c.r[18].d[0] = ld64((c.r[29].w[0] + 48u));
    c.r[17].d[0] = ld64((c.r[29].w[0] + 32u));
    c.r[16].d[0] = ld64((c.r[29].w[0] + 16u));
    c.budget -= 22;
    { set32(c.r[29], c.r[29].w[0] + 176u);  goto L_002CDD30; }
L_002CDCC0:
    set32(c.r[16], c.r[16].w[0] << 3);
    c.budget -= 1;
L_002CDCC4:
    c.r[4].d[0] = c.r[18].d[0] + 0ull;
    set32(c.r[16], c.r[20].w[0] + c.r[16].w[0]);
    c.r[6].d[0] = c.r[23].d[0] + 0ull;
    c.r[7].d[0] = c.r[21].d[0] + 0ull;
    c.r[8].d[0] = c.r[22].d[0] + 0ull;
    c.r[9].d[0] = c.r[19].d[0] + 0ull;
    c.r[10].d[0] = c.r[30].d[0] + 0ull;
    c.r[5].d[0] = c.r[16].d[0] + 0ull;
    c.budget -= 10;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CDCECu); c.r[11].d[0] = 0ull + 0ull;  if (depth < kMaxDepth) unit_0073(c, 114u, depth + 1u); else { c.pc = 0x002CDD30u; return; } if (c.pc != 0x002CDCECu) [[unlikely]] return; }
L_002CDCEC:
    set32(c.r[2], ld32((c.r[16].w[0])));
    set32(c.r[3], ld32((c.r[16].w[0] + 4u)));
    st32((c.r[16].w[0] + 16u), c.r[2].w[0]);
    st32((c.r[16].w[0] + 20u), c.r[3].w[0]);
    c.r[31].d[0] = ld64((c.r[29].w[0] + 160u));
    c.r[30].d[0] = ld64((c.r[29].w[0] + 144u));
    c.r[23].d[0] = ld64((c.r[29].w[0] + 128u));
    c.r[22].d[0] = ld64((c.r[29].w[0] + 112u));
    c.r[21].d[0] = ld64((c.r[29].w[0] + 96u));
    c.r[20].d[0] = ld64((c.r[29].w[0] + 80u));
    c.r[19].d[0] = ld64((c.r[29].w[0] + 64u));
    c.r[18].d[0] = ld64((c.r[29].w[0] + 48u));
    c.r[17].d[0] = ld64((c.r[29].w[0] + 32u));
    c.r[16].d[0] = ld64((c.r[29].w[0] + 16u));
    c.budget -= 16;
    { const std::uint32_t t = c.r[31].w[0]; set32(c.r[29], c.r[29].w[0] + 176u);  c.pc = t; return; }
L_002CDD30:
    set32(c.r[29], c.r[29].w[0] - 160u);
    st64((c.r[29].w[0] + 48u), c.r[19].d[0]);
    st64((c.r[29].w[0] + 32u), c.r[18].d[0]);
    c.r[19].d[0] = c.r[4].d[0] + 0ull;
    st64((c.r[29].w[0] + 128u), c.r[30].d[0]);
    c.r[18].d[0] = c.r[5].d[0] + 0ull;
    st64((c.r[29].w[0] + 112u), c.r[23].d[0]);
    c.r[30].d[0] = c.r[6].d[0] + 0ull;
    st64((c.r[29].w[0] + 96u), c.r[22].d[0]);
    c.r[23].d[0] = c.r[9].d[0] + 0ull;
    st64((c.r[29].w[0] + 80u), c.r[21].d[0]);
    c.r[22].d[0] = c.r[10].d[0] + 0ull;
    st64((c.r[29].w[0] + 64u), c.r[20].d[0]);
    c.r[21].d[0] = c.r[11].d[0] + 0ull;
    st64((c.r[29].w[0] + 16u), c.r[17].d[0]);
    c.r[20].d[0] = c.r[8].d[0] + 0ull;
    st64((c.r[29].w[0]), c.r[16].d[0]);
    c.r[17].d[0] = c.r[7].d[0] + 0ull;
    st64((c.r[29].w[0] + 144u), c.r[31].d[0]);
    c.budget -= 21;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CDD84u); set32(c.r[5], 0u + 2u);  if (depth < kMaxDepth) unit_0073(c, 130u, depth + 1u); else { c.pc = 0x002CE008u; return; } if (c.pc != 0x002CDD84u) [[unlikely]] return; }
L_002CDD84:
    c.budget -= 2;
    { const bool t = c.r[17].d[0] == 0ull; c.r[16].d[0] = c.r[2].d[0] + 0ull;  if (t) { goto L_002CDDA4; } }
    c.budget -= 2;
    { const bool t = c.r[16].d[0] == 0ull; c.r[4].d[0] = c.r[19].d[0] + 0ull;  if (t) { goto L_002CDDA4; } }
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CDD9Cu); c.r[5].d[0] = c.r[17].d[0] + 0ull;  if (depth < kMaxDepth) unit_0073(c, 143u, depth + 1u); else { c.pc = 0x002CE378u; return; } if (c.pc != 0x002CDD9Cu) [[unlikely]] return; }
L_002CDD9C:
    c.budget -= 2;
    { const bool t = 0ull == 0ull; c.r[7].d[0] = c.r[2].d[0] + 0ull;  if (t) { goto L_002CDDA8; } }
L_002CDDA4:
    c.r[7].d[0] = 0ull + 0ull;
    c.budget -= 1;
L_002CDDA8:
    c.r[5].d[0] = c.r[17].d[0] + 0ull;
    c.r[6].d[0] = c.r[16].d[0] + 0ull;
    c.r[4].d[0] = c.r[18].d[0] + 0ull;
    c.budget -= 5;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CDDBCu); c.r[8].d[0] = c.r[21].d[0] + 0ull;  if (depth < kMaxDepth) unit_0073(c, 107u, depth + 1u); else { c.pc = 0x002CDB08u; return; } if (c.pc != 0x002CDDBCu) [[unlikely]] return; }
L_002CDDBC:
    c.budget -= 2;
    { const bool t = c.r[23].d[0] == 0ull; c.r[4].d[0] = c.r[19].d[0] + 0ull;  if (t) { goto L_002CDDD4; } }
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CDDCCu); c.r[4].d[0] = c.r[19].d[0] + 0ull;  if (depth < kMaxDepth) unit_0073(c, 52u, depth + 1u); else { c.pc = 0x002CCEC0u; return; } if (c.pc != 0x002CDDCCu) [[unlikely]] return; }
L_002CDDCC:
    st32((c.r[30].w[0]), c.r[2].w[0]);
    c.r[4].d[0] = c.r[19].d[0] + 0ull;
    c.budget -= 2;
L_002CDDD4:
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CDDDCu); set32(c.r[5], 0u + 2u);  if (depth < kMaxDepth) unit_0073(c, 130u, depth + 1u); else { c.pc = 0x002CE008u; return; } if (c.pc != 0x002CDDDCu) [[unlikely]] return; }
L_002CDDDC:
    c.budget -= 2;
    { const bool t = c.r[20].d[0] == 0ull; c.r[16].d[0] = c.r[2].d[0] + 0ull;  if (t) { goto L_002CDDFC; } }
    c.budget -= 2;
    { const bool t = c.r[16].d[0] == 0ull; c.r[4].d[0] = c.r[19].d[0] + 0ull;  if (t) { goto L_002CDDFC; } }
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CDDF4u); c.r[5].d[0] = c.r[20].d[0] + 0ull;  if (depth < kMaxDepth) unit_0073(c, 143u, depth + 1u); else { c.pc = 0x002CE378u; return; } if (c.pc != 0x002CDDF4u) [[unlikely]] return; }
L_002CDDF4:
    c.budget -= 2;
    { const bool t = 0ull == 0ull; c.r[7].d[0] = c.r[2].d[0] + 0ull;  if (t) { goto L_002CDE00; } }
L_002CDDFC:
    c.r[7].d[0] = 0ull + 0ull;
    c.budget -= 1;
L_002CDE00:
    c.budget -= 2;
    { const bool t = c.r[22].d[0] == 0ull; c.r[5].d[0] = c.r[20].d[0] + 0ull;  if (t) { goto L_002CDE14; } }
    set32(c.r[2], ld32((c.r[18].w[0] + 4u)));
    set32(c.r[2], static_cast<std::uint32_t>(static_cast<std::int32_t>(c.r[2].w[0]) >> 1));
    st32((c.r[18].w[0] + 4u), c.r[2].w[0]);
    c.budget -= 3;
L_002CDE14:
    c.r[6].d[0] = c.r[16].d[0] + 0ull;
    c.r[8].d[0] = c.r[21].d[0] + 0ull;
    c.budget -= 4;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CDE24u); set32(c.r[4], c.r[18].w[0] + 4u);  if (depth < kMaxDepth) unit_0073(c, 107u, depth + 1u); else { c.pc = 0x002CDB08u; return; } if (c.pc != 0x002CDE24u) [[unlikely]] return; }
L_002CDE24:
    c.budget -= 2;
    { const bool t = c.r[22].d[0] == 0ull;  if (t) { goto L_002CDE38; } }
    set32(c.r[2], ld32((c.r[18].w[0] + 4u)));
    set32(c.r[2], c.r[2].w[0] << 1);
    st32((c.r[18].w[0] + 4u), c.r[2].w[0]);
    c.budget -= 3;
L_002CDE38:
    c.budget -= 2;
    { const bool t = c.r[23].d[0] == 0ull; c.r[31].d[0] = ld64((c.r[29].w[0] + 144u));  if (t) { goto L_002CDE50; } }
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CDE48u); c.r[4].d[0] = c.r[19].d[0] + 0ull;  if (depth < kMaxDepth) unit_0073(c, 52u, depth + 1u); else { c.pc = 0x002CCEC0u; return; } if (c.pc != 0x002CDE48u) [[unlikely]] return; }
L_002CDE48:
    st32((c.r[30].w[0] + 4u), c.r[2].w[0]);
    c.r[31].d[0] = ld64((c.r[29].w[0] + 144u));
    c.budget -= 2;
L_002CDE50:
    c.r[30].d[0] = ld64((c.r[29].w[0] + 128u));
    c.r[23].d[0] = ld64((c.r[29].w[0] + 112u));
    c.r[22].d[0] = ld64((c.r[29].w[0] + 96u));
    c.r[21].d[0] = ld64((c.r[29].w[0] + 80u));
    c.r[20].d[0] = ld64((c.r[29].w[0] + 64u));
    c.r[19].d[0] = ld64((c.r[29].w[0] + 48u));
    c.r[18].d[0] = ld64((c.r[29].w[0] + 32u));
    c.r[17].d[0] = ld64((c.r[29].w[0] + 16u));
    c.r[16].d[0] = ld64((c.r[29].w[0]));
    c.budget -= 11;
    { const std::uint32_t t = c.r[31].w[0]; set32(c.r[29], c.r[29].w[0] + 160u);  c.pc = t; return; }
L_002CDE80:
    c.r[2].sd[0] = static_cast<std::int32_t>(0x10000000u);
    set32(c.r[6], c.r[5].w[0] >> 28);
    c.r[2].d[0] = c.r[2].d[0] | 8192ull;
    c.r[3].sd[0] = static_cast<std::int32_t>(0x00C50000u);
    st32((c.r[2].w[0]), c.r[5].w[0]);
    set32(c.r[3], c.r[3].w[0] + 3264u);
    set32(c.r[6], c.r[6].w[0] << 2);
    set32(c.r[6], c.r[6].w[0] + c.r[3].w[0]);
    set32(c.r[2], ld32((c.r[6].w[0])));
    c.budget -= 11;
    { const std::uint32_t t = c.r[31].w[0]; st32((c.r[4].w[0] + 2072u), c.r[2].w[0]);  c.pc = t; return; }
L_002CDEB0:
    set32(c.r[29], c.r[29].w[0] - 80u);
    c.r[2].sd[0] = static_cast<std::int32_t>(0x10000000u);
    st64((c.r[29].w[0] + 32u), c.r[18].d[0]);
    c.r[2].d[0] = c.r[2].d[0] | 8208ull;
    st64((c.r[29].w[0] + 64u), c.r[31].d[0]);
    c.r[5].sd[0] = static_cast<std::int32_t>(0x80000000u);
    st64((c.r[29].w[0] + 48u), c.r[19].d[0]);
    c.r[5].d[0] = c.r[5].d[0] | 16384ull;
    st64((c.r[29].w[0] + 16u), c.r[17].d[0]);
    c.r[18].d[0] = c.r[4].d[0] + 0ull;
    st64((c.r[29].w[0]), c.r[16].d[0]);
    c.r[4].d[0] = 0ull + 0ull;
    set32(c.r[3], ld32((c.r[2].w[0])));
    c.r[2].sd[0] = static_cast<std::int32_t>(0x80000000u);
    c.r[3].d[0] = c.r[3].d[0] & c.r[5].d[0];
    c.budget -= 17;
    { const bool t = c.r[3].d[0] != c.r[2].d[0]; c.r[31].d[0] = ld64((c.r[29].w[0] + 64u));  if (t) { goto L_002CDF3C; } }
    c.r[17].sd[0] = static_cast<std::int32_t>(0x10000000u);
    c.r[16].sd[0] = static_cast<std::int32_t>(0x80000000u);
    c.r[17].d[0] = c.r[17].d[0] | 8208ull;
    c.r[16].d[0] = c.r[16].d[0] | 16384ull;
    c.r[19].sd[0] = static_cast<std::int32_t>(0x80000000u);
    c.r[2].d[0] = c.r[4].d[0] + 0ull;
    c.budget -= 7;
L_002CDF10:
    c.r[2].d[0] = c.r[2].sd[0] < 5001ll ? 1ull : 0ull;
    c.budget -= 3;
    { const bool t = c.r[2].d[0] != 0ull; set32(c.r[4], c.r[4].w[0] + 1u);  if (t) { goto L_002CDF28; } }
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CDF24u); set32(c.r[4], ld32((c.r[18].w[0] + 2136u)));  if (depth < kMaxDepth) unit_0072(c, 199u, depth + 1u); else { c.pc = 0x002C9E38u; return; } if (c.pc != 0x002CDF24u) [[unlikely]] return; }
L_002CDF24:
    c.r[4].d[0] = 0ull + 0ull;
    c.budget -= 1;
L_002CDF28:
    set32(c.r[2], ld32((c.r[17].w[0])));
    c.r[2].d[0] = c.r[2].d[0] & c.r[16].d[0];
    c.budget -= 4;
    { const bool t = c.r[2].d[0] == c.r[19].d[0]; c.r[2].d[0] = c.r[4].d[0] + 0ull;  if (t) { if (c.budget < 0 && preempt(c)) { c.pc = 0x002CDF10u | kUnwind; return; } goto L_002CDF10; } }
    c.r[31].d[0] = ld64((c.r[29].w[0] + 64u));
    c.budget -= 1;
L_002CDF3C:
    c.r[19].d[0] = ld64((c.r[29].w[0] + 48u));
    c.r[18].d[0] = ld64((c.r[29].w[0] + 32u));
    c.r[17].d[0] = ld64((c.r[29].w[0] + 16u));
    c.r[16].d[0] = ld64((c.r[29].w[0]));
    c.budget -= 6;
    { const std::uint32_t t = c.r[31].w[0]; set32(c.r[29], c.r[29].w[0] + 80u);  c.pc = t; return; }
L_002CDF58:
    set32(c.r[29], c.r[29].w[0] - 64u);
    c.r[2].sd[0] = static_cast<std::int32_t>(0x10000000u);
    st64((c.r[29].w[0] + 32u), c.r[18].d[0]);
    c.r[2].d[0] = c.r[2].d[0] | 8192ull;
    st64((c.r[29].w[0] + 48u), c.r[31].d[0]);
    c.r[18].d[0] = c.r[4].d[0] + 0ull;
    st64((c.r[29].w[0] + 16u), c.r[17].d[0]);
    c.r[5].d[0] = 0ull + 0ull;
    st64((c.r[29].w[0]), c.r[16].d[0]);
    c.r[4].d[0] = ld64((c.r[2].w[0]));
    c.budget -= 12;
    { const bool t = c.r[4].sd[0] >= 0; c.r[31].d[0] = ld64((c.r[29].w[0] + 48u));  if (t) { goto L_002CDFF0; } }
    c.r[2].sd[0] = static_cast<std::int32_t>(0x10000000u);
    c.r[2].d[0] = c.r[2].d[0] | 8208ull;
    set32(c.r[3], ld32((c.r[2].w[0])));
    c.r[3].d[0] = c.r[3].d[0] & 16384ull;
    c.budget -= 6;
    { const bool t = c.r[3].d[0] != 0ull; c.r[2].d[0] = c.r[4].d[0] + 0ull;  if (t) { goto L_002CDFF4; } }
    c.r[17].sd[0] = static_cast<std::int32_t>(0x10000000u);
    c.r[16].sd[0] = static_cast<std::int32_t>(0x10000000u);
    c.r[17].d[0] = c.r[17].d[0] | 8192ull;
    c.r[16].d[0] = c.r[16].d[0] | 8208ull;
    c.r[2].d[0] = c.r[5].d[0] + 0ull;
    c.budget -= 6;
L_002CDFB8:
    c.r[2].d[0] = c.r[2].sd[0] < 5001ll ? 1ull : 0ull;
    c.budget -= 3;
    { const bool t = c.r[2].d[0] != 0ull; set32(c.r[5], c.r[5].w[0] + 1u);  if (t) { goto L_002CDFD0; } }
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CDFCCu); set32(c.r[4], ld32((c.r[18].w[0] + 2136u)));  if (depth < kMaxDepth) unit_0072(c, 199u, depth + 1u); else { c.pc = 0x002C9E38u; return; } if (c.pc != 0x002CDFCCu) [[unlikely]] return; }
L_002CDFCC:
    c.r[5].d[0] = 0ull + 0ull;
    c.budget -= 1;
L_002CDFD0:
    c.r[4].d[0] = ld64((c.r[17].w[0]));
    c.budget -= 3;
    { const bool t = c.r[4].sd[0] >= 0; c.r[31].d[0] = ld64((c.r[29].w[0] + 48u));  if (t) { goto L_002CDFF0; } }
    set32(c.r[2], ld32((c.r[16].w[0])));
    c.r[2].d[0] = c.r[2].d[0] & 16384ull;
    c.budget -= 4;
    { const bool t = c.r[2].d[0] == 0ull; c.r[2].d[0] = c.r[5].d[0] + 0ull;  if (t) { if (c.budget < 0 && preempt(c)) { c.pc = 0x002CDFB8u | kUnwind; return; } goto L_002CDFB8; } }
    c.r[31].d[0] = ld64((c.r[29].w[0] + 48u));
    c.budget -= 1;
L_002CDFF0:
    c.r[2].d[0] = c.r[4].d[0] + 0ull;
    c.budget -= 1;
L_002CDFF4:
    c.r[18].d[0] = ld64((c.r[29].w[0] + 32u));
    c.r[17].d[0] = ld64((c.r[29].w[0] + 16u));
    c.r[16].d[0] = ld64((c.r[29].w[0]));
    c.budget -= 5;
    { const std::uint32_t t = c.r[31].w[0]; set32(c.r[29], c.r[29].w[0] + 64u);  c.pc = t; return; }
L_002CE008:
    set32(c.r[29], c.r[29].w[0] - 80u);
    c.r[2].sd[0] = static_cast<std::int32_t>(0x10000000u);
    st64((c.r[29].w[0] + 32u), c.r[18].d[0]);
    c.r[2].d[0] = c.r[2].d[0] | 8208ull;
    st64((c.r[29].w[0] + 16u), c.r[17].d[0]);
    c.r[3].sd[0] = static_cast<std::int32_t>(0x80000000u);
    st64((c.r[29].w[0] + 64u), c.r[31].d[0]);
    c.r[3].d[0] = c.r[3].d[0] | 16384ull;
    st64((c.r[29].w[0] + 48u), c.r[19].d[0]);
    c.r[17].d[0] = c.r[4].d[0] + 0ull;
    st64((c.r[29].w[0]), c.r[16].d[0]);
    c.r[18].d[0] = 0ull + 0ull;
    c.r[7].d[0] = 0ull + 0ull;
    set32(c.r[6], ld32((c.r[2].w[0])));
    c.r[2].sd[0] = static_cast<std::int32_t>(0x80000000u);
    c.r[6].d[0] = c.r[6].d[0] & c.r[3].d[0];
    c.budget -= 18;
    { const bool t = c.r[6].d[0] != c.r[2].d[0]; set32(c.r[16], c.r[5].w[0] << 26);  if (t) { goto L_002CE0A0; } }
    c.r[19].sd[0] = static_cast<std::int32_t>(0x00C50000u);
    c.budget -= 2;
L_002CE058:
    c.r[2].d[0] = c.r[7].d[0] + 0ull;
    c.r[2].d[0] = c.r[2].sd[0] < 5001ll ? 1ull : 0ull;
    c.budget -= 4;
    { const bool t = c.r[2].d[0] != 0ull; set32(c.r[7], c.r[7].w[0] + 1u);  if (t) { goto L_002CE074; } }
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CE070u); set32(c.r[4], ld32((c.r[17].w[0] + 2136u)));  if (depth < kMaxDepth) unit_0072(c, 199u, depth + 1u); else { c.pc = 0x002C9E38u; return; } if (c.pc != 0x002CE070u) [[unlikely]] return; }
L_002CE070:
    c.r[7].d[0] = 0ull + 0ull;
    c.budget -= 1;
L_002CE074:
    c.r[3].sd[0] = static_cast<std::int32_t>(0x10000000u);
    c.r[4].sd[0] = static_cast<std::int32_t>(0x80000000u);
    c.r[3].d[0] = c.r[3].d[0] | 8208ull;
    c.r[4].d[0] = c.r[4].d[0] | 16384ull;
    set32(c.r[2], ld32((c.r[3].w[0])));
    c.r[5].sd[0] = static_cast<std::int32_t>(0x80000000u);
    c.r[2].d[0] = c.r[2].d[0] & c.r[4].d[0];
    c.budget -= 9;
    { const bool t = c.r[2].d[0] == c.r[5].d[0]; c.r[3].sd[0] = static_cast<std::int32_t>(0x30000000u);  if (t) { if (c.budget < 0 && preempt(c)) { c.pc = 0x002CE058u | kUnwind; return; } goto L_002CE058; } }
    c.budget -= 2;
    { const bool t = 0ull == 0ull; c.r[4].sd[0] = static_cast<std::int32_t>(0x10000000u);  if (t) { goto L_002CE0AC; } }
L_002CE0A0:
    c.r[19].sd[0] = static_cast<std::int32_t>(0x00C50000u);
    c.r[3].sd[0] = static_cast<std::int32_t>(0x30000000u);
    c.r[4].sd[0] = static_cast<std::int32_t>(0x10000000u);
    c.budget -= 3;
L_002CE0AC:
    c.r[3].d[0] = c.r[16].d[0] | c.r[3].d[0];
    c.r[4].d[0] = c.r[4].d[0] | 8192ull;
    set32(c.r[2], static_cast<std::uint32_t>(static_cast<std::int32_t>(c.r[3].w[0]) >> 28));
    st32((c.r[4].w[0]), c.r[3].w[0]);
    set32(c.r[5], c.r[19].w[0] + 3264u);
    set32(c.r[2], c.r[2].w[0] << 2);
    set32(c.r[2], c.r[2].w[0] + c.r[5].w[0]);
    c.r[6].d[0] = ld64((c.r[4].w[0]));
    set32(c.r[3], ld32((c.r[2].w[0])));
    c.budget -= 11;
    { const bool t = c.r[6].sd[0] >= 0; st32((c.r[17].w[0] + 2072u), c.r[3].w[0]);  if (t) { goto L_002CE10C; } }
    c.r[16].sd[0] = static_cast<std::int32_t>(0x10000000u);
    c.r[16].d[0] = c.r[16].d[0] | 8192ull;
    c.r[2].d[0] = c.r[18].d[0] + 0ull;
    c.budget -= 4;
L_002CE0E8:
    c.r[2].d[0] = c.r[2].sd[0] < 5001ll ? 1ull : 0ull;
    c.budget -= 3;
    { const bool t = c.r[2].d[0] != 0ull; set32(c.r[18], c.r[18].w[0] + 1u);  if (t) { goto L_002CE100; } }
    set32(c.r[4], ld32((c.r[17].w[0] + 2136u)));
    c.budget -= 3;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CE100u); c.r[18].d[0] = 0ull + 0ull;  if (depth < kMaxDepth) unit_0072(c, 199u, depth + 1u); else { c.pc = 0x002C9E38u; return; } if (c.pc != 0x002CE100u) [[unlikely]] return; }
L_002CE100:
    c.r[6].d[0] = ld64((c.r[16].w[0]));
    c.budget -= 3;
    { const bool t = c.r[6].sd[0] < 0; c.r[2].d[0] = c.r[18].d[0] + 0ull;  if (t) { if (c.budget < 0 && preempt(c)) { c.pc = 0x002CE0E8u | kUnwind; return; } goto L_002CE0E8; } }
L_002CE10C:
    c.r[2].sd[0] = static_cast<std::int32_t>(0x10000000u);
    c.r[4].sd[0] = static_cast<std::int32_t>(0x10000000u);
    c.r[4].d[0] = ld64((c.r[4].w[0] + 8240u));
    c.r[2].d[0] = c.r[2].d[0] | 8224ull;
    set32(c.r[2], ld32((c.r[2].w[0])));
    c.r[3].d[0] = c.r[4].d[0] << 32;
    c.r[3].d[0] = static_cast<std::uint64_t>(c.r[3].sd[0] >> 32);
    c.budget -= 9;
    { const bool t = c.r[4].sd[0] >= 0; st32((c.r[17].w[0] + 2104u), c.r[3].w[0]);  if (t) { goto L_002CE140; } }
    c.r[2].d[0] = c.r[2].d[0] & 31ull;
    set32(c.r[2], 0u - c.r[2].w[0]);
    c.budget -= 4;
    { const bool t = 0ull == 0ull; c.r[2].d[0] = c.r[2].d[0] & 31ull;  if (t) { goto L_002CE144; } }
L_002CE140:
    set32(c.r[2], 0u + 32u);
    c.budget -= 1;
L_002CE144:
    st32((c.r[17].w[0] + 2108u), c.r[2].w[0]);
    c.r[3].d[0] = c.r[6].d[0] << 32;
    c.r[3].d[0] = static_cast<std::uint64_t>(c.r[3].sd[0] >> 32);
    c.r[2].d[0] = c.r[6].d[0] & 65535ull;
    c.r[3].d[0] = c.r[3].d[0] < static_cast<std::uint64_t>(1ll) ? 1ull : 0ull;
    set32(c.r[2], c.r[2].w[0] << 16);
    st32((c.r[17].w[0] + 284u), c.r[3].w[0]);
    set32(c.r[2], static_cast<std::uint32_t>(static_cast<std::int32_t>(c.r[2].w[0]) >> 16));
    c.r[31].d[0] = ld64((c.r[29].w[0] + 64u));
    c.r[19].d[0] = ld64((c.r[29].w[0] + 48u));
    c.r[18].d[0] = ld64((c.r[29].w[0] + 32u));
    c.r[17].d[0] = ld64((c.r[29].w[0] + 16u));
    c.r[16].d[0] = ld64((c.r[29].w[0]));
    c.budget -= 15;
    { const std::uint32_t t = c.r[31].w[0]; set32(c.r[29], c.r[29].w[0] + 80u);  c.pc = t; return; }
L_002CE180:
    set32(c.r[29], c.r[29].w[0] - 64u);
    st64((c.r[29].w[0] + 32u), c.r[18].d[0]);
    st64((c.r[29].w[0]), c.r[16].d[0]);
    st64((c.r[29].w[0] + 48u), c.r[31].d[0]);
    c.r[16].d[0] = c.r[4].d[0] + 0ull;
    st64((c.r[29].w[0] + 16u), c.r[17].d[0]);
    set32(c.r[2], ld32((c.r[16].w[0] + 2072u)));
    c.budget -= 9;
    { const bool t = c.r[2].d[0] != 0ull; c.r[18].d[0] = c.r[5].d[0] + 0ull;  if (t) { goto L_002CE1B4; } }
    set32(c.r[2], ld32((c.r[16].w[0] + 2108u)));
    c.r[2].d[0] = c.r[2].sd[0] < c.r[18].sd[0] ? 1ull : 0ull;
    c.budget -= 4;
    if (c.r[2].d[0] == 0ull) { set32(c.r[3], ld32((c.r[16].w[0] + 2104u)));  goto L_002CE268; }
L_002CE1B4:
    c.r[2].sd[0] = static_cast<std::int32_t>(0x10000000u);
    c.r[4].sd[0] = static_cast<std::int32_t>(0x80000000u);
    c.r[2].d[0] = c.r[2].d[0] | 8208ull;
    c.r[4].d[0] = c.r[4].d[0] | 16384ull;
    set32(c.r[3], ld32((c.r[2].w[0])));
    c.r[2].sd[0] = static_cast<std::int32_t>(0x80000000u);
    c.r[3].d[0] = c.r[3].d[0] & c.r[4].d[0];
    c.budget -= 9;
    { const bool t = c.r[3].d[0] != c.r[2].d[0]; c.r[6].d[0] = 0ull + 0ull;  if (t) { goto L_002CE228; } }
    c.r[17].sd[0] = static_cast<std::int32_t>(0x00C50000u);
    c.budget -= 2;
L_002CE1E0:
    c.r[2].d[0] = c.r[6].d[0] + 0ull;
    c.r[2].d[0] = c.r[2].sd[0] < 5001ll ? 1ull : 0ull;
    c.budget -= 4;
    { const bool t = c.r[2].d[0] != 0ull; set32(c.r[6], c.r[6].w[0] + 1u);  if (t) { goto L_002CE1FC; } }
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CE1F8u); set32(c.r[4], ld32((c.r[16].w[0] + 2136u)));  if (depth < kMaxDepth) unit_0072(c, 199u, depth + 1u); else { c.pc = 0x002C9E38u; return; } if (c.pc != 0x002CE1F8u) [[unlikely]] return; }
L_002CE1F8:
    c.r[6].d[0] = 0ull + 0ull;
    c.budget -= 1;
L_002CE1FC:
    c.r[3].sd[0] = static_cast<std::int32_t>(0x10000000u);
    c.r[4].sd[0] = static_cast<std::int32_t>(0x80000000u);
    c.r[3].d[0] = c.r[3].d[0] | 8208ull;
    c.r[4].d[0] = c.r[4].d[0] | 16384ull;
    set32(c.r[2], ld32((c.r[3].w[0])));
    c.r[5].sd[0] = static_cast<std::int32_t>(0x80000000u);
    c.r[2].d[0] = c.r[2].d[0] & c.r[4].d[0];
    c.budget -= 9;
    { const bool t = c.r[2].d[0] == c.r[5].d[0]; c.r[2].sd[0] = static_cast<std::int32_t>(0x10000000u);  if (t) { if (c.budget < 0 && preempt(c)) { c.pc = 0x002CE1E0u | kUnwind; return; } goto L_002CE1E0; } }
    c.budget -= 2;
    { const bool t = 0ull == 0ull; c.r[3].sd[0] = static_cast<std::int32_t>(0x40000000u);  if (t) { goto L_002CE234; } }
L_002CE228:
    c.r[17].sd[0] = static_cast<std::int32_t>(0x00C50000u);
    c.r[2].sd[0] = static_cast<std::int32_t>(0x10000000u);
    c.r[3].sd[0] = static_cast<std::int32_t>(0x40000000u);
    c.budget -= 3;
L_002CE234:
    c.r[2].d[0] = c.r[2].d[0] | 8192ull;
    set32(c.r[5], c.r[17].w[0] + 3264u);
    st32((c.r[2].w[0]), c.r[3].w[0]);
    c.r[4].d[0] = c.r[16].d[0] + 0ull;
    set32(c.r[2], ld32((c.r[5].w[0] + 16u)));
    c.budget -= 7;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CE250u); st32((c.r[16].w[0] + 2072u), c.r[2].w[0]);  if (depth < kMaxDepth) unit_0073(c, 127u, depth + 1u); else { c.pc = 0x002CDF58u; return; } if (c.pc != 0x002CE250u) [[unlikely]] return; }
L_002CE250:
    c.r[2].d[0] = c.r[2].d[0] << 32;
    c.r[2].d[0] = static_cast<std::uint64_t>(c.r[2].sd[0] >> 32);
    set32(c.r[3], 0u + 32u);
    st32((c.r[16].w[0] + 2104u), c.r[2].w[0]);
    st32((c.r[16].w[0] + 2108u), c.r[3].w[0]);
    set32(c.r[3], ld32((c.r[16].w[0] + 2104u)));
    c.budget -= 6;
L_002CE268:
    set32(c.r[2], 0u - c.r[18].w[0]);
    c.r[31].d[0] = ld64((c.r[29].w[0] + 48u));
    c.r[18].d[0] = ld64((c.r[29].w[0] + 32u));
    set32(c.r[2], c.r[3].w[0] >> (c.r[2].w[0] & 31u));
    c.r[17].d[0] = ld64((c.r[29].w[0] + 16u));
    c.r[16].d[0] = ld64((c.r[29].w[0]));
    c.budget -= 8;
    { const std::uint32_t t = c.r[31].w[0]; set32(c.r[29], c.r[29].w[0] + 64u);  c.pc = t; return; }
L_002CE288:
    set32(c.r[29], c.r[29].w[0] - 64u);
    c.r[2].sd[0] = static_cast<std::int32_t>(0x10000000u);
    st64((c.r[29].w[0] + 16u), c.r[17].d[0]);
    c.r[2].d[0] = c.r[2].d[0] | 8208ull;
    st64((c.r[29].w[0]), c.r[16].d[0]);
    c.r[6].sd[0] = static_cast<std::int32_t>(0x80000000u);
    st64((c.r[29].w[0] + 48u), c.r[31].d[0]);
    c.r[6].d[0] = c.r[6].d[0] | 16384ull;
    st64((c.r[29].w[0] + 32u), c.r[18].d[0]);
    c.r[16].d[0] = c.r[4].d[0] + 0ull;
    c.r[17].d[0] = c.r[5].d[0] + 0ull;
    c.r[7].d[0] = 0ull + 0ull;
    set32(c.r[3], ld32((c.r[2].w[0])));
    c.r[2].sd[0] = static_cast<std::int32_t>(0x80000000u);
    c.r[3].d[0] = c.r[3].d[0] & c.r[6].d[0];
    c.budget -= 17;
    { const bool t = c.r[3].d[0] != c.r[2].d[0]; c.r[18].sd[0] = static_cast<std::int32_t>(0x00C50000u);  if (t) { goto L_002CE318; } }
    c.budget -= 1;
L_002CE2D0:
    c.r[2].d[0] = c.r[7].d[0] + 0ull;
    c.r[2].d[0] = c.r[2].sd[0] < 5001ll ? 1ull : 0ull;
    c.budget -= 4;
    { const bool t = c.r[2].d[0] != 0ull; set32(c.r[7], c.r[7].w[0] + 1u);  if (t) { goto L_002CE2EC; } }
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CE2E8u); set32(c.r[4], ld32((c.r[16].w[0] + 2136u)));  if (depth < kMaxDepth) unit_0072(c, 199u, depth + 1u); else { c.pc = 0x002C9E38u; return; } if (c.pc != 0x002CE2E8u) [[unlikely]] return; }
L_002CE2E8:
    c.r[7].d[0] = 0ull + 0ull;
    c.budget -= 1;
L_002CE2EC:
    c.r[3].sd[0] = static_cast<std::int32_t>(0x10000000u);
    c.r[4].sd[0] = static_cast<std::int32_t>(0x80000000u);
    c.r[3].d[0] = c.r[3].d[0] | 8208ull;
    c.r[4].d[0] = c.r[4].d[0] | 16384ull;
    set32(c.r[2], ld32((c.r[3].w[0])));
    c.r[5].sd[0] = static_cast<std::int32_t>(0x80000000u);
    c.r[2].d[0] = c.r[2].d[0] & c.r[4].d[0];
    c.budget -= 9;
    { const bool t = c.r[2].d[0] == c.r[5].d[0]; c.r[2].sd[0] = static_cast<std::int32_t>(0x40000000u);  if (t) { if (c.budget < 0 && preempt(c)) { c.pc = 0x002CE2D0u | kUnwind; return; } goto L_002CE2D0; } }
    c.budget -= 2;
    { const bool t = 0ull == 0ull; c.r[3].sd[0] = static_cast<std::int32_t>(0x10000000u);  if (t) { goto L_002CE320; } }
L_002CE318:
    c.r[2].sd[0] = static_cast<std::int32_t>(0x40000000u);
    c.r[3].sd[0] = static_cast<std::int32_t>(0x10000000u);
    c.budget -= 2;
L_002CE320:
    c.r[2].d[0] = c.r[17].d[0] | c.r[2].d[0];
    c.r[3].d[0] = c.r[3].d[0] | 8192ull;
    st32((c.r[3].w[0]), c.r[2].w[0]);
    set32(c.r[5], c.r[2].w[0] >> 28);
    set32(c.r[2], c.r[18].w[0] + 3264u);
    set32(c.r[5], c.r[5].w[0] << 2);
    set32(c.r[5], c.r[5].w[0] + c.r[2].w[0]);
    c.r[4].d[0] = c.r[16].d[0] + 0ull;
    set32(c.r[2], ld32((c.r[5].w[0])));
    c.budget -= 11;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CE34Cu); st32((c.r[16].w[0] + 2072u), c.r[2].w[0]);  if (depth < kMaxDepth) unit_0073(c, 127u, depth + 1u); else { c.pc = 0x002CDF58u; return; } if (c.pc != 0x002CE34Cu) [[unlikely]] return; }
L_002CE34C:
    c.r[2].d[0] = c.r[2].d[0] << 32;
    c.r[2].d[0] = static_cast<std::uint64_t>(c.r[2].sd[0] >> 32);
    set32(c.r[3], 0u + 32u);
    st32((c.r[16].w[0] + 2108u), c.r[3].w[0]);
    st32((c.r[16].w[0] + 2104u), c.r[2].w[0]);
    c.r[31].d[0] = ld64((c.r[29].w[0] + 48u));
    c.r[18].d[0] = ld64((c.r[29].w[0] + 32u));
    c.r[17].d[0] = ld64((c.r[29].w[0] + 16u));
    c.r[16].d[0] = ld64((c.r[29].w[0]));
    c.budget -= 11;
    { const std::uint32_t t = c.r[31].w[0]; set32(c.r[29], c.r[29].w[0] + 64u);  c.pc = t; return; }
L_002CE378:
    set32(c.r[29], c.r[29].w[0] - 80u);
    c.r[2].sd[0] = static_cast<std::int32_t>(0x10000000u);
    st64((c.r[29].w[0] + 32u), c.r[18].d[0]);
    c.r[2].d[0] = c.r[2].d[0] | 8208ull;
    st64((c.r[29].w[0] + 16u), c.r[17].d[0]);
    c.r[6].sd[0] = static_cast<std::int32_t>(0x80000000u);
    st64((c.r[29].w[0] + 64u), c.r[31].d[0]);
    c.r[6].d[0] = c.r[6].d[0] | 16384ull;
    st64((c.r[29].w[0] + 48u), c.r[19].d[0]);
    c.r[17].d[0] = c.r[4].d[0] + 0ull;
    st64((c.r[29].w[0]), c.r[16].d[0]);
    c.r[18].d[0] = c.r[5].d[0] + 0ull;
    c.r[7].d[0] = 0ull + 0ull;
    set32(c.r[3], ld32((c.r[2].w[0])));
    c.r[2].sd[0] = static_cast<std::int32_t>(0x80000000u);
    c.r[3].d[0] = c.r[3].d[0] & c.r[6].d[0];
    c.budget -= 18;
    { const bool t = c.r[3].d[0] != c.r[2].d[0]; c.r[19].sd[0] = static_cast<std::int32_t>(0x00C50000u);  if (t) { goto L_002CE40C; } }
    c.r[2].d[0] = c.r[7].d[0] + 0ull;
    c.budget -= 2;
L_002CE3C8:
    c.r[2].d[0] = c.r[2].sd[0] < 5001ll ? 1ull : 0ull;
    c.budget -= 3;
    { const bool t = c.r[2].d[0] != 0ull; set32(c.r[7], c.r[7].w[0] + 1u);  if (t) { goto L_002CE3E0; } }
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CE3DCu); set32(c.r[4], ld32((c.r[17].w[0] + 2136u)));  if (depth < kMaxDepth) unit_0072(c, 199u, depth + 1u); else { c.pc = 0x002C9E38u; return; } if (c.pc != 0x002CE3DCu) [[unlikely]] return; }
L_002CE3DC:
    c.r[7].d[0] = 0ull + 0ull;
    c.budget -= 1;
L_002CE3E0:
    c.r[3].sd[0] = static_cast<std::int32_t>(0x10000000u);
    c.r[4].sd[0] = static_cast<std::int32_t>(0x80000000u);
    c.r[3].d[0] = c.r[3].d[0] | 8208ull;
    c.r[4].d[0] = c.r[4].d[0] | 16384ull;
    set32(c.r[2], ld32((c.r[3].w[0])));
    c.r[5].sd[0] = static_cast<std::int32_t>(0x80000000u);
    c.r[2].d[0] = c.r[2].d[0] & c.r[4].d[0];
    c.budget -= 9;
    { const bool t = c.r[2].d[0] == c.r[5].d[0]; c.r[2].d[0] = c.r[7].d[0] + 0ull;  if (t) { if (c.budget < 0 && preempt(c)) { c.pc = 0x002CE3C8u | kUnwind; return; } goto L_002CE3C8; } }
    c.budget -= 2;
    { const bool t = 0ull == 0ull; set32(c.r[2], ld32((c.r[17].w[0] + 2072u)));  if (t) { goto L_002CE410; } }
L_002CE40C:
    set32(c.r[2], ld32((c.r[17].w[0] + 2072u)));
    c.budget -= 1;
L_002CE410:
    c.budget -= 2;
    { const bool t = c.r[2].d[0] != 0ull; c.r[2].sd[0] = static_cast<std::int32_t>(0x10000000u);  if (t) { goto L_002CE428; } }
    set32(c.r[2], ld32((c.r[17].w[0] + 2108u)));
    c.r[2].d[0] = c.r[2].sd[0] < c.r[18].sd[0] ? 1ull : 0ull;
    c.budget -= 4;
    { const bool t = c.r[2].d[0] == 0ull; c.r[2].sd[0] = static_cast<std::int32_t>(0x10000000u);  if (t) { goto L_002CE454; } }
L_002CE428:
    c.r[3].sd[0] = static_cast<std::int32_t>(0x40000000u);
    c.r[2].d[0] = c.r[2].d[0] | 8192ull;
    set32(c.r[5], c.r[19].w[0] + 3264u);
    st32((c.r[2].w[0]), c.r[3].w[0]);
    c.r[4].d[0] = c.r[17].d[0] + 0ull;
    set32(c.r[2], ld32((c.r[5].w[0] + 16u)));
    c.budget -= 8;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CE448u); st32((c.r[17].w[0] + 2072u), c.r[2].w[0]);  if (depth < kMaxDepth) unit_0073(c, 127u, depth + 1u); else { c.pc = 0x002CDF58u; return; } if (c.pc != 0x002CE448u) [[unlikely]] return; }
L_002CE448:
    c.r[2].d[0] = c.r[2].d[0] << 32;
    c.r[2].d[0] = static_cast<std::uint64_t>(c.r[2].sd[0] >> 32);
    st32((c.r[17].w[0] + 2104u), c.r[2].w[0]);
    c.budget -= 3;
L_002CE454:
    set32(c.r[5], 0u + 32u);
    c.r[4].sd[0] = static_cast<std::int32_t>(0x40000000u);
    c.r[2].sd[0] = static_cast<std::int32_t>(0x10000000u);
    c.r[4].d[0] = c.r[18].d[0] | c.r[4].d[0];
    st32((c.r[17].w[0] + 2108u), c.r[5].w[0]);
    c.r[2].d[0] = c.r[2].d[0] | 8192ull;
    set32(c.r[16], ld32((c.r[17].w[0] + 2104u)));
    set32(c.r[3], c.r[4].w[0] >> 28);
    st32((c.r[2].w[0]), c.r[4].w[0]);
    set32(c.r[3], c.r[3].w[0] << 2);
    set32(c.r[2], c.r[19].w[0] + 3264u);
    set32(c.r[5], c.r[5].w[0] - c.r[18].w[0]);
    set32(c.r[3], c.r[3].w[0] + c.r[2].w[0]);
    set32(c.r[16], c.r[16].w[0] >> (c.r[5].w[0] & 31u));
    set32(c.r[2], ld32((c.r[3].w[0])));
    c.r[4].d[0] = c.r[17].d[0] + 0ull;
    c.budget -= 18;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CE49Cu); st32((c.r[17].w[0] + 2072u), c.r[2].w[0]);  if (depth < kMaxDepth) unit_0073(c, 127u, depth + 1u); else { c.pc = 0x002CDF58u; return; } if (c.pc != 0x002CE49Cu) [[unlikely]] return; }
L_002CE49C:
    c.r[2].d[0] = c.r[2].d[0] << 32;
    c.r[2].d[0] = static_cast<std::uint64_t>(c.r[2].sd[0] >> 32);
    c.r[31].d[0] = ld64((c.r[29].w[0] + 64u));
    st32((c.r[17].w[0] + 2104u), c.r[2].w[0]);
    c.r[2].d[0] = c.r[16].d[0] + 0ull;
    c.r[19].d[0] = ld64((c.r[29].w[0] + 48u));
    c.r[18].d[0] = ld64((c.r[29].w[0] + 32u));
    c.r[17].d[0] = ld64((c.r[29].w[0] + 16u));
    c.r[16].d[0] = ld64((c.r[29].w[0]));
    c.budget -= 11;
    { const std::uint32_t t = c.r[31].w[0]; set32(c.r[29], c.r[29].w[0] + 80u);  c.pc = t; return; }
L_002CE4C8:
    set32(c.r[29], c.r[29].w[0] - 48u);
    st64((c.r[29].w[0]), c.r[16].d[0]);
    c.r[16].d[0] = c.r[4].d[0] + 0ull;
    st64((c.r[29].w[0] + 32u), c.r[31].d[0]);
    c.budget -= 6;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CE4E0u); st64((c.r[29].w[0] + 16u), c.r[17].d[0]);  if (depth < kMaxDepth) unit_0073(c, 124u, depth + 1u); else { c.pc = 0x002CDEB0u; return; } if (c.pc != 0x002CE4E0u) [[unlikely]] return; }
L_002CE4E0:
    c.r[2].sd[0] = static_cast<std::int32_t>(0x10000000u);
    c.r[2].d[0] = c.r[2].d[0] | 8224ull;
    set32(c.r[3], ld32((c.r[2].w[0])));
    c.r[3].d[0] = c.r[3].d[0] & 7ull;
    set32(c.r[3], 0u - c.r[3].w[0]);
    c.r[5].d[0] = c.r[3].d[0] & 7ull;
    c.budget -= 8;
    { const bool t = c.r[5].d[0] == 0ull; set32(c.r[17], 0u + 1u);  if (t) { goto L_002CE518; } }
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CE508u); c.r[4].d[0] = c.r[16].d[0] + 0ull;  if (depth < kMaxDepth) unit_0073(c, 139u, depth + 1u); else { c.pc = 0x002CE288u; return; } if (c.pc != 0x002CE508u) [[unlikely]] return; }
L_002CE508:
    c.budget -= 2;
    { const bool t = 0ull == 0ull; set32(c.r[17], 0u + 1u);  if (t) { goto L_002CE518; } }
L_002CE510:
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CE518u);  if (depth < kMaxDepth) unit_0073(c, 139u, depth + 1u); else { c.pc = 0x002CE288u; return; } if (c.pc != 0x002CE518u) [[unlikely]] return; }
L_002CE518:
    c.r[4].d[0] = c.r[16].d[0] + 0ull;
    c.budget -= 3;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CE524u); set32(c.r[5], 0u + 24u);  if (depth < kMaxDepth) unit_0073(c, 135u, depth + 1u); else { c.pc = 0x002CE180u; return; } if (c.pc != 0x002CE524u) [[unlikely]] return; }
L_002CE524:
    c.r[4].d[0] = c.r[16].d[0] + 0ull;
    c.budget -= 3;
    { const bool t = c.r[2].d[0] != c.r[17].d[0]; set32(c.r[5], 0u + 8u);  if (t) { if (c.budget < 0 && preempt(c)) { c.pc = 0x002CE510u | kUnwind; return; } goto L_002CE510; } }
    c.r[31].d[0] = ld64((c.r[29].w[0] + 32u));
    c.r[17].d[0] = ld64((c.r[29].w[0] + 16u));
    c.r[16].d[0] = ld64((c.r[29].w[0]));
    c.budget -= 5;
    { const std::uint32_t t = c.r[31].w[0]; set32(c.r[29], c.r[29].w[0] + 48u);  c.pc = t; return; }
L_002CE548:
    set32(c.r[29], c.r[29].w[0] - 32u);
    set32(c.r[5], 0u + 5u);
    st64((c.r[29].w[0]), c.r[16].d[0]);
    st64((c.r[29].w[0] + 16u), c.r[31].d[0]);
    c.budget -= 6;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CE560u); c.r[16].d[0] = c.r[4].d[0] + 0ull;  if (depth < kMaxDepth) unit_0073(c, 143u, depth + 1u); else { c.pc = 0x002CE378u; return; } if (c.pc != 0x002CE560u) [[unlikely]] return; }
L_002CE560:
    st32((c.r[16].w[0] + 436u), c.r[2].w[0]);
    c.r[4].d[0] = c.r[16].d[0] + 0ull;
    c.budget -= 4;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CE570u); set32(c.r[5], 0u + 1u);  if (depth < kMaxDepth) unit_0073(c, 143u, depth + 1u); else { c.pc = 0x002CE378u; return; } if (c.pc != 0x002CE570u) [[unlikely]] return; }
L_002CE570:
    c.budget -= 2;
    { const bool t = c.r[2].d[0] == 0ull; c.r[31].d[0] = ld64((c.r[29].w[0] + 16u));  if (t) { goto L_002CE59C; } }
    c.r[4].d[0] = c.r[16].d[0] + 0ull;
    c.budget -= 3;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CE584u); set32(c.r[5], 0u + 1u);  if (depth < kMaxDepth) unit_0073(c, 143u, depth + 1u); else { c.pc = 0x002CE378u; return; } if (c.pc != 0x002CE584u) [[unlikely]] return; }
L_002CE584:
    c.r[4].d[0] = c.r[16].d[0] + 0ull;
    c.budget -= 3;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CE590u); set32(c.r[5], 0u + 7u);  if (depth < kMaxDepth) unit_0073(c, 139u, depth + 1u); else { c.pc = 0x002CE288u; return; } if (c.pc != 0x002CE590u) [[unlikely]] return; }
L_002CE590:
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CE598u); c.r[4].d[0] = c.r[16].d[0] + 0ull;  if (depth < kMaxDepth) unit_0073(c, 210u, depth + 1u); else { c.pc = 0x002CEAA0u; return; } if (c.pc != 0x002CE598u) [[unlikely]] return; }
L_002CE598:
    c.r[31].d[0] = ld64((c.r[29].w[0] + 16u));
    c.budget -= 1;
L_002CE59C:
    c.r[2].d[0] = 0ull + 0ull;
    c.r[16].d[0] = ld64((c.r[29].w[0]));
    c.budget -= 4;
    { const std::uint32_t t = c.r[31].w[0]; set32(c.r[29], c.r[29].w[0] + 32u);  c.pc = t; return; }
L_002CE5B0:
    set32(c.r[29], c.r[29].w[0] - 160u);
    st64((c.r[29].w[0] + 128u), c.r[22].d[0]);
    st64((c.r[29].w[0] + 112u), c.r[21].d[0]);
    set32(c.r[22], 0u + 5u);
    st64((c.r[29].w[0] + 96u), c.r[20].d[0]);
    set32(c.r[21], 0u + 435u);
    st64((c.r[29].w[0] + 80u), c.r[19].d[0]);
    set32(c.r[20], 0u + 256u);
    st64((c.r[29].w[0] + 64u), c.r[18].d[0]);
    set32(c.r[19], 0u + 439u);
    st64((c.r[29].w[0] + 48u), c.r[17].d[0]);
    set32(c.r[18], 0u + 440u);
    st64((c.r[29].w[0] + 32u), c.r[16].d[0]);
    set32(c.r[17], 0u - 1u);
    st64((c.r[29].w[0] + 144u), c.r[31].d[0]);
    c.r[16].d[0] = c.r[4].d[0] + 0ull;
    c.budget -= 16;
L_002CE5F0:
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CE5F8u); c.r[4].d[0] = c.r[16].d[0] + 0ull;  if (depth < kMaxDepth) unit_0073(c, 148u, depth + 1u); else { c.pc = 0x002CE4C8u; return; } if (c.pc != 0x002CE5F8u) [[unlikely]] return; }
L_002CE5F8:
    c.r[4].d[0] = c.r[16].d[0] + 0ull;
    c.budget -= 3;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CE604u); set32(c.r[5], 0u + 32u);  if (depth < kMaxDepth) unit_0073(c, 143u, depth + 1u); else { c.pc = 0x002CE378u; return; } if (c.pc != 0x002CE604u) [[unlikely]] return; }
L_002CE604:
    c.r[3].d[0] = c.r[2].d[0] + 0ull;
    c.budget -= 3;
    { const bool t = c.r[3].d[0] == c.r[21].d[0]; c.r[2].d[0] = c.r[3].d[0] < static_cast<std::uint64_t>(436ll) ? 1ull : 0ull;  if (t) { goto L_002CE640; } }
    c.budget -= 2;
    { const bool t = c.r[2].d[0] == 0ull;  if (t) { goto L_002CE628; } }
    c.budget -= 2;
    { const bool t = c.r[3].d[0] == c.r[20].d[0];  if (t) { goto L_002CE660; } }
    c.budget -= 2;
    { const bool t = 0ull == 0ull;  if (t) { if (c.budget < 0 && preempt(c)) { c.pc = 0x002CE5F0u | kUnwind; return; } goto L_002CE5F0; } }
L_002CE628:
    c.budget -= 2;
    { const bool t = c.r[3].d[0] == c.r[19].d[0]; c.r[2].d[0] = 0ull + 0ull;  if (t) { goto L_002CE694; } }
    c.budget -= 2;
    { const bool t = c.r[3].d[0] == c.r[18].d[0];  if (t) { goto L_002CE650; } }
    c.budget -= 2;
    { const bool t = 0ull == 0ull;  if (t) { if (c.budget < 0 && preempt(c)) { c.pc = 0x002CE5F0u | kUnwind; return; } goto L_002CE5F0; } }
L_002CE640:
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CE648u); c.r[4].d[0] = c.r[16].d[0] + 0ull;  if (depth < kMaxDepth) unit_0072(c, 260u, depth + 1u); else { c.pc = 0x002CA7B8u; return; } if (c.pc != 0x002CE648u) [[unlikely]] return; }
L_002CE648:
    c.budget -= 2;
    { const bool t = 0ull == 0ull;  if (t) { if (c.budget < 0 && preempt(c)) { c.pc = 0x002CE5F0u | kUnwind; return; } goto L_002CE5F0; } }
L_002CE650:
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CE658u); c.r[4].d[0] = c.r[16].d[0] + 0ull;  if (depth < kMaxDepth) unit_0073(c, 214u, depth + 1u); else { c.pc = 0x002CEB60u; return; } if (c.pc != 0x002CE658u) [[unlikely]] return; }
L_002CE658:
    c.budget -= 2;
    { const bool t = 0ull == 0ull;  if (t) { if (c.budget < 0 && preempt(c)) { c.pc = 0x002CE5F0u | kUnwind; return; } goto L_002CE5F0; } }
L_002CE660:
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CE668u); c.r[4].d[0] = c.r[16].d[0] + 0ull;  if (depth < kMaxDepth) unit_0073(c, 168u, depth + 1u); else { c.pc = 0x002CE6C0u; return; } if (c.pc != 0x002CE668u) [[unlikely]] return; }
L_002CE668:
    set32(c.r[4], ld32((c.r[16].w[0] + 2136u)));
    c.r[5].d[0] = c.r[29].d[0] + 0ull;
    st32((c.r[29].w[0]), c.r[22].w[0]);
    st64((c.r[29].w[0] + 16u), c.r[17].d[0]);
    c.budget -= 6;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CE680u); st64((c.r[29].w[0] + 8u), c.r[17].d[0]);  if (depth < kMaxDepth) unit_0072(c, 197u, depth + 1u); else { c.pc = 0x002C9DE8u; return; } if (c.pc != 0x002CE680u) [[unlikely]] return; }
L_002CE680:
    c.r[2].d[0] = ld64((c.r[29].w[0] + 16u));
    c.r[3].d[0] = ld64((c.r[29].w[0] + 8u));
    st64((c.r[16].w[0] + 2096u), c.r[2].d[0]);
    st64((c.r[16].w[0] + 2088u), c.r[3].d[0]);
    set32(c.r[2], ld32((c.r[16].w[0] + 336u)));
    c.budget -= 5;
L_002CE694:
    c.r[31].d[0] = ld64((c.r[29].w[0] + 144u));
    c.r[22].d[0] = ld64((c.r[29].w[0] + 128u));
    c.r[21].d[0] = ld64((c.r[29].w[0] + 112u));
    c.r[20].d[0] = ld64((c.r[29].w[0] + 96u));
    c.r[19].d[0] = ld64((c.r[29].w[0] + 80u));
    c.r[18].d[0] = ld64((c.r[29].w[0] + 64u));
    c.r[17].d[0] = ld64((c.r[29].w[0] + 48u));
    c.r[16].d[0] = ld64((c.r[29].w[0] + 32u));
    c.budget -= 10;
    { const std::uint32_t t = c.r[31].w[0]; set32(c.r[29], c.r[29].w[0] + 160u);  c.pc = t; return; }
L_002CE6C0:
    set32(c.r[29], c.r[29].w[0] - 48u);
    set32(c.r[5], 0u + 10u);
    st64((c.r[29].w[0]), c.r[16].d[0]);
    st64((c.r[29].w[0] + 16u), c.r[17].d[0]);
    st64((c.r[29].w[0] + 32u), c.r[31].d[0]);
    c.budget -= 7;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CE6DCu); c.r[16].d[0] = c.r[4].d[0] + 0ull;  if (depth < kMaxDepth) unit_0073(c, 143u, depth + 1u); else { c.pc = 0x002CE378u; return; } if (c.pc != 0x002CE6DCu) [[unlikely]] return; }
L_002CE6DC:
    c.r[17].d[0] = c.r[2].d[0] + 0ull;
    c.r[4].d[0] = c.r[16].d[0] + 0ull;
    c.budget -= 4;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CE6ECu); set32(c.r[5], 0u + 3u);  if (depth < kMaxDepth) unit_0073(c, 143u, depth + 1u); else { c.pc = 0x002CE378u; return; } if (c.pc != 0x002CE6ECu) [[unlikely]] return; }
L_002CE6EC:
    st32((c.r[16].w[0] + 336u), c.r[2].w[0]);
    c.r[4].d[0] = c.r[16].d[0] + 0ull;
    c.budget -= 4;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CE6FCu); set32(c.r[5], 0u + 16u);  if (depth < kMaxDepth) unit_0073(c, 143u, depth + 1u); else { c.pc = 0x002CE378u; return; } if (c.pc != 0x002CE6FCu) [[unlikely]] return; }
L_002CE6FC:
    set32(c.r[3], ld32((c.r[16].w[0] + 336u)));
    set32(c.r[2], c.r[3].w[0] - 2u);
    c.r[2].d[0] = c.r[2].d[0] < static_cast<std::uint64_t>(2ll) ? 1ull : 0ull;
    c.budget -= 5;
    { const bool t = c.r[2].d[0] == 0ull; c.r[4].d[0] = c.r[16].d[0] + 0ull;  if (t) { goto L_002CE730; } }
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CE718u); set32(c.r[5], 0u + 1u);  if (depth < kMaxDepth) unit_0073(c, 143u, depth + 1u); else { c.pc = 0x002CE378u; return; } if (c.pc != 0x002CE718u) [[unlikely]] return; }
L_002CE718:
    st32((c.r[16].w[0] + 340u), c.r[2].w[0]);
    c.r[4].d[0] = c.r[16].d[0] + 0ull;
    c.budget -= 4;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CE728u); set32(c.r[5], 0u + 3u);  if (depth < kMaxDepth) unit_0073(c, 143u, depth + 1u); else { c.pc = 0x002CE378u; return; } if (c.pc != 0x002CE728u) [[unlikely]] return; }
L_002CE728:
    st32((c.r[16].w[0] + 344u), c.r[2].w[0]);
    set32(c.r[3], ld32((c.r[16].w[0] + 336u)));
    c.budget -= 2;
L_002CE730:
    set32(c.r[2], 0u + 3u);
    c.budget -= 3;
    { const bool t = c.r[3].d[0] != c.r[2].d[0]; c.r[4].d[0] = c.r[16].d[0] + 0ull;  if (t) { goto L_002CE758; } }
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CE744u); set32(c.r[5], 0u + 1u);  if (depth < kMaxDepth) unit_0073(c, 143u, depth + 1u); else { c.pc = 0x002CE378u; return; } if (c.pc != 0x002CE744u) [[unlikely]] return; }
L_002CE744:
    st32((c.r[16].w[0] + 348u), c.r[2].w[0]);
    c.r[4].d[0] = c.r[16].d[0] + 0ull;
    c.budget -= 4;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CE754u); set32(c.r[5], 0u + 3u);  if (depth < kMaxDepth) unit_0073(c, 143u, depth + 1u); else { c.pc = 0x002CE378u; return; } if (c.pc != 0x002CE754u) [[unlikely]] return; }
L_002CE754:
    st32((c.r[16].w[0] + 352u), c.r[2].w[0]);
    c.budget -= 1;
L_002CE758:
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CE760u); c.r[4].d[0] = c.r[16].d[0] + 0ull;  if (depth < kMaxDepth) unit_0073(c, 210u, depth + 1u); else { c.pc = 0x002CEAA0u; return; } if (c.pc != 0x002CE760u) [[unlikely]] return; }
L_002CE760:
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CE768u); c.r[4].d[0] = c.r[16].d[0] + 0ull;  if (depth < kMaxDepth) unit_0073(c, 178u, depth + 1u); else { c.pc = 0x002CE788u; return; } if (c.pc != 0x002CE768u) [[unlikely]] return; }
L_002CE768:
    c.r[4].d[0] = c.r[16].d[0] + 0ull;
    c.r[5].d[0] = c.r[17].d[0] + 0ull;
    c.r[31].d[0] = ld64((c.r[29].w[0] + 32u));
    c.r[17].d[0] = ld64((c.r[29].w[0] + 16u));
    c.r[16].d[0] = ld64((c.r[29].w[0]));
    c.budget -= 7;
    { set32(c.r[29], c.r[29].w[0] + 48u);  goto L_002CEAE8; }
L_002CE788:
    set32(c.r[29], c.r[29].w[0] - 128u);
    c.r[2].sd[0] = static_cast<std::int32_t>(0x00DF0000u);
    st64((c.r[29].w[0] + 48u), c.r[16].d[0]);
    st64((c.r[29].w[0] + 96u), c.r[19].d[0]);
    c.r[16].d[0] = c.r[4].d[0] + 0ull;
    st64((c.r[29].w[0] + 80u), c.r[18].d[0]);
    st64((c.r[29].w[0] + 64u), c.r[17].d[0]);
    set32(c.r[19], 0u + 434u);
    st64((c.r[29].w[0] + 112u), c.r[31].d[0]);
    set32(c.r[17], 0u + 437u);
    set32(c.r[7], c.r[2].w[0] + 15424u);
    ldl(c.r[3], (c.r[7].w[0] + 7u));
    ldr(c.r[3], (c.r[7].w[0]));
    ldl(c.r[5], (c.r[7].w[0] + 15u));
    ldr(c.r[5], (c.r[7].w[0] + 8u));
    ldl(c.r[6], (c.r[7].w[0] + 23u));
    ldr(c.r[6], (c.r[7].w[0] + 16u));
    sdl(c.r[3], (c.r[29].w[0] + 7u));
    sdr(c.r[3], (c.r[29].w[0]));
    sdl(c.r[5], (c.r[29].w[0] + 15u));
    sdr(c.r[5], (c.r[29].w[0] + 8u));
    sdl(c.r[6], (c.r[29].w[0] + 23u));
    sdr(c.r[6], (c.r[29].w[0] + 16u));
    ldl(c.r[3], (c.r[7].w[0] + 31u));
    ldr(c.r[3], (c.r[7].w[0] + 24u));
    ldl(c.r[5], (c.r[7].w[0] + 39u));
    ldr(c.r[5], (c.r[7].w[0] + 32u));
    set32(c.r[6], ld32((c.r[7].w[0] + 40u)));
    sdl(c.r[3], (c.r[29].w[0] + 31u));
    sdr(c.r[3], (c.r[29].w[0] + 24u));
    sdl(c.r[5], (c.r[29].w[0] + 39u));
    sdr(c.r[5], (c.r[29].w[0] + 32u));
    st32((c.r[29].w[0] + 40u), c.r[6].w[0]);
    c.budget -= 35;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CE814u); set32(c.r[18], 0u + 10u);  if (depth < kMaxDepth) unit_0073(c, 148u, depth + 1u); else { c.pc = 0x002CE4C8u; return; } if (c.pc != 0x002CE814u) [[unlikely]] return; }
L_002CE814:
    c.budget -= 2;
    { const bool t = 0ull == 0ull; c.r[4].d[0] = c.r[16].d[0] + 0ull;  if (t) { goto L_002CE87C; } }
    c.budget -= 1;
L_002CE820:
    c.budget -= 2;
    if (c.r[2].d[0] != c.r[17].d[0]) { c.r[4].d[0] = c.r[16].d[0] + 0ull;  goto L_002CE868; }
L_002CE828:
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CE830u);  if (depth < kMaxDepth) unit_0073(c, 139u, depth + 1u); else { c.pc = 0x002CE288u; return; } if (c.pc != 0x002CE830u) [[unlikely]] return; }
L_002CE830:
    c.r[4].d[0] = c.r[16].d[0] + 0ull;
    c.budget -= 3;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CE83Cu); set32(c.r[5], 0u + 4u);  if (depth < kMaxDepth) unit_0073(c, 143u, depth + 1u); else { c.pc = 0x002CE378u; return; } if (c.pc != 0x002CE83Cu) [[unlikely]] return; }
L_002CE83C:
    c.r[3].d[0] = c.r[18].d[0] < c.r[2].d[0] ? 1ull : 0ull;
    if (c.r[3].d[0] != 0) c.r[2].d[0] = 0ull;
    set32(c.r[2], c.r[2].w[0] << 2);
    set32(c.r[3], c.r[29].w[0] + c.r[2].w[0]);
    set32(c.r[2], ld32((c.r[3].w[0])));
    c.budget -= 7;
    { const std::uint32_t t = c.r[2].w[0]; c.r[31].sd[0] = static_cast<std::int32_t>(0x002CE858u); c.r[4].d[0] = c.r[16].d[0] + 0ull;  c.pc = t; call(c, t, depth + 1u); if (c.pc != 0x002CE858u) [[unlikely]] return; }
L_002CE858:
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CE860u); c.r[4].d[0] = c.r[16].d[0] + 0ull;  if (depth < kMaxDepth) unit_0073(c, 148u, depth + 1u); else { c.pc = 0x002CE4C8u; return; } if (c.pc != 0x002CE860u) [[unlikely]] return; }
L_002CE860:
    c.budget -= 2;
    { const bool t = 0ull == 0ull; c.r[4].d[0] = c.r[16].d[0] + 0ull;  if (t) { goto L_002CE87C; } }
L_002CE868:
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CE870u); set32(c.r[5], 0u + 32u);  if (depth < kMaxDepth) unit_0073(c, 139u, depth + 1u); else { c.pc = 0x002CE288u; return; } if (c.pc != 0x002CE870u) [[unlikely]] return; }
L_002CE870:
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CE878u); c.r[4].d[0] = c.r[16].d[0] + 0ull;  if (depth < kMaxDepth) unit_0073(c, 148u, depth + 1u); else { c.pc = 0x002CE4C8u; return; } if (c.pc != 0x002CE878u) [[unlikely]] return; }
L_002CE878:
    c.r[4].d[0] = c.r[16].d[0] + 0ull;
    c.budget -= 1;
L_002CE87C:
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CE884u); set32(c.r[5], 0u + 32u);  if (depth < kMaxDepth) unit_0073(c, 135u, depth + 1u); else { c.pc = 0x002CE180u; return; } if (c.pc != 0x002CE884u) [[unlikely]] return; }
L_002CE884:
    c.r[4].d[0] = c.r[16].d[0] + 0ull;
    c.budget -= 3;
    { const bool t = c.r[2].d[0] == c.r[17].d[0]; set32(c.r[5], 0u + 32u);  if (t) { if (c.budget < 0 && preempt(c)) { c.pc = 0x002CE828u | kUnwind; return; } goto L_002CE828; } }
    c.budget -= 2;
    { const bool t = c.r[2].d[0] == c.r[19].d[0]; c.r[31].d[0] = ld64((c.r[29].w[0] + 112u));  if (t) { if (c.budget < 0 && preempt(c)) { c.pc = 0x002CE820u | kUnwind; return; } goto L_002CE820; } }
    c.r[19].d[0] = ld64((c.r[29].w[0] + 96u));
    c.r[18].d[0] = ld64((c.r[29].w[0] + 80u));
    c.r[17].d[0] = ld64((c.r[29].w[0] + 64u));
    c.r[16].d[0] = ld64((c.r[29].w[0] + 48u));
    c.budget -= 6;
    { const std::uint32_t t = c.r[31].w[0]; set32(c.r[29], c.r[29].w[0] + 128u);  c.pc = t; return; }
L_002CE8B0:
    set32(c.r[29], c.r[29].w[0] - 32u);
    set32(c.r[5], 0u + 4u);
    st64((c.r[29].w[0]), c.r[16].d[0]);
    st64((c.r[29].w[0] + 16u), c.r[31].d[0]);
    c.budget -= 6;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CE8C8u); c.r[16].d[0] = c.r[4].d[0] + 0ull;  if (depth < kMaxDepth) unit_0073(c, 143u, depth + 1u); else { c.pc = 0x002CE378u; return; } if (c.pc != 0x002CE8C8u) [[unlikely]] return; }
L_002CE8C8:
    st32((c.r[16].w[0] + 356u), c.r[2].w[0]);
    c.r[4].d[0] = c.r[16].d[0] + 0ull;
    c.budget -= 4;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CE8D8u); set32(c.r[5], 0u + 4u);  if (depth < kMaxDepth) unit_0073(c, 143u, depth + 1u); else { c.pc = 0x002CE378u; return; } if (c.pc != 0x002CE8D8u) [[unlikely]] return; }
L_002CE8D8:
    st32((c.r[16].w[0] + 360u), c.r[2].w[0]);
    c.r[4].d[0] = c.r[16].d[0] + 0ull;
    c.budget -= 4;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CE8E8u); set32(c.r[5], 0u + 4u);  if (depth < kMaxDepth) unit_0073(c, 143u, depth + 1u); else { c.pc = 0x002CE378u; return; } if (c.pc != 0x002CE8E8u) [[unlikely]] return; }
L_002CE8E8:
    st32((c.r[16].w[0] + 364u), c.r[2].w[0]);
    c.r[4].d[0] = c.r[16].d[0] + 0ull;
    c.budget -= 4;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CE8F8u); set32(c.r[5], 0u + 4u);  if (depth < kMaxDepth) unit_0073(c, 143u, depth + 1u); else { c.pc = 0x002CE378u; return; } if (c.pc != 0x002CE8F8u) [[unlikely]] return; }
L_002CE8F8:
    st32((c.r[16].w[0] + 368u), c.r[2].w[0]);
    c.r[4].d[0] = c.r[16].d[0] + 0ull;
    c.budget -= 4;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CE908u); set32(c.r[5], 0u + 2u);  if (depth < kMaxDepth) unit_0073(c, 143u, depth + 1u); else { c.pc = 0x002CE378u; return; } if (c.pc != 0x002CE908u) [[unlikely]] return; }
L_002CE908:
    c.r[7].sd[0] = static_cast<std::int32_t>(0x10000000u);
    c.r[6].sd[0] = static_cast<std::int32_t>(0xFFFC0000u);
    c.r[7].d[0] = c.r[7].d[0] | 8208ull;
    c.r[6].d[0] = c.r[6].d[0] | 65535ull;
    set32(c.r[3], ld32((c.r[7].w[0])));
    set32(c.r[2], c.r[2].w[0] << 16);
    c.r[4].d[0] = c.r[16].d[0] + 0ull;
    set32(c.r[5], 0u + 2u);
    c.r[3].d[0] = c.r[3].d[0] & c.r[6].d[0];
    c.r[3].d[0] = c.r[3].d[0] | c.r[2].d[0];
    c.budget -= 12;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CE938u); st32((c.r[7].w[0]), c.r[3].w[0]);  if (depth < kMaxDepth) unit_0073(c, 143u, depth + 1u); else { c.pc = 0x002CE378u; return; } if (c.pc != 0x002CE938u) [[unlikely]] return; }
L_002CE938:
    c.r[3].d[0] = c.r[2].d[0] + 0ull;
    set32(c.r[2], ld32((c.r[16].w[0] + 212u)));
    c.budget -= 4;
    { const bool t = c.r[2].d[0] != 0ull; st32((c.r[16].w[0] + 372u), c.r[3].w[0]);  if (t) { goto L_002CE94C; } }
    st32((c.r[16].w[0] + 212u), c.r[3].w[0]);
    c.budget -= 1;
L_002CE94C:
    c.r[4].d[0] = c.r[16].d[0] + 0ull;
    c.budget -= 3;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CE958u); set32(c.r[5], 0u + 1u);  if (depth < kMaxDepth) unit_0073(c, 143u, depth + 1u); else { c.pc = 0x002CE378u; return; } if (c.pc != 0x002CE958u) [[unlikely]] return; }
L_002CE958:
    st32((c.r[16].w[0] + 376u), c.r[2].w[0]);
    c.r[4].d[0] = c.r[16].d[0] + 0ull;
    c.budget -= 4;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CE968u); set32(c.r[5], 0u + 1u);  if (depth < kMaxDepth) unit_0073(c, 143u, depth + 1u); else { c.pc = 0x002CE378u; return; } if (c.pc != 0x002CE968u) [[unlikely]] return; }
L_002CE968:
    st32((c.r[16].w[0] + 380u), c.r[2].w[0]);
    c.r[4].d[0] = c.r[16].d[0] + 0ull;
    c.budget -= 4;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CE978u); set32(c.r[5], 0u + 1u);  if (depth < kMaxDepth) unit_0073(c, 143u, depth + 1u); else { c.pc = 0x002CE378u; return; } if (c.pc != 0x002CE978u) [[unlikely]] return; }
L_002CE978:
    st32((c.r[16].w[0] + 384u), c.r[2].w[0]);
    c.r[4].d[0] = c.r[16].d[0] + 0ull;
    c.budget -= 4;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CE988u); set32(c.r[5], 0u + 1u);  if (depth < kMaxDepth) unit_0073(c, 143u, depth + 1u); else { c.pc = 0x002CE378u; return; } if (c.pc != 0x002CE988u) [[unlikely]] return; }
L_002CE988:
    c.r[6].sd[0] = static_cast<std::int32_t>(0x10000000u);
    set32(c.r[6], ld32((c.r[6].w[0] + 8208u)));
    c.r[3].sd[0] = static_cast<std::int32_t>(0xFFBF0000u);
    c.r[3].d[0] = c.r[3].d[0] | 65535ull;
    set32(c.r[2], c.r[2].w[0] << 22);
    c.r[6].d[0] = c.r[6].d[0] & c.r[3].d[0];
    c.r[4].d[0] = c.r[16].d[0] + 0ull;
    c.r[6].d[0] = c.r[6].d[0] | c.r[2].d[0];
    set32(c.r[5], 0u + 1u);
    c.r[1].sd[0] = static_cast<std::int32_t>(0x10000000u);
    c.budget -= 12;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CE9B8u); st32((c.r[1].w[0] + 8208u), c.r[6].w[0]);  if (depth < kMaxDepth) unit_0073(c, 143u, depth + 1u); else { c.pc = 0x002CE378u; return; } if (c.pc != 0x002CE9B8u) [[unlikely]] return; }
L_002CE9B8:
    c.r[6].sd[0] = static_cast<std::int32_t>(0x10000000u);
    set32(c.r[6], ld32((c.r[6].w[0] + 8208u)));
    c.r[3].sd[0] = static_cast<std::int32_t>(0xFFDF0000u);
    c.r[3].d[0] = c.r[3].d[0] | 65535ull;
    set32(c.r[2], c.r[2].w[0] << 21);
    c.r[6].d[0] = c.r[6].d[0] & c.r[3].d[0];
    c.r[4].d[0] = c.r[16].d[0] + 0ull;
    c.r[6].d[0] = c.r[6].d[0] | c.r[2].d[0];
    set32(c.r[5], 0u + 1u);
    c.r[1].sd[0] = static_cast<std::int32_t>(0x10000000u);
    c.budget -= 12;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CE9E8u); st32((c.r[1].w[0] + 8208u), c.r[6].w[0]);  if (depth < kMaxDepth) unit_0073(c, 143u, depth + 1u); else { c.pc = 0x002CE378u; return; } if (c.pc != 0x002CE9E8u) [[unlikely]] return; }
L_002CE9E8:
    c.r[6].sd[0] = static_cast<std::int32_t>(0x10000000u);
    set32(c.r[6], ld32((c.r[6].w[0] + 8208u)));
    c.r[3].sd[0] = static_cast<std::int32_t>(0xFFEF0000u);
    c.r[3].d[0] = c.r[3].d[0] | 65535ull;
    set32(c.r[2], c.r[2].w[0] << 20);
    c.r[6].d[0] = c.r[6].d[0] & c.r[3].d[0];
    c.r[4].d[0] = c.r[16].d[0] + 0ull;
    c.r[6].d[0] = c.r[6].d[0] | c.r[2].d[0];
    set32(c.r[5], 0u + 1u);
    c.r[1].sd[0] = static_cast<std::int32_t>(0x10000000u);
    c.budget -= 12;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CEA18u); st32((c.r[1].w[0] + 8208u), c.r[6].w[0]);  if (depth < kMaxDepth) unit_0073(c, 143u, depth + 1u); else { c.pc = 0x002CE378u; return; } if (c.pc != 0x002CEA18u) [[unlikely]] return; }
L_002CEA18:
    st32((c.r[16].w[0] + 388u), c.r[2].w[0]);
    c.r[4].d[0] = c.r[16].d[0] + 0ull;
    c.budget -= 4;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CEA28u); set32(c.r[5], 0u + 1u);  if (depth < kMaxDepth) unit_0073(c, 143u, depth + 1u); else { c.pc = 0x002CE378u; return; } if (c.pc != 0x002CEA28u) [[unlikely]] return; }
L_002CEA28:
    c.r[4].d[0] = c.r[16].d[0] + 0ull;
    c.budget -= 3;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CEA34u); set32(c.r[5], 0u + 1u);  if (depth < kMaxDepth) unit_0073(c, 143u, depth + 1u); else { c.pc = 0x002CE378u; return; } if (c.pc != 0x002CEA34u) [[unlikely]] return; }
L_002CEA34:
    st32((c.r[16].w[0] + 392u), c.r[2].w[0]);
    c.r[4].d[0] = c.r[16].d[0] + 0ull;
    c.budget -= 4;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CEA44u); set32(c.r[5], 0u + 1u);  if (depth < kMaxDepth) unit_0073(c, 143u, depth + 1u); else { c.pc = 0x002CE378u; return; } if (c.pc != 0x002CEA44u) [[unlikely]] return; }
L_002CEA44:
    c.budget -= 2;
    { const bool t = c.r[2].d[0] == 0ull; c.r[31].d[0] = ld64((c.r[29].w[0] + 16u));  if (t) { goto L_002CEA94; } }
    c.r[4].d[0] = c.r[16].d[0] + 0ull;
    c.budget -= 3;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CEA58u); set32(c.r[5], 0u + 1u);  if (depth < kMaxDepth) unit_0073(c, 143u, depth + 1u); else { c.pc = 0x002CE378u; return; } if (c.pc != 0x002CEA58u) [[unlikely]] return; }
L_002CEA58:
    c.r[4].d[0] = c.r[16].d[0] + 0ull;
    c.budget -= 3;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CEA64u); set32(c.r[5], 0u + 3u);  if (depth < kMaxDepth) unit_0073(c, 143u, depth + 1u); else { c.pc = 0x002CE378u; return; } if (c.pc != 0x002CEA64u) [[unlikely]] return; }
L_002CEA64:
    c.r[4].d[0] = c.r[16].d[0] + 0ull;
    c.budget -= 3;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CEA70u); set32(c.r[5], 0u + 1u);  if (depth < kMaxDepth) unit_0073(c, 143u, depth + 1u); else { c.pc = 0x002CE378u; return; } if (c.pc != 0x002CEA70u) [[unlikely]] return; }
L_002CEA70:
    c.r[4].d[0] = c.r[16].d[0] + 0ull;
    c.budget -= 3;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CEA7Cu); set32(c.r[5], 0u + 7u);  if (depth < kMaxDepth) unit_0073(c, 143u, depth + 1u); else { c.pc = 0x002CE378u; return; } if (c.pc != 0x002CEA7Cu) [[unlikely]] return; }
L_002CEA7C:
    c.r[4].d[0] = c.r[16].d[0] + 0ull;
    c.r[31].d[0] = ld64((c.r[29].w[0] + 16u));
    c.r[16].d[0] = ld64((c.r[29].w[0]));
    set32(c.r[5], 0u + 8u);
    c.budget -= 6;
    { set32(c.r[29], c.r[29].w[0] + 32u);  if (c.budget < 0 && preempt(c)) { c.pc = 0x002CE378u | kUnwind; return; } goto L_002CE378; }
L_002CEA94:
    c.r[16].d[0] = ld64((c.r[29].w[0]));
    c.budget -= 3;
    { const std::uint32_t t = c.r[31].w[0]; set32(c.r[29], c.r[29].w[0] + 32u);  c.pc = t; return; }
L_002CEAA0:
    set32(c.r[29], c.r[29].w[0] - 32u);
    st64((c.r[29].w[0]), c.r[16].d[0]);
    st64((c.r[29].w[0] + 16u), c.r[31].d[0]);
    c.budget -= 5;
    { const bool t = 0ull == 0ull; c.r[16].d[0] = c.r[4].d[0] + 0ull;  if (t) { goto L_002CEAC0; } }
    c.budget -= 1;
L_002CEAB8:
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CEAC0u);  if (depth < kMaxDepth) unit_0073(c, 139u, depth + 1u); else { c.pc = 0x002CE288u; return; } if (c.pc != 0x002CEAC0u) [[unlikely]] return; }
L_002CEAC0:
    c.r[4].d[0] = c.r[16].d[0] + 0ull;
    c.budget -= 3;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CEACCu); set32(c.r[5], 0u + 1u);  if (depth < kMaxDepth) unit_0073(c, 143u, depth + 1u); else { c.pc = 0x002CE378u; return; } if (c.pc != 0x002CEACCu) [[unlikely]] return; }
L_002CEACC:
    c.r[4].d[0] = c.r[16].d[0] + 0ull;
    c.budget -= 3;
    { const bool t = c.r[2].d[0] != 0ull; set32(c.r[5], 0u + 8u);  if (t) { if (c.budget < 0 && preempt(c)) { c.pc = 0x002CEAB8u | kUnwind; return; } goto L_002CEAB8; } }
    c.r[31].d[0] = ld64((c.r[29].w[0] + 16u));
    c.r[16].d[0] = ld64((c.r[29].w[0]));
    c.budget -= 4;
    { const std::uint32_t t = c.r[31].w[0]; set32(c.r[29], c.r[29].w[0] + 32u);  c.pc = t; return; }
L_002CEAE8:
    c.r[6].d[0] = c.r[4].d[0] + 0ull;
    c.r[7].d[0] = 0ull + 0ull;
    set32(c.r[3], ld32((c.r[6].w[0] + 336u)));
    set32(c.r[2], 0u + 3u);
    c.budget -= 6;
    { const bool t = c.r[3].d[0] == c.r[2].d[0]; c.r[4].d[0] = 0ull + 0ull;  if (t) { goto L_002CEB20; } }
    c.budget -= 2;
    if (c.r[5].d[0] == 0ull) { set32(c.r[2], ld32((c.r[6].w[0] + 2124u)));  goto L_002CEB24; }
    c.budget -= 2;
    if (c.r[5].sd[0] >= 0) { st32((c.r[6].w[0] + 2132u), 0u);  goto L_002CEB1C; }
    set32(c.r[2], ld32((c.r[6].w[0] + 2132u)));
    c.r[7].d[0] = c.r[2].d[0] < static_cast<std::uint64_t>(1ll) ? 1ull : 0ull;
    st32((c.r[6].w[0] + 2132u), 0u);
    c.budget -= 3;
L_002CEB1C:
    c.r[4].d[0] = c.r[5].d[0] + 0ull;
    c.budget -= 1;
L_002CEB20:
    set32(c.r[2], ld32((c.r[6].w[0] + 2124u)));
    c.budget -= 1;
L_002CEB24:
    set32(c.r[3], c.r[2].w[0] + c.r[5].w[0]);
    c.budget -= 3;
    { const bool t = c.r[7].d[0] == 0ull; st32((c.r[6].w[0] + 428u), c.r[3].w[0]);  if (t) { goto L_002CEB44; } }
    c.r[2].d[0] = c.r[4].sd[0] < c.r[5].sd[0] ? 1ull : 0ull;
    c.budget -= 3;
    if (c.r[2].d[0] != 0ull) { set32(c.r[2], ld32((c.r[6].w[0] + 2128u)));  goto L_002CEB48; }
    set32(c.r[2], c.r[3].w[0] + 1024u);
    st32((c.r[6].w[0] + 428u), c.r[2].w[0]);
    c.budget -= 2;
L_002CEB44:
    set32(c.r[2], ld32((c.r[6].w[0] + 2128u)));
    c.budget -= 1;
L_002CEB48:
    set32(c.r[4], ld32((c.r[6].w[0] + 428u)));
    c.r[3].d[0] = c.r[2].sd[0] < c.r[4].sd[0] ? 1ull : 0ull;
    if (c.r[3].d[0] != 0) c.r[2].d[0] = c.r[4].d[0];
    c.budget -= 5;
    { const std::uint32_t t = c.r[31].w[0]; st32((c.r[6].w[0] + 2128u), c.r[2].w[0]);  c.pc = t; return; }
L_002CEB60:
    set32(c.r[29], c.r[29].w[0] - 32u);
    set32(c.r[3], 0u + 1u);
    st64((c.r[29].w[0]), c.r[16].d[0]);
    set32(c.r[5], 0u + 1u);
    st64((c.r[29].w[0] + 16u), c.r[31].d[0]);
    c.r[16].d[0] = c.r[4].d[0] + 0ull;
    st32((c.r[16].w[0] + 232u), 0u);
    set32(c.r[2], ld32((c.r[16].w[0] + 2128u)));
    st32((c.r[16].w[0] + 2132u), c.r[3].w[0]);
    set32(c.r[2], c.r[2].w[0] + 1u);
    c.budget -= 12;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CEB90u); st32((c.r[16].w[0] + 2124u), c.r[2].w[0]);  if (depth < kMaxDepth) unit_0073(c, 143u, depth + 1u); else { c.pc = 0x002CE378u; return; } if (c.pc != 0x002CEB90u) [[unlikely]] return; }
L_002CEB90:
    c.r[4].d[0] = c.r[16].d[0] + 0ull;
    c.budget -= 3;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CEB9Cu); set32(c.r[5], 0u + 5u);  if (depth < kMaxDepth) unit_0073(c, 143u, depth + 1u); else { c.pc = 0x002CE378u; return; } if (c.pc != 0x002CEB9Cu) [[unlikely]] return; }
L_002CEB9C:
    c.r[4].d[0] = c.r[16].d[0] + 0ull;
    c.budget -= 3;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CEBA8u); set32(c.r[5], 0u + 6u);  if (depth < kMaxDepth) unit_0073(c, 143u, depth + 1u); else { c.pc = 0x002CE378u; return; } if (c.pc != 0x002CEBA8u) [[unlikely]] return; }
L_002CEBA8:
    c.r[4].d[0] = c.r[16].d[0] + 0ull;
    c.budget -= 3;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CEBB4u); set32(c.r[5], 0u + 1u);  if (depth < kMaxDepth) unit_0073(c, 143u, depth + 1u); else { c.pc = 0x002CE378u; return; } if (c.pc != 0x002CEBB4u) [[unlikely]] return; }
L_002CEBB4:
    c.r[4].d[0] = c.r[16].d[0] + 0ull;
    c.budget -= 3;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CEBC0u); set32(c.r[5], 0u + 6u);  if (depth < kMaxDepth) unit_0073(c, 143u, depth + 1u); else { c.pc = 0x002CE378u; return; } if (c.pc != 0x002CEBC0u) [[unlikely]] return; }
L_002CEBC0:
    c.r[4].d[0] = c.r[16].d[0] + 0ull;
    c.budget -= 3;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CEBCCu); set32(c.r[5], 0u + 6u);  if (depth < kMaxDepth) unit_0073(c, 143u, depth + 1u); else { c.pc = 0x002CE378u; return; } if (c.pc != 0x002CEBCCu) [[unlikely]] return; }
L_002CEBCC:
    c.r[4].d[0] = c.r[16].d[0] + 0ull;
    c.budget -= 3;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CEBD8u); set32(c.r[5], 0u + 1u);  if (depth < kMaxDepth) unit_0073(c, 143u, depth + 1u); else { c.pc = 0x002CE378u; return; } if (c.pc != 0x002CEBD8u) [[unlikely]] return; }
L_002CEBD8:
    st32((c.r[16].w[0] + 420u), c.r[2].w[0]);
    c.r[4].d[0] = c.r[16].d[0] + 0ull;
    c.budget -= 4;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CEBE8u); set32(c.r[5], 0u + 1u);  if (depth < kMaxDepth) unit_0073(c, 143u, depth + 1u); else { c.pc = 0x002CE378u; return; } if (c.pc != 0x002CEBE8u) [[unlikely]] return; }
L_002CEBE8:
    st32((c.r[16].w[0] + 424u), c.r[2].w[0]);
    c.r[4].d[0] = c.r[16].d[0] + 0ull;
    c.r[31].d[0] = ld64((c.r[29].w[0] + 16u));
    c.r[16].d[0] = ld64((c.r[29].w[0]));
    c.budget -= 6;
    { set32(c.r[29], c.r[29].w[0] + 32u);  if (c.budget < 0 && preempt(c)) { c.pc = 0x002CE788u | kUnwind; return; } goto L_002CE788; }
L_002CEC00:
    set32(c.r[29], c.r[29].w[0] - 32u);
    set32(c.r[5], 0u + 1u);
    st64((c.r[29].w[0]), c.r[16].d[0]);
    st64((c.r[29].w[0] + 16u), c.r[31].d[0]);
    c.budget -= 6;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CEC18u); c.r[16].d[0] = c.r[4].d[0] + 0ull;  if (depth < kMaxDepth) unit_0073(c, 143u, depth + 1u); else { c.pc = 0x002CE378u; return; } if (c.pc != 0x002CEC18u) [[unlikely]] return; }
L_002CEC18:
    c.budget -= 2;
    { const bool t = c.r[2].d[0] == 0ull; st32((c.r[16].w[0] + 2112u), c.r[2].w[0]);  if (t) { goto L_002CEC3C; } }
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CEC28u); c.r[4].d[0] = c.r[16].d[0] + 0ull;  if (depth < kMaxDepth) unit_0073(c, 124u, depth + 1u); else { c.pc = 0x002CDEB0u; return; } if (c.pc != 0x002CEC28u) [[unlikely]] return; }
L_002CEC28:
    c.r[4].d[0] = c.r[16].d[0] + 0ull;
    c.budget -= 3;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CEC34u); c.r[5].sd[0] = static_cast<std::int32_t>(0x50000000u);  if (depth < kMaxDepth) unit_0073(c, 123u, depth + 1u); else { c.pc = 0x002CDE80u; return; } if (c.pc != 0x002CEC34u) [[unlikely]] return; }
L_002CEC34:
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CEC3Cu); c.r[4].d[0] = c.r[16].d[0] + 0ull;  if (depth < kMaxDepth) unit_0073(c, 124u, depth + 1u); else { c.pc = 0x002CDEB0u; return; } if (c.pc != 0x002CEC3Cu) [[unlikely]] return; }
L_002CEC3C:
    c.r[4].d[0] = c.r[16].d[0] + 0ull;
    c.budget -= 3;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CEC48u); set32(c.r[5], 0u + 1u);  if (depth < kMaxDepth) unit_0073(c, 143u, depth + 1u); else { c.pc = 0x002CE378u; return; } if (c.pc != 0x002CEC48u) [[unlikely]] return; }
L_002CEC48:
    c.budget -= 2;
    { const bool t = c.r[2].d[0] == 0ull; st32((c.r[16].w[0] + 2116u), c.r[2].w[0]);  if (t) { goto L_002CEC6C; } }
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CEC58u); c.r[4].d[0] = c.r[16].d[0] + 0ull;  if (depth < kMaxDepth) unit_0073(c, 124u, depth + 1u); else { c.pc = 0x002CDEB0u; return; } if (c.pc != 0x002CEC58u) [[unlikely]] return; }
L_002CEC58:
    c.r[4].d[0] = c.r[16].d[0] + 0ull;
    c.budget -= 3;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CEC64u); c.r[5].sd[0] = static_cast<std::int32_t>(0x58000000u);  if (depth < kMaxDepth) unit_0073(c, 123u, depth + 1u); else { c.pc = 0x002CDE80u; return; } if (c.pc != 0x002CEC64u) [[unlikely]] return; }
L_002CEC64:
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CEC6Cu); c.r[4].d[0] = c.r[16].d[0] + 0ull;  if (depth < kMaxDepth) unit_0073(c, 124u, depth + 1u); else { c.pc = 0x002CDEB0u; return; } if (c.pc != 0x002CEC6Cu) [[unlikely]] return; }
L_002CEC6C:
    c.r[4].d[0] = c.r[16].d[0] + 0ull;
    c.budget -= 3;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CEC78u); set32(c.r[5], 0u + 1u);  if (depth < kMaxDepth) unit_0073(c, 143u, depth + 1u); else { c.pc = 0x002CE378u; return; } if (c.pc != 0x002CEC78u) [[unlikely]] return; }
L_002CEC78:
    c.budget -= 2;
    { const bool t = c.r[2].d[0] == 0ull; c.r[5].sd[0] = static_cast<std::int32_t>(0x00DF0000u);  if (t) { goto L_002CEC8C; } }
    c.r[4].d[0] = c.r[16].d[0] + 0ull;
    c.budget -= 3;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CEC8Cu); set32(c.r[5], c.r[5].w[0] + 15472u);  if (depth < kMaxDepth) unit_0072(c, 252u, depth + 1u); else { c.pc = 0x002CA650u; return; } if (c.pc != 0x002CEC8Cu) [[unlikely]] return; }
L_002CEC8C:
    c.r[4].d[0] = c.r[16].d[0] + 0ull;
    c.budget -= 3;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CEC98u); set32(c.r[5], 0u + 1u);  if (depth < kMaxDepth) unit_0073(c, 143u, depth + 1u); else { c.pc = 0x002CE378u; return; } if (c.pc != 0x002CEC98u) [[unlikely]] return; }
L_002CEC98:
    c.budget -= 2;
    { const bool t = c.r[2].d[0] == 0ull; c.r[31].d[0] = ld64((c.r[29].w[0] + 16u));  if (t) { goto L_002CECB8; } }
    c.r[4].d[0] = c.r[16].d[0] + 0ull;
    c.r[5].sd[0] = static_cast<std::int32_t>(0x00DF0000u);
    set32(c.r[5], c.r[5].w[0] + 15512u);
    c.r[16].d[0] = ld64((c.r[29].w[0]));
    c.budget -= 6;
    { set32(c.r[29], c.r[29].w[0] + 32u);  if (c.budget < 0 && preempt(c)) { c.pc = 0x002CA650u | kUnwind; return; } [[clang::musttail]] return unit_0072(c, 252u, depth); }
L_002CECB8:
    c.r[16].d[0] = ld64((c.r[29].w[0]));
    c.budget -= 3;
    { const std::uint32_t t = c.r[31].w[0]; set32(c.r[29], c.r[29].w[0] + 32u);  c.pc = t; return; }
L_002CECC8:
    set32(c.r[29], c.r[29].w[0] - 112u);
    st64((c.r[29].w[0] + 16u), c.r[17].d[0]);
    st64((c.r[29].w[0] + 96u), c.r[31].d[0]);
    c.r[17].d[0] = c.r[4].d[0] + 0ull;
    st64((c.r[29].w[0] + 80u), c.r[21].d[0]);
    st64((c.r[29].w[0] + 64u), c.r[20].d[0]);
    st64((c.r[29].w[0] + 48u), c.r[19].d[0]);
    st64((c.r[29].w[0] + 32u), c.r[18].d[0]);
    st64((c.r[29].w[0]), c.r[16].d[0]);
    set32(c.r[2], ld32((c.r[17].w[0] + 316u)));
    c.budget -= 12;
    if (c.r[2].d[0] == 0ull) { set32(c.r[3], ld32((c.r[17].w[0] + 372u)));  goto L_002CED14; }
    set32(c.r[2], ld32((c.r[17].w[0] + 388u)));
    c.budget -= 3;
    { const bool t = c.r[2].d[0] == 0ull; set32(c.r[19], 0u + 2u);  if (t) { goto L_002CED20; } }
    set32(c.r[3], ld32((c.r[17].w[0] + 376u)));
    set32(c.r[2], 0u + 3u);
    c.budget -= 4;
    { const bool t = 0ull == 0ull; if (c.r[3].d[0] != 0) c.r[19].d[0] = c.r[2].d[0];  if (t) { goto L_002CED30; } }
L_002CED14:
    set32(c.r[2], 0u + 3u);
    c.budget -= 3;
    if (c.r[3].d[0] == c.r[2].d[0]) { set32(c.r[2], ld32((c.r[17].w[0] + 388u)));  goto L_002CED28; }
L_002CED20:
    c.budget -= 2;
    { const bool t = 0ull == 0ull; set32(c.r[19], 0u + 1u);  if (t) { goto L_002CED30; } }
L_002CED28:
    set32(c.r[19], 0u + 2u);
    if (c.r[2].d[0] != 0) c.r[19].d[0] = c.r[3].d[0];
    c.budget -= 2;
L_002CED30:
    c.budget -= 2;
    { const bool t = c.r[19].sd[0] <= 0; c.r[18].d[0] = 0ull + 0ull;  if (t) { goto L_002CED98; } }
    set32(c.r[21], c.r[17].w[0] + 396u);
    set32(c.r[20], c.r[17].w[0] + 408u);
    c.r[4].d[0] = c.r[17].d[0] + 0ull;
    c.budget -= 4;
L_002CED48:
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CED50u); set32(c.r[5], 0u + 16u);  if (depth < kMaxDepth) unit_0073(c, 143u, depth + 1u); else { c.pc = 0x002CE378u; return; } if (c.pc != 0x002CED50u) [[unlikely]] return; }
L_002CED50:
    set32(c.r[16], c.r[18].w[0] << 2);
    set32(c.r[3], c.r[21].w[0] + c.r[16].w[0]);
    c.r[4].d[0] = c.r[17].d[0] + 0ull;
    st32((c.r[3].w[0]), c.r[2].w[0]);
    c.budget -= 6;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CED68u); set32(c.r[5], 0u + 1u);  if (depth < kMaxDepth) unit_0073(c, 143u, depth + 1u); else { c.pc = 0x002CE378u; return; } if (c.pc != 0x002CED68u) [[unlikely]] return; }
L_002CED68:
    set32(c.r[18], c.r[18].w[0] + 1u);
    c.r[4].d[0] = c.r[17].d[0] + 0ull;
    c.budget -= 4;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CED78u); set32(c.r[5], 0u + 16u);  if (depth < kMaxDepth) unit_0073(c, 143u, depth + 1u); else { c.pc = 0x002CE378u; return; } if (c.pc != 0x002CED78u) [[unlikely]] return; }
L_002CED78:
    set32(c.r[16], c.r[20].w[0] + c.r[16].w[0]);
    c.r[4].d[0] = c.r[17].d[0] + 0ull;
    st32((c.r[16].w[0]), c.r[2].w[0]);
    c.budget -= 5;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CED8Cu); set32(c.r[5], 0u + 1u);  if (depth < kMaxDepth) unit_0073(c, 143u, depth + 1u); else { c.pc = 0x002CE378u; return; } if (c.pc != 0x002CED8Cu) [[unlikely]] return; }
L_002CED8C:
    c.r[3].d[0] = c.r[18].sd[0] < c.r[19].sd[0] ? 1ull : 0ull;
    c.budget -= 3;
    { const bool t = c.r[3].d[0] != 0ull; c.r[4].d[0] = c.r[17].d[0] + 0ull;  if (t) { if (c.budget < 0 && preempt(c)) { c.pc = 0x002CED48u | kUnwind; return; } goto L_002CED48; } }
L_002CED98:
    c.r[31].d[0] = ld64((c.r[29].w[0] + 96u));
    c.r[21].d[0] = ld64((c.r[29].w[0] + 80u));
    c.r[20].d[0] = ld64((c.r[29].w[0] + 64u));
    c.r[19].d[0] = ld64((c.r[29].w[0] + 48u));
    c.r[18].d[0] = ld64((c.r[29].w[0] + 32u));
    c.r[17].d[0] = ld64((c.r[29].w[0] + 16u));
    c.r[16].d[0] = ld64((c.r[29].w[0]));
    c.budget -= 9;
    { const std::uint32_t t = c.r[31].w[0]; set32(c.r[29], c.r[29].w[0] + 112u);  c.pc = t; return; }
L_002CEDC0:
    set32(c.r[29], c.r[29].w[0] - 32u);
    set32(c.r[5], 0u + 1u);
    st64((c.r[29].w[0]), c.r[16].d[0]);
    st64((c.r[29].w[0] + 16u), c.r[31].d[0]);
    c.budget -= 6;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CEDD8u); c.r[16].d[0] = c.r[4].d[0] + 0ull;  if (depth < kMaxDepth) unit_0073(c, 143u, depth + 1u); else { c.pc = 0x002CE378u; return; } if (c.pc != 0x002CEDD8u) [[unlikely]] return; }
L_002CEDD8:
    c.r[4].d[0] = c.r[16].d[0] + 0ull;
    c.budget -= 3;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CEDE4u); set32(c.r[5], 0u + 8u);  if (depth < kMaxDepth) unit_0073(c, 143u, depth + 1u); else { c.pc = 0x002CE378u; return; } if (c.pc != 0x002CEDE4u) [[unlikely]] return; }
L_002CEDE4:
    c.r[4].d[0] = c.r[16].d[0] + 0ull;
    c.budget -= 3;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CEDF0u); set32(c.r[5], 0u + 1u);  if (depth < kMaxDepth) unit_0073(c, 143u, depth + 1u); else { c.pc = 0x002CE378u; return; } if (c.pc != 0x002CEDF0u) [[unlikely]] return; }
L_002CEDF0:
    c.r[4].d[0] = c.r[16].d[0] + 0ull;
    c.budget -= 3;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CEDFCu); set32(c.r[5], 0u + 7u);  if (depth < kMaxDepth) unit_0073(c, 143u, depth + 1u); else { c.pc = 0x002CE378u; return; } if (c.pc != 0x002CEDFCu) [[unlikely]] return; }
L_002CEDFC:
    c.r[4].d[0] = c.r[16].d[0] + 0ull;
    c.budget -= 3;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CEE08u); set32(c.r[5], 0u + 1u);  if (depth < kMaxDepth) unit_0073(c, 143u, depth + 1u); else { c.pc = 0x002CE378u; return; } if (c.pc != 0x002CEE08u) [[unlikely]] return; }
L_002CEE08:
    c.r[4].d[0] = c.r[16].d[0] + 0ull;
    c.budget -= 3;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CEE14u); set32(c.r[5], 0u + 20u);  if (depth < kMaxDepth) unit_0073(c, 143u, depth + 1u); else { c.pc = 0x002CE378u; return; } if (c.pc != 0x002CEE14u) [[unlikely]] return; }
L_002CEE14:
    c.r[4].d[0] = c.r[16].d[0] + 0ull;
    c.budget -= 3;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CEE20u); set32(c.r[5], 0u + 1u);  if (depth < kMaxDepth) unit_0073(c, 143u, depth + 1u); else { c.pc = 0x002CE378u; return; } if (c.pc != 0x002CEE20u) [[unlikely]] return; }
L_002CEE20:
    c.r[4].d[0] = c.r[16].d[0] + 0ull;
    c.budget -= 3;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CEE2Cu); set32(c.r[5], 0u + 22u);  if (depth < kMaxDepth) unit_0073(c, 143u, depth + 1u); else { c.pc = 0x002CE378u; return; } if (c.pc != 0x002CEE2Cu) [[unlikely]] return; }
L_002CEE2C:
    c.r[4].d[0] = c.r[16].d[0] + 0ull;
    c.budget -= 3;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CEE38u); set32(c.r[5], 0u + 1u);  if (depth < kMaxDepth) unit_0073(c, 143u, depth + 1u); else { c.pc = 0x002CE378u; return; } if (c.pc != 0x002CEE38u) [[unlikely]] return; }
L_002CEE38:
    c.r[4].d[0] = c.r[16].d[0] + 0ull;
    c.r[31].d[0] = ld64((c.r[29].w[0] + 16u));
    c.r[16].d[0] = ld64((c.r[29].w[0]));
    set32(c.r[5], 0u + 22u);
    c.budget -= 6;
    { set32(c.r[29], c.r[29].w[0] + 32u);  if (c.budget < 0 && preempt(c)) { c.pc = 0x002CE378u | kUnwind; return; } goto L_002CE378; }
L_002CEE50:
    set32(c.r[29], c.r[29].w[0] - 48u);
    set32(c.r[2], 0u + 3u);
    st64((c.r[29].w[0]), c.r[16].d[0]);
    st64((c.r[29].w[0] + 32u), c.r[31].d[0]);
    c.r[16].d[0] = c.r[4].d[0] + 0ull;
    st64((c.r[29].w[0] + 16u), c.r[17].d[0]);
    set32(c.r[3], ld32((c.r[16].w[0] + 372u)));
    c.budget -= 9;
    { const bool t = c.r[3].d[0] != c.r[2].d[0]; set32(c.r[2], 0u + 2u);  if (t) { goto L_002CEE98; } }
    set32(c.r[2], ld32((c.r[16].w[0] + 288u)));
    c.budget -= 3;
    { const bool t = c.r[2].d[0] == 0ull; set32(c.r[2], 0u + 2u);  if (t) { goto L_002CEE98; } }
    c.r[5].sd[0] = static_cast<std::int32_t>(0x00DF0000u);
    c.budget -= 3;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CEE8Cu); set32(c.r[5], c.r[5].w[0] + 15560u);  if (depth < kMaxDepth) unit_0072(c, 252u, depth + 1u); else { c.pc = 0x002CA650u; return; } if (c.pc != 0x002CEE8Cu) [[unlikely]] return; }
L_002CEE8C:
    st32((c.r[16].w[0] + 288u), 0u);
    set32(c.r[3], ld32((c.r[16].w[0] + 372u)));
    set32(c.r[2], 0u + 2u);
    c.budget -= 3;
L_002CEE98:
    c.budget -= 2;
    { const bool t = c.r[3].d[0] == c.r[2].d[0]; c.r[2].d[0] = c.r[3].sd[0] < 3ll ? 1ull : 0ull;  if (t) { goto L_002CEED4; } }
    c.budget -= 2;
    { const bool t = c.r[2].d[0] == 0ull; set32(c.r[2], 0u + 1u);  if (t) { goto L_002CEEB8; } }
    c.budget -= 2;
    { const bool t = c.r[3].d[0] == c.r[2].d[0]; c.r[5].sd[0] = static_cast<std::int32_t>(0x00DF0000u);  if (t) { goto L_002CEECC; } }
    c.budget -= 2;
    { const bool t = 0ull == 0ull; set32(c.r[17], ld32((c.r[16].w[0] + 448u)));  if (t) { goto L_002CEEE0; } }
L_002CEEB8:
    set32(c.r[2], 0u + 3u);
    c.budget -= 3;
    { const bool t = c.r[3].d[0] != c.r[2].d[0]; c.r[5].sd[0] = static_cast<std::int32_t>(0x00DF0000u);  if (t) { goto L_002CEEDC; } }
    c.budget -= 2;
    { const bool t = 0ull == 0ull; set32(c.r[17], ld32((c.r[16].w[0] + 448u)));  if (t) { goto L_002CEEEC; } }
L_002CEECC:
    c.budget -= 2;
    { const bool t = 0ull == 0ull; set32(c.r[17], ld32((c.r[16].w[0] + 464u)));  if (t) { goto L_002CEEEC; } }
L_002CEED4:
    c.budget -= 2;
    { const bool t = 0ull == 0ull; set32(c.r[17], ld32((c.r[16].w[0] + 480u)));  if (t) { goto L_002CEEEC; } }
L_002CEEDC:
    set32(c.r[17], ld32((c.r[16].w[0] + 448u)));
    c.budget -= 1;
L_002CEEE0:
    set32(c.r[5], c.r[5].w[0] + 15592u);
    c.budget -= 3;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CEEECu); c.r[4].d[0] = c.r[16].d[0] + 0ull;  if (depth < kMaxDepth) unit_0072(c, 252u, depth + 1u); else { c.pc = 0x002CA650u; return; } if (c.pc != 0x002CEEECu) [[unlikely]] return; }
L_002CEEEC:
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CEEF4u); c.r[4].d[0] = c.r[16].d[0] + 0ull;  if (depth < kMaxDepth) unit_0073(c, 63u, depth + 1u); else { c.pc = 0x002CD178u; return; } if (c.pc != 0x002CEEF4u) [[unlikely]] return; }
L_002CEEF4:
    c.r[3].d[0] = c.r[2].d[0] + 0ull;
    c.budget -= 3;
    { const bool t = c.r[3].d[0] == 0ull; set32(c.r[2], 0u + 1u);  if (t) { goto L_002CEF04; } }
    st32((c.r[17].w[0] + 40u), c.r[2].w[0]);
    c.budget -= 1;
L_002CEF04:
    c.r[31].d[0] = ld64((c.r[29].w[0] + 32u));
    c.r[2].d[0] = c.r[3].d[0] + 0ull;
    c.r[17].d[0] = ld64((c.r[29].w[0] + 16u));
    c.r[16].d[0] = ld64((c.r[29].w[0]));
    c.budget -= 6;
    { const std::uint32_t t = c.r[31].w[0]; set32(c.r[29], c.r[29].w[0] + 48u);  c.pc = t; return; }
L_002CEF20:
    set32(c.r[29], c.r[29].w[0] - 32u);
    c.r[7].d[0] = c.r[5].d[0] + 0ull;
    st64((c.r[29].w[0]), c.r[16].d[0]);
    st64((c.r[29].w[0] + 16u), c.r[31].d[0]);
    c.budget -= 6;
    { const bool t = c.r[6].d[0] == 0ull; c.r[16].d[0] = c.r[4].d[0] + 0ull;  if (t) { goto L_002CEF8C; } }
    set32(c.r[2], ld32((c.r[16].w[0] + 372u)));
    set32(c.r[3], 0u + 3u);
    c.budget -= 4;
    { const bool t = c.r[2].d[0] != c.r[3].d[0]; set32(c.r[2], ld32((c.r[16].w[0] + 336u)));  if (t) { goto L_002CEF68; } }
    c.budget -= 2;
    if (c.r[2].d[0] != c.r[3].d[0]) { set32(c.r[5], ld32((c.r[16].w[0] + 440u)));  goto L_002CEF54; }
    set32(c.r[5], ld32((c.r[16].w[0] + 452u)));
    c.budget -= 1;
L_002CEF54:
    set32(c.r[6], c.r[7].w[0] - 1u);
    c.budget -= 3;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CEF60u); c.r[4].d[0] = c.r[16].d[0] + 0ull;  if (depth < kMaxDepth) unit_0073(c, 278u, depth + 1u); else { c.pc = 0x002CF730u; return; } if (c.pc != 0x002CEF60u) [[unlikely]] return; }
L_002CEF60:
    c.budget -= 2;
    { const bool t = 0ull == 0ull; set32(c.r[3], ld32((c.r[16].w[0] + 248u)));  if (t) { goto L_002CEF90; } }
L_002CEF68:
    c.budget -= 2;
    if (c.r[2].d[0] != c.r[3].d[0]) { set32(c.r[5], ld32((c.r[16].w[0] + 456u)));  goto L_002CEF7C; }
    set32(c.r[5], ld32((c.r[16].w[0] + 468u)));
    c.budget -= 3;
    { const bool t = 0ull == 0ull; set32(c.r[6], ld32((c.r[16].w[0] + 484u)));  if (t) { goto L_002CEF80; } }
L_002CEF7C:
    set32(c.r[6], ld32((c.r[16].w[0] + 472u)));
    c.budget -= 1;
L_002CEF80:
    set32(c.r[7], c.r[7].w[0] - 1u);
    c.budget -= 3;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CEF8Cu); c.r[4].d[0] = c.r[16].d[0] + 0ull;  if (depth < kMaxDepth) unit_0073(c, 283u, depth + 1u); else { c.pc = 0x002CF840u; return; } if (c.pc != 0x002CEF8Cu) [[unlikely]] return; }
L_002CEF8C:
    set32(c.r[3], ld32((c.r[16].w[0] + 248u)));
    c.budget -= 1;
L_002CEF90:
    set32(c.r[2], 0u + 1u);
    c.budget -= 3;
    { const bool t = c.r[3].d[0] != c.r[2].d[0]; c.r[31].d[0] = ld64((c.r[29].w[0] + 16u));  if (t) { goto L_002CEFA4; } }
    set32(c.r[2], 0u + 2u);
    st32((c.r[16].w[0] + 248u), c.r[2].w[0]);
    c.budget -= 2;
L_002CEFA4:
    c.r[16].d[0] = ld64((c.r[29].w[0]));
    c.budget -= 3;
    { const std::uint32_t t = c.r[31].w[0]; set32(c.r[29], c.r[29].w[0] + 32u);  c.pc = t; return; }
L_002CEFB0:
    c.r[7].d[0] = c.r[4].d[0] + 0ull;
    set32(c.r[11], 0u + 4u);
    set32(c.r[9], ld32((c.r[7].w[0] + 372u)));
    set32(c.r[12], 0u + 2u);
    set32(c.r[10], ld32((c.r[7].w[0] + 336u)));
    c.r[8].d[0] = 0ull + 0ull;
    c.r[2].d[0] = c.r[9].d[0] ^ 3ull;
    c.r[13].d[0] = 0ull + 0ull;
    set32(c.r[14], 0u + 3u);
    c.budget -= 11;
    { const bool t = c.r[10].d[0] != c.r[14].d[0]; if (c.r[2].d[0] == 0) c.r[11].d[0] = c.r[12].d[0];  if (t) { goto L_002CF0E8; } }
    set32(c.r[2], ld32((c.r[7].w[0] + 160u)));
    set32(c.r[3], ld32((c.r[7].w[0] + 164u)));
    set32(c.r[5], ld32((c.r[7].w[0] + 452u)));
    set32(c.r[6], ld32((c.r[7].w[0] + 468u)));
    set32(c.r[2], c.r[2].w[0] + c.r[3].w[0]);
    set32(c.r[4], ld32((c.r[7].w[0] + 484u)));
    c.r[2].d[0] = c.r[2].sd[0] < c.r[11].sd[0] ? 1ull : 0ull;
    st32((c.r[7].w[0] + 448u), c.r[5].w[0]);
    st32((c.r[7].w[0] + 464u), c.r[6].w[0]);
    c.budget -= 11;
    { const bool t = c.r[2].d[0] != 0ull; st32((c.r[7].w[0] + 480u), c.r[4].w[0]);  if (t) { goto L_002CF014; } }
    st32((c.r[7].w[0] + 232u), 0u);
    st32((c.r[7].w[0] + 424u), 0u);
    st32((c.r[7].w[0] + 420u), 0u);
    c.budget -= 3;
L_002CF014:
    set32(c.r[2], ld32((c.r[7].w[0] + 232u)));
    c.budget -= 3;
    if (c.r[2].d[0] != 0ull) { set32(c.r[2], ld32((c.r[7].w[0] + 420u)));  goto L_002CF030; }
    set32(c.r[2], ld32((c.r[7].w[0] + 424u)));
    c.budget -= 3;
    if (c.r[2].d[0] == 0ull) { st32((c.r[7].w[0] + 232u), 0u);  goto L_002CF058; }
    set32(c.r[2], ld32((c.r[7].w[0] + 420u)));
    c.budget -= 1;
L_002CF030:
    c.budget -= 2;
    if (c.r[2].d[0] != 0ull) { st32((c.r[7].w[0] + 232u), 0u);  goto L_002CF058; }
    set32(c.r[2], ld32((c.r[7].w[0] + 440u)));
    set32(c.r[4], ld32((c.r[7].w[0] + 456u)));
    st32((c.r[2].w[0] + 40u), 0u);
    set32(c.r[3], ld32((c.r[7].w[0] + 472u)));
    st32((c.r[4].w[0] + 40u), 0u);
    st32((c.r[3].w[0] + 40u), 0u);
    set32(c.r[9], ld32((c.r[7].w[0] + 372u)));
    st32((c.r[7].w[0] + 232u), 0u);
    c.budget -= 8;
L_002CF058:
    set32(c.r[2], 0u + 3u);
    c.budget -= 3;
    { const bool t = c.r[9].d[0] != c.r[2].d[0]; st32((c.r[7].w[0] + 424u), 0u);  if (t) { goto L_002CF08C; } }
    set32(c.r[3], ld32((c.r[7].w[0] + 440u)));
    set32(c.r[4], 0u + 1u);
    set32(c.r[2], ld32((c.r[3].w[0] + 40u)));
    c.budget -= 5;
    if (c.r[2].d[0] == c.r[4].d[0]) { set32(c.r[3], ld32((c.r[7].w[0] + 444u)));  goto L_002CF0D4; }
    set32(c.r[2], ld32((c.r[7].w[0] + 420u)));
    c.budget -= 3;
    { const bool t = c.r[2].d[0] == 0ull; set32(c.r[2], 0u + 2u);  if (t) { goto L_002CF1A0; } }
    c.budget -= 2;
    { const bool t = 0ull == 0ull; set32(c.r[3], ld32((c.r[7].w[0] + 444u)));  if (t) { goto L_002CF0D4; } }
L_002CF08C:
    set32(c.r[2], ld32((c.r[7].w[0] + 456u)));
    set32(c.r[3], 0u + 1u);
    set32(c.r[4], ld32((c.r[2].w[0] + 40u)));
    c.budget -= 5;
    if (c.r[4].d[0] != c.r[3].d[0]) { set32(c.r[2], ld32((c.r[7].w[0] + 420u)));  goto L_002CF0B4; }
    set32(c.r[2], ld32((c.r[7].w[0] + 472u)));
    set32(c.r[3], ld32((c.r[2].w[0] + 40u)));
    c.budget -= 4;
    if (c.r[3].d[0] == c.r[4].d[0]) { set32(c.r[2], ld32((c.r[7].w[0] + 460u)));  goto L_002CF0C0; }
    set32(c.r[2], ld32((c.r[7].w[0] + 420u)));
    c.budget -= 1;
L_002CF0B4:
    c.budget -= 2;
    { const bool t = c.r[2].d[0] == 0ull; set32(c.r[2], 0u + 2u);  if (t) { goto L_002CF1A0; } }
    set32(c.r[2], ld32((c.r[7].w[0] + 460u)));
    c.budget -= 1;
L_002CF0C0:
    set32(c.r[3], 0u + 1u);
    set32(c.r[4], ld32((c.r[2].w[0] + 40u)));
    c.budget -= 4;
    { const bool t = c.r[4].d[0] != c.r[3].d[0]; set32(c.r[2], 0u + 2u);  if (t) { goto L_002CF1A0; } }
    set32(c.r[3], ld32((c.r[7].w[0] + 476u)));
    c.budget -= 1;
L_002CF0D4:
    c.r[13].d[0] = c.r[4].d[0] + 0ull;
    set32(c.r[2], ld32((c.r[3].w[0] + 40u)));
    c.r[2].d[0] = c.r[2].d[0] ^ 1ull;
    c.budget -= 5;
    { const bool t = 0ull == 0ull; if (c.r[2].d[0] != 0) c.r[13].d[0] = 0ull;  if (t) { goto L_002CF19C; } }
L_002CF0E8:
    c.budget -= 2;
    if (c.r[5].d[0] != 0ull) { set32(c.r[2], ld32((c.r[7].w[0] + 444u)));  goto L_002CF124; }
    set32(c.r[6], ld32((c.r[7].w[0] + 440u)));
    set32(c.r[4], ld32((c.r[7].w[0] + 444u)));
    st32((c.r[7].w[0] + 444u), c.r[6].w[0]);
    set32(c.r[6], ld32((c.r[7].w[0] + 456u)));
    set32(c.r[3], ld32((c.r[7].w[0] + 460u)));
    st32((c.r[7].w[0] + 460u), c.r[6].w[0]);
    set32(c.r[6], ld32((c.r[7].w[0] + 472u)));
    set32(c.r[2], ld32((c.r[7].w[0] + 476u)));
    st32((c.r[7].w[0] + 440u), c.r[4].w[0]);
    st32((c.r[7].w[0] + 456u), c.r[3].w[0]);
    st32((c.r[7].w[0] + 472u), c.r[2].w[0]);
    st32((c.r[7].w[0] + 476u), c.r[6].w[0]);
    set32(c.r[2], ld32((c.r[7].w[0] + 444u)));
    c.budget -= 13;
L_002CF124:
    set32(c.r[4], ld32((c.r[7].w[0] + 460u)));
    set32(c.r[3], ld32((c.r[7].w[0] + 476u)));
    st32((c.r[7].w[0] + 448u), c.r[2].w[0]);
    st32((c.r[7].w[0] + 464u), c.r[4].w[0]);
    c.budget -= 6;
    { const bool t = c.r[9].d[0] != c.r[14].d[0]; st32((c.r[7].w[0] + 480u), c.r[3].w[0]);  if (t) { goto L_002CF150; } }
    c.budget -= 2;
    if (c.r[10].d[0] != c.r[12].d[0]) { set32(c.r[13], 0u + 1u);  goto L_002CF19C; }
    set32(c.r[2], ld32((c.r[7].w[0] + 440u)));
    c.budget -= 3;
    { const bool t = 0ull == 0ull; set32(c.r[4], 0u + 1u);  if (t) { goto L_002CF18C; } }
L_002CF150:
    c.r[2].d[0] = c.r[9].d[0] ^ 1ull;
    set32(c.r[6], 0u + 1u);
    if (c.r[2].d[0] != 0) c.r[3].d[0] = c.r[4].d[0];
    c.budget -= 5;
    { const bool t = c.r[10].d[0] != c.r[12].d[0]; c.r[2].d[0] = c.r[3].d[0] + 0ull;  if (t) { goto L_002CF198; } }
    c.budget -= 2;
    if (c.r[5].d[0] == 0ull) { set32(c.r[2], ld32((c.r[7].w[0] + 456u)));  goto L_002CF17C; }
    set32(c.r[2], ld32((c.r[2].w[0] + 40u)));
    c.budget -= 3;
    if (c.r[2].d[0] == c.r[6].d[0]) { set32(c.r[13], 0u + 1u);  goto L_002CF19C; }
    set32(c.r[2], ld32((c.r[7].w[0] + 456u)));
    c.budget -= 1;
L_002CF17C:
    set32(c.r[4], ld32((c.r[2].w[0] + 40u)));
    c.budget -= 3;
    { const bool t = c.r[4].d[0] != c.r[6].d[0]; set32(c.r[2], 0u + 2u);  if (t) { goto L_002CF1A0; } }
    set32(c.r[2], ld32((c.r[7].w[0] + 472u)));
    c.budget -= 1;
L_002CF18C:
    set32(c.r[3], ld32((c.r[2].w[0] + 40u)));
    c.budget -= 3;
    { const bool t = c.r[3].d[0] != c.r[4].d[0]; set32(c.r[2], 0u + 2u);  if (t) { goto L_002CF1A0; } }
L_002CF198:
    set32(c.r[13], 0u + 1u);
    c.budget -= 1;
L_002CF19C:
    set32(c.r[2], 0u + 2u);
    c.budget -= 1;
L_002CF1A0:
    c.budget -= 2;
    { const bool t = c.r[9].d[0] == c.r[2].d[0]; c.r[2].d[0] = c.r[9].sd[0] < 3ll ? 1ull : 0ull;  if (t) { goto L_002CF1D4; } }
    c.budget -= 2;
    { const bool t = c.r[2].d[0] == 0ull; set32(c.r[2], 0u + 1u);  if (t) { goto L_002CF1C0; } }
    c.budget -= 2;
    if (c.r[9].d[0] == c.r[2].d[0]) { set32(c.r[8], ld32((c.r[7].w[0] + 464u)));  goto L_002CF1D8; }
    c.budget -= 2;
    { const bool t = 0ull == 0ull; st32((c.r[8].w[0] + 40u), 0u);  if (t) { goto L_002CF1DC; } }
L_002CF1C0:
    set32(c.r[2], 0u + 3u);
    c.budget -= 3;
    if (c.r[9].d[0] == c.r[2].d[0]) { set32(c.r[8], ld32((c.r[7].w[0] + 448u)));  goto L_002CF1D8; }
    c.budget -= 2;
    { const bool t = 0ull == 0ull; st32((c.r[8].w[0] + 40u), 0u);  if (t) { goto L_002CF1DC; } }
L_002CF1D4:
    set32(c.r[8], ld32((c.r[7].w[0] + 480u)));
    c.budget -= 1;
L_002CF1D8:
    st32((c.r[8].w[0] + 40u), 0u);
    c.budget -= 1;
L_002CF1DC:
    c.r[2].d[0] = c.r[13].d[0] + 0ull;
    c.r[3].d[0] = ld64((c.r[7].w[0] + 2088u));
    set32(c.r[4], ld32((c.r[7].w[0] + 336u)));
    st64((c.r[8].w[0] + 24u), c.r[3].d[0]);
    st32((c.r[8].w[0] + 44u), c.r[4].w[0]);
    c.r[3].d[0] = ld64((c.r[7].w[0] + 2096u));
    set32(c.r[4], ld32((c.r[7].w[0] + 372u)));
    st64((c.r[8].w[0] + 32u), c.r[3].d[0]);
    st32((c.r[8].w[0] + 48u), c.r[4].w[0]);
    set32(c.r[3], ld32((c.r[7].w[0] + 316u)));
    st32((c.r[8].w[0] + 52u), c.r[3].w[0]);
    set32(c.r[4], ld32((c.r[7].w[0] + 392u)));
    st32((c.r[8].w[0] + 56u), c.r[4].w[0]);
    set32(c.r[3], ld32((c.r[7].w[0] + 376u)));
    st32((c.r[8].w[0] + 60u), c.r[3].w[0]);
    set32(c.r[4], ld32((c.r[7].w[0] + 388u)));
    st32((c.r[8].w[0] + 64u), c.r[4].w[0]);
    set32(c.r[3], ld32((c.r[7].w[0] + 396u)));
    st32((c.r[8].w[0] + 68u), c.r[3].w[0]);
    set32(c.r[4], ld32((c.r[7].w[0] + 400u)));
    st32((c.r[8].w[0] + 72u), c.r[4].w[0]);
    set32(c.r[3], ld32((c.r[7].w[0] + 404u)));
    st32((c.r[8].w[0] + 76u), c.r[3].w[0]);
    set32(c.r[4], ld32((c.r[7].w[0] + 408u)));
    st32((c.r[8].w[0] + 80u), c.r[4].w[0]);
    set32(c.r[3], ld32((c.r[7].w[0] + 412u)));
    st32((c.r[8].w[0] + 84u), c.r[3].w[0]);
    set32(c.r[4], ld32((c.r[7].w[0] + 416u)));
    st32((c.r[8].w[0] + 88u), c.r[4].w[0]);
    set32(c.r[3], ld32((c.r[7].w[0] + 328u)));
    st32((c.r[8].w[0] + 92u), c.r[3].w[0]);
    set32(c.r[4], ld32((c.r[7].w[0] + 332u)));
    c.budget -= 34;
    { const std::uint32_t t = c.r[31].w[0]; st32((c.r[8].w[0] + 96u), c.r[4].w[0]);  c.pc = t; return; }
L_002CF268:
    set32(c.r[29], c.r[29].w[0] - 304u);
    st64((c.r[29].w[0] + 256u), c.r[16].d[0]);
    st64((c.r[29].w[0] + 288u), c.r[31].d[0]);
    c.r[16].d[0] = c.r[4].d[0] + 0ull;
    st64((c.r[29].w[0] + 272u), c.r[17].d[0]);
    set32(c.r[4], ld32((c.r[16].w[0] + 224u)));
    c.budget -= 8;
    { const bool t = c.r[4].d[0] == 0ull; c.r[6].d[0] = c.r[5].d[0] + 0ull;  if (t) { goto L_002CF2AC; } }
    set32(c.r[2], ld32((c.r[16].w[0] + 220u)));
    set32(c.r[3], ld32((c.r[6].w[0] + 4u)));
    c.r[2].d[0] = c.r[2].sd[0] < c.r[3].sd[0] ? 1ull : 0ull;
    c.budget -= 5;
    { const bool t = c.r[2].d[0] != 0ull; c.r[17].d[0] = 0ull + 0ull;  if (t) { goto L_002CF2C4; } }
    set32(c.r[2], ld32((c.r[6].w[0] + 8u)));
    c.r[2].d[0] = c.r[4].sd[0] < c.r[2].sd[0] ? 1ull : 0ull;
    c.budget -= 4;
    { const bool t = 0ull == 0ull; c.r[17].d[0] = c.r[2].d[0] ^ 1ull;  if (t) { goto L_002CF2C4; } }
L_002CF2AC:
    set32(c.r[3], ld32((c.r[6].w[0] + 12u)));
    set32(c.r[4], ld32((c.r[6].w[0] + 16u)));
    set32(c.r[2], ld32((c.r[16].w[0] + 228u)));
    mmi::mult(c, 0, c.r[3].w[0], c.r[4].w[0]);
    c.r[3].d[0] = c.lo.d[0];
    c.r[2].d[0] = c.r[2].sd[0] < c.r[3].sd[0] ? 1ull : 0ull;
    c.r[17].d[0] = c.r[2].d[0] ^ 1ull;
    c.budget -= 6;
L_002CF2C4:
    c.budget -= 2;
    { const bool t = c.r[17].d[0] != 0ull; c.r[2].d[0] = c.r[17].d[0] + 0ull;  if (t) { goto L_002CF2F4; } }
    set32(c.r[7], ld32((c.r[6].w[0] + 8u)));
    c.r[5].sd[0] = static_cast<std::int32_t>(0x00DF0000u);
    set32(c.r[6], ld32((c.r[6].w[0] + 4u)));
    set32(c.r[5], c.r[5].w[0] + 15624u);
    c.budget -= 6;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CF2E4u); c.r[4].d[0] = c.r[29].d[0] + 0ull;  if (depth < kMaxDepth) unit_0077(c, 136u, depth + 1u); else { c.pc = 0x002DE2F8u; return; } if (c.pc != 0x002CF2E4u) [[unlikely]] return; }
L_002CF2E4:
    c.r[4].d[0] = c.r[16].d[0] + 0ull;
    c.budget -= 3;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CF2F0u); c.r[5].d[0] = c.r[29].d[0] + 0ull;  if (depth < kMaxDepth) unit_0072(c, 252u, depth + 1u); else { c.pc = 0x002CA650u; return; } if (c.pc != 0x002CF2F0u) [[unlikely]] return; }
L_002CF2F0:
    c.r[2].d[0] = c.r[17].d[0] + 0ull;
    c.budget -= 1;
L_002CF2F4:
    c.r[31].d[0] = ld64((c.r[29].w[0] + 288u));
    c.r[17].d[0] = ld64((c.r[29].w[0] + 272u));
    c.r[16].d[0] = ld64((c.r[29].w[0] + 256u));
    c.budget -= 5;
    { const std::uint32_t t = c.r[31].w[0]; set32(c.r[29], c.r[29].w[0] + 304u);  c.pc = t; return; }
L_002CF308:
    set32(c.r[29], c.r[29].w[0] - 176u);
    c.r[2].sd[0] = static_cast<std::int32_t>(0x0FFF0000u);
    st64((c.r[29].w[0] + 112u), c.r[22].d[0]);
    c.r[2].d[0] = c.r[2].d[0] | 65535ull;
    st64((c.r[29].w[0] + 48u), c.r[18].d[0]);
    c.r[22].d[0] = c.r[5].d[0] + 0ull;
    st32((c.r[29].w[0]), c.r[4].w[0]);
    st64((c.r[29].w[0] + 160u), c.r[31].d[0]);
    st64((c.r[29].w[0] + 144u), c.r[30].d[0]);
    st64((c.r[29].w[0] + 128u), c.r[23].d[0]);
    st64((c.r[29].w[0] + 96u), c.r[21].d[0]);
    st64((c.r[29].w[0] + 80u), c.r[20].d[0]);
    st64((c.r[29].w[0] + 64u), c.r[19].d[0]);
    st64((c.r[29].w[0] + 32u), c.r[17].d[0]);
    st64((c.r[29].w[0] + 16u), c.r[16].d[0]);
    set32(c.r[6], ld32((c.r[29].w[0])));
    set32(c.r[3], ld32((c.r[22].w[0])));
    set32(c.r[4], ld32((c.r[4].w[0] + 216u)));
    set32(c.r[5], ld32((c.r[6].w[0] + 372u)));
    c.r[18].d[0] = c.r[3].d[0] & c.r[2].d[0];
    c.r[4].d[0] = c.r[4].d[0] & c.r[2].d[0];
    set32(c.r[3], 0u + 3u);
    c.budget -= 24;
    { const bool t = c.r[5].d[0] == c.r[3].d[0]; st32((c.r[29].w[0] + 8u), c.r[4].w[0]);  if (t) { goto L_002CF37C; } }
    set32(c.r[4], ld32((c.r[6].w[0] + 224u)));
    c.budget -= 3;
    { const bool t = c.r[4].d[0] != 0ull; c.r[3].d[0] = c.r[4].d[0] + 0ull;  if (t) { goto L_002CF3B4; } }
    c.budget -= 2;
    { const bool t = 0ull == 0ull; set32(c.r[2], ld32((c.r[22].w[0] + 16u)));  if (t) { goto L_002CF388; } }
L_002CF37C:
    set32(c.r[7], ld32((c.r[29].w[0])));
    set32(c.r[3], ld32((c.r[7].w[0] + 224u)));
    set32(c.r[2], ld32((c.r[22].w[0] + 16u)));
    c.budget -= 3;
L_002CF388:
    set32(c.r[4], 0u + 384u);
    mmi::mult(c, 0, c.r[2].w[0], c.r[4].w[0]);
    c.r[21].d[0] = c.lo.d[0];
    c.budget -= 4;
    { const bool t = c.r[3].d[0] == 0ull; set32(c.r[20], static_cast<std::uint32_t>(static_cast<std::int32_t>(c.r[21].w[0]) >> 4));  if (t) { goto L_002CF3A4; } }
    set32(c.r[2], static_cast<std::uint32_t>(static_cast<std::int32_t>(c.r[3].w[0]) >> 4));
    c.budget -= 3;
    { const bool t = 0ull == 0ull; mmi::mult(c, 0, c.r[2].w[0], c.r[4].w[0]); c.r[30].d[0] = c.lo.d[0];  if (t) { goto L_002CF3A8; } }
L_002CF3A4:
    c.r[30].d[0] = c.r[21].d[0] + 0ull;
    c.budget -= 1;
L_002CF3A8:
    set32(c.r[2], 0u + 1u);
    c.budget -= 3;
    { const bool t = 0ull == 0ull; st32((c.r[29].w[0] + 4u), c.r[2].w[0]);  if (t) { goto L_002CF3DC; } }
L_002CF3B4:
    set32(c.r[2], ld32((c.r[22].w[0] + 16u)));
    set32(c.r[5], 0u + 384u);
    set32(c.r[3], 0u + 192u);
    set32(c.r[4], static_cast<std::uint32_t>(static_cast<std::int32_t>(c.r[4].w[0]) >> 4));
    set32(c.r[2], static_cast<std::uint32_t>(static_cast<std::int32_t>(c.r[2].w[0]) >> 1));
    mmi::mult(c, 0, c.r[4].w[0], c.r[3].w[0]);
    c.r[30].d[0] = c.lo.d[0];
    mmi::mult(c, 1, c.r[2].w[0], c.r[5].w[0]);
    c.r[21].d[0] = c.lo.d[1];
    set32(c.r[3], 0u + 2u);
    st32((c.r[29].w[0] + 4u), c.r[3].w[0]);
    set32(c.r[20], static_cast<std::uint32_t>(static_cast<std::int32_t>(c.r[21].w[0]) >> 4));
    c.budget -= 10;
L_002CF3DC:
    set32(c.r[6], ld32((c.r[29].w[0] + 4u)));
    c.budget -= 3;
    { const bool t = c.r[6].d[0] == 0ull; c.r[5].d[0] = 0ull + 0ull;  if (t) { goto L_002CF548; } }
    set32(c.r[6], ld32((c.r[22].w[0] + 12u)));
    c.budget -= 2;
L_002CF3F0:
    set32(c.r[17], ld32((c.r[29].w[0] + 8u)));
    c.budget -= 3;
    { const bool t = c.r[6].sd[0] <= 0; c.r[16].d[0] = 0ull + 0ull;  if (t) { goto L_002CF514; } }
    set32(c.r[23], c.r[5].w[0] + 1u);
    c.budget -= 1;
L_002CF400:
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CF408u); set32(c.r[19], c.r[18].w[0] + c.r[21].w[0]);  if (depth < kMaxDepth) unit_0070(c, 339u, depth + 1u); else { c.pc = 0x002C2D08u; return; } if (c.pc != 0x002CF408u) [[unlikely]] return; }
L_002CF408:
    c.r[2].sd[0] = static_cast<std::int32_t>(0x10000000u);
    c.r[4].sd[0] = static_cast<std::int32_t>(0x10000000u);
    c.r[2].d[0] = c.r[2].d[0] | 54400ull;
    c.r[4].d[0] = c.r[4].d[0] | 54288ull;
    st32((c.r[2].w[0]), 0u);
    c.r[3].sd[0] = static_cast<std::int32_t>(0x10000000u);
    st32((c.r[4].w[0]), c.r[18].w[0]);
    c.r[3].d[0] = c.r[3].d[0] | 54304ull;
    c.r[4].sd[0] = static_cast<std::int32_t>(0x10000000u);
    st32((c.r[3].w[0]), c.r[20].w[0]);
    c.r[4].d[0] = c.r[4].d[0] | 54272ull;
    set32(c.r[2], 0u + 257u);
    st32((c.r[4].w[0]), c.r[2].w[0]);
    c.budget -= 15;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CF444u); set32(c.r[16], c.r[16].w[0] + 1u);  if (depth < kMaxDepth) unit_0070(c, 341u, depth + 1u); else { c.pc = 0x002C2D50u; return; } if (c.pc != 0x002CF444u) [[unlikely]] return; }
L_002CF444:
    c.r[3].sd[0] = static_cast<std::int32_t>(0x10000000u);
    set32(c.r[18], c.r[17].w[0] + c.r[30].w[0]);
    c.r[3].d[0] = c.r[3].d[0] | 54272ull;
    c.budget -= 3;
L_002CF450:
    set32(c.r[2], ld32((c.r[3].w[0])));
    c.r[2].d[0] = c.r[2].d[0] & 256ull;
    c.budget -= 7;
    { const bool t = c.r[2].d[0] != 0ull;  if (t) { if (c.budget < 0 && preempt(c)) { c.pc = 0x002CF450u | kUnwind; return; } goto L_002CF450; } }
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CF474u);  if (depth < kMaxDepth) unit_0070(c, 339u, depth + 1u); else { c.pc = 0x002C2D08u; return; } if (c.pc != 0x002CF474u) [[unlikely]] return; }
L_002CF474:
    c.r[2].sd[0] = static_cast<std::int32_t>(0x10000000u);
    c.r[4].sd[0] = static_cast<std::int32_t>(0x10000000u);
    c.r[2].d[0] = c.r[2].d[0] | 53376ull;
    c.r[4].d[0] = c.r[4].d[0] | 53264ull;
    st32((c.r[2].w[0]), 0u);
    c.r[3].sd[0] = static_cast<std::int32_t>(0x10000000u);
    st32((c.r[4].w[0]), c.r[17].w[0]);
    c.r[3].d[0] = c.r[3].d[0] | 53280ull;
    c.r[4].sd[0] = static_cast<std::int32_t>(0x10000000u);
    st32((c.r[3].w[0]), c.r[20].w[0]);
    c.r[4].d[0] = c.r[4].d[0] | 53248ull;
    set32(c.r[2], 0u + 256u);
    c.budget -= 14;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CF4ACu); st32((c.r[4].w[0]), c.r[2].w[0]);  if (depth < kMaxDepth) unit_0070(c, 341u, depth + 1u); else { c.pc = 0x002C2D50u; return; } if (c.pc != 0x002CF4ACu) [[unlikely]] return; }
L_002CF4AC:
    c.r[3].sd[0] = static_cast<std::int32_t>(0x10000000u);
    set32(c.r[6], ld32((c.r[22].w[0] + 12u)));
    c.r[3].d[0] = c.r[3].d[0] | 53248ull;
    c.budget -= 3;
L_002CF4B8:
    set32(c.r[2], ld32((c.r[3].w[0])));
    c.r[2].d[0] = c.r[2].d[0] & 256ull;
    c.budget -= 7;
    { const bool t = c.r[2].d[0] != 0ull;  if (t) { if (c.budget < 0 && preempt(c)) { c.pc = 0x002CF4B8u | kUnwind; return; } goto L_002CF4B8; } }
    c.r[3].sd[0] = static_cast<std::int32_t>(0x10000000u);
    c.r[3].d[0] = c.r[3].d[0] | 53280ull;
    c.budget -= 3;
L_002CF4E0:
    set32(c.r[2], ld32((c.r[3].w[0])));
    c.budget -= 7;
    { const bool t = c.r[2].d[0] != 0ull;  if (t) { if (c.budget < 0 && preempt(c)) { c.pc = 0x002CF4E0u | kUnwind; return; } goto L_002CF4E0; } }
    c.r[17].d[0] = c.r[18].d[0] + 0ull;
    c.r[2].d[0] = c.r[16].sd[0] < c.r[6].sd[0] ? 1ull : 0ull;
    c.budget -= 4;
    { const bool t = c.r[2].d[0] != 0ull; c.r[18].d[0] = c.r[19].d[0] + 0ull;  if (t) { if (c.budget < 0 && preempt(c)) { c.pc = 0x002CF400u | kUnwind; return; } goto L_002CF400; } }
    c.budget -= 2;
    { const bool t = 0ull == 0ull; set32(c.r[7], ld32((c.r[29].w[0])));  if (t) { goto L_002CF51C; } }
L_002CF514:
    set32(c.r[23], c.r[5].w[0] + 1u);
    set32(c.r[7], ld32((c.r[29].w[0])));
    c.budget -= 2;
L_002CF51C:
    c.r[5].d[0] = c.r[23].d[0] + 0ull;
    set32(c.r[3], 0u + 192u);
    set32(c.r[2], ld32((c.r[7].w[0] + 228u)));
    set32(c.r[7], ld32((c.r[29].w[0] + 4u)));
    c.r[4].d[0] = c.r[5].sd[0] < c.r[7].sd[0] ? 1ull : 0ull;
    set32(c.r[7], ld32((c.r[29].w[0] + 8u)));
    c.lo.d[0] = c.r[7].d[0];
    mmi::madd(c, 0, c.r[2].w[0], c.r[3].w[0]);
    c.r[7].d[0] = c.lo.d[0];
    c.budget -= 11;
    { const bool t = c.r[4].d[0] != 0ull; st32((c.r[29].w[0] + 8u), c.r[7].w[0]);  if (t) { if (c.budget < 0 && preempt(c)) { c.pc = 0x002CF3F0u | kUnwind; return; } goto L_002CF3F0; } }
L_002CF548:
    c.r[31].d[0] = ld64((c.r[29].w[0] + 160u));
    c.r[30].d[0] = ld64((c.r[29].w[0] + 144u));
    c.r[23].d[0] = ld64((c.r[29].w[0] + 128u));
    c.r[22].d[0] = ld64((c.r[29].w[0] + 112u));
    c.r[21].d[0] = ld64((c.r[29].w[0] + 96u));
    c.r[20].d[0] = ld64((c.r[29].w[0] + 80u));
    c.r[19].d[0] = ld64((c.r[29].w[0] + 64u));
    c.r[18].d[0] = ld64((c.r[29].w[0] + 48u));
    c.r[17].d[0] = ld64((c.r[29].w[0] + 32u));
    c.r[16].d[0] = ld64((c.r[29].w[0] + 16u));
    c.budget -= 12;
    { const std::uint32_t t = c.r[31].w[0]; set32(c.r[29], c.r[29].w[0] + 176u);  c.pc = t; return; }
L_002CF578:
    set32(c.r[2], ld32((c.r[4].w[0] + 8u)));
    set32(c.r[3], 0u + 2u);
    c.budget -= 4;
    { const bool t = c.r[2].d[0] == c.r[3].d[0]; set32(c.r[2], 0u + 1u);  if (t) { goto L_002CF598; } }
    set32(c.r[2], ld32((c.r[4].w[0] + 280u)));
    st32((c.r[4].w[0] + 8u), c.r[3].w[0]);
    st32((c.r[4].w[0] + 172u), c.r[2].w[0]);
    set32(c.r[2], 0u + 1u);
    c.budget -= 4;
L_002CF598:
    c.budget -= 2;
    { const std::uint32_t t = c.r[31].w[0]; st32((c.r[4].w[0] + 2080u), c.r[2].w[0]);  c.pc = t; return; }
L_002CF5A0:
    set32(c.r[29], c.r[29].w[0] - 176u);
    st64((c.r[29].w[0] + 144u), c.r[30].d[0]);
    st64((c.r[29].w[0] + 96u), c.r[21].d[0]);
    c.r[30].d[0] = c.r[7].d[0] + 0ull;
    st64((c.r[29].w[0] + 80u), c.r[20].d[0]);
    c.r[21].d[0] = c.r[6].d[0] + 0ull;
    st64((c.r[29].w[0] + 64u), c.r[19].d[0]);
    c.r[20].d[0] = c.r[5].d[0] + 0ull;
    st64((c.r[29].w[0] + 160u), c.r[31].d[0]);
    c.r[19].d[0] = c.r[4].d[0] + 0ull;
    st64((c.r[29].w[0] + 128u), c.r[23].d[0]);
    st64((c.r[29].w[0] + 112u), c.r[22].d[0]);
    st64((c.r[29].w[0] + 48u), c.r[18].d[0]);
    st64((c.r[29].w[0] + 32u), c.r[17].d[0]);
    st64((c.r[29].w[0] + 16u), c.r[16].d[0]);
    set32(c.r[2], ld32((c.r[19].w[0] + 112u)));
    c.budget -= 18;
    { const bool t = c.r[2].d[0] == 0ull; st32((c.r[29].w[0]), c.r[8].w[0]);  if (t) { goto L_002CF678; } }
    c.r[2].d[0] = ld64((c.r[20].w[0] + 24u));
    c.budget -= 3;
    if (c.r[2].sd[0] >= 0) { st64((c.r[21].w[0]), c.r[2].d[0]);  goto L_002CF680; }
    set32(c.r[23], ld32((c.r[19].w[0] + 128u)));
    c.budget -= 3;
    if (c.r[23].sd[0] < 0) { st64((c.r[21].w[0]), c.r[2].d[0]);  goto L_002CF680; }
    c.r[16].d[0] = ld64((c.r[19].w[0] + 136u));
    c.r[5].d[0] = ld64((c.r[19].w[0] + 120u));
    c.r[16].d[0] = c.r[16].d[0] << 32;
    c.r[16].d[0] = static_cast<std::uint64_t>(c.r[16].sd[0] >> 32);
    c.r[18].d[0] = c.r[16].d[0] & 1ull;
    c.r[5].d[0] = c.r[5].d[0] & 1ull;
    c.budget -= 8;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CF620u); c.r[4].d[0] = c.r[18].d[0] + 0ull;  if (depth < kMaxDepth) unit_0075(c, 252u, depth + 1u); else { c.pc = 0x002D7CD8u; return; } if (c.pc != 0x002CF620u) [[unlikely]] return; }
L_002CF620:
    set32(c.r[22], ld32((c.r[19].w[0] + 144u)));
    c.r[4].d[0] = c.r[2].d[0] + 0ull;
    c.budget -= 4;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CF630u); c.r[5].d[0] = c.r[22].d[0] & 1ull;  if (depth < kMaxDepth) unit_0075(c, 252u, depth + 1u); else { c.pc = 0x002D7CD8u; return; } if (c.pc != 0x002CF630u) [[unlikely]] return; }
L_002CF630:
    c.r[4].d[0] = ld64((c.r[19].w[0] + 120u));
    c.r[17].d[0] = c.r[2].d[0] << 32;
    c.r[17].d[0] = static_cast<std::uint64_t>(c.r[17].sd[0] >> 32);
    c.budget -= 5;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CF644u); c.r[5].d[0] = c.r[16].d[0] + 0ull;  if (depth < kMaxDepth) unit_0075(c, 252u, depth + 1u); else { c.pc = 0x002D7CD8u; return; } if (c.pc != 0x002CF644u) [[unlikely]] return; }
L_002CF644:
    c.r[2].d[0] = c.r[2].d[0] << 31;
    c.r[2].d[0] = static_cast<std::uint64_t>(c.r[2].sd[0] >> 32);
    c.r[4].d[0] = c.r[18].d[0] + 0ull;
    set32(c.r[2], c.r[2].w[0] + c.r[17].w[0]);
    set32(c.r[2], c.r[23].w[0] + c.r[2].w[0]);
    st64((c.r[21].w[0]), c.r[2].d[0]);
    c.r[5].d[0] = ld64((c.r[19].w[0] + 120u));
    c.budget -= 9;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CF668u); c.r[5].d[0] = c.r[5].d[0] & 1ull;  if (depth < kMaxDepth) unit_0075(c, 252u, depth + 1u); else { c.pc = 0x002D7CD8u; return; } if (c.pc != 0x002CF668u) [[unlikely]] return; }
L_002CF668:
    c.budget -= 2;
    { const bool t = c.r[2].d[0] == 0ull; set32(c.r[2], c.r[22].w[0] + 1u);  if (t) { goto L_002CF680; } }
    c.budget -= 2;
    { const bool t = 0ull == 0ull; st32((c.r[19].w[0] + 144u), c.r[2].w[0]);  if (t) { goto L_002CF680; } }
L_002CF678:
    c.r[2].d[0] = ld64((c.r[20].w[0] + 24u));
    st64((c.r[21].w[0]), c.r[2].d[0]);
    c.budget -= 2;
L_002CF680:
    set32(c.r[3], ld32((c.r[19].w[0] + 248u)));
    set32(c.r[2], 0u + 2u);
    c.budget -= 4;
    if (c.r[3].d[0] != c.r[2].d[0]) { set32(c.r[5], ld32((c.r[20].w[0] + 64u)));  goto L_002CF6B0; }
    c.r[2].d[0] = ld64((c.r[19].w[0] + 240u));
    c.budget -= 3;
    if (c.r[2].sd[0] < 0) { set32(c.r[5], ld32((c.r[20].w[0] + 64u)));  goto L_002CF6B0; }
    st64((c.r[21].w[0]), c.r[2].d[0]);
    set32(c.r[2], 0u - 1u);
    st32((c.r[19].w[0] + 248u), 0u);
    st64((c.r[19].w[0] + 240u), c.r[2].d[0]);
    set32(c.r[5], ld32((c.r[20].w[0] + 64u)));
    c.budget -= 5;
L_002CF6B0:
    set32(c.r[4], ld32((c.r[20].w[0] + 60u)));
    set32(c.r[2], ld32((c.r[20].w[0] + 52u)));
    c.r[5].d[0] = c.r[5].d[0] << 5;
    c.r[4].d[0] = c.r[4].d[0] << 6;
    set32(c.r[6], ld32((c.r[20].w[0] + 48u)));
    set32(c.r[7], ld32((c.r[20].w[0] + 44u)));
    c.r[5].d[0] = c.r[5].d[0] | c.r[4].d[0];
    set32(c.r[3], ld32((c.r[20].w[0] + 56u)));
    c.r[2].d[0] = c.r[2].d[0] << 8;
    c.r[4].d[0] = ld64((c.r[20].w[0] + 32u));
    c.r[2].d[0] = c.r[2].d[0] | c.r[7].d[0];
    c.r[6].d[0] = c.r[6].d[0] << 3;
    c.r[3].d[0] = c.r[3].d[0] << 7;
    st64((c.r[30].w[0]), c.r[4].d[0]);
    c.r[3].d[0] = c.r[3].d[0] | c.r[6].d[0];
    c.r[2].d[0] = c.r[2].d[0] | c.r[5].d[0];
    c.r[31].d[0] = ld64((c.r[29].w[0] + 160u));
    c.r[2].d[0] = c.r[2].d[0] | c.r[3].d[0];
    c.r[30].d[0] = ld64((c.r[29].w[0] + 144u));
    set32(c.r[3], ld32((c.r[29].w[0])));
    c.r[23].d[0] = ld64((c.r[29].w[0] + 128u));
    c.r[22].d[0] = ld64((c.r[29].w[0] + 112u));
    c.r[21].d[0] = ld64((c.r[29].w[0] + 96u));
    c.r[20].d[0] = ld64((c.r[29].w[0] + 80u));
    c.r[19].d[0] = ld64((c.r[29].w[0] + 64u));
    c.r[18].d[0] = ld64((c.r[29].w[0] + 48u));
    c.r[17].d[0] = ld64((c.r[29].w[0] + 32u));
    c.r[16].d[0] = ld64((c.r[29].w[0] + 16u));
    st64((c.r[3].w[0]), c.r[2].d[0]);
    c.budget -= 31;
    { const std::uint32_t t = c.r[31].w[0]; set32(c.r[29], c.r[29].w[0] + 176u);  c.pc = t; return; }
L_002CF730:
    set32(c.r[29], c.r[29].w[0] - 48u);
    st64((c.r[29].w[0] + 16u), c.r[17].d[0]);
    st64((c.r[29].w[0]), c.r[16].d[0]);
    c.r[17].d[0] = c.r[5].d[0] + 0ull;
    st64((c.r[29].w[0] + 32u), c.r[31].d[0]);
    c.r[16].d[0] = c.r[4].d[0] + 0ull;
    set32(c.r[7], ld32((c.r[16].w[0] + 2136u)));
    set32(c.r[8], c.r[7].w[0] + 32u);
    set32(c.r[6], c.r[7].w[0] + 16u);
    c.budget -= 11;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CF75Cu); set32(c.r[7], c.r[7].w[0] + 24u);  if (depth < kMaxDepth) unit_0073(c, 273u, depth + 1u); else { c.pc = 0x002CF5A0u; return; } if (c.pc != 0x002CF75Cu) [[unlikely]] return; }
L_002CF75C:
    set32(c.r[7], ld32((c.r[16].w[0] + 2136u)));
    c.r[6].sd[0] = static_cast<std::int32_t>(0x00C50000u);
    set32(c.r[6], c.r[6].w[0] + 3304u);
    c.r[4].d[0] = c.r[16].d[0] + 0ull;
    c.r[2].d[0] = ld64((c.r[7].w[0] + 32u));
    c.r[5].d[0] = c.r[17].d[0] + 0ull;
    set32(c.r[3], ld32((c.r[7].w[0] + 16u)));
    c.r[2].d[0] = c.r[2].d[0] << 27;
    c.r[2].d[0] = static_cast<std::uint64_t>(c.r[2].sd[0] >> 32);
    st32((c.r[16].w[0] + 128u), c.r[3].w[0]);
    c.r[2].d[0] = c.r[2].d[0] & 15ull;
    set32(c.r[2], c.r[2].w[0] << 2);
    set32(c.r[3], ld32((c.r[17].w[0] + 92u)));
    set32(c.r[2], c.r[2].w[0] + c.r[6].w[0]);
    c.r[6].d[0] = ld32((c.r[2].w[0]));
    st32((c.r[16].w[0] + 204u), c.r[3].w[0]);
    st64((c.r[16].w[0] + 136u), c.r[6].d[0]);
    set32(c.r[2], ld32((c.r[17].w[0] + 96u)));
    st32((c.r[16].w[0] + 208u), c.r[2].w[0]);
    set32(c.r[3], ld32((c.r[17].w[0] + 68u)));
    st32((c.r[16].w[0] + 180u), c.r[3].w[0]);
    set32(c.r[2], ld32((c.r[17].w[0] + 72u)));
    st32((c.r[16].w[0] + 184u), c.r[2].w[0]);
    set32(c.r[3], ld32((c.r[17].w[0] + 76u)));
    st32((c.r[16].w[0] + 188u), c.r[3].w[0]);
    set32(c.r[2], ld32((c.r[17].w[0] + 80u)));
    st32((c.r[16].w[0] + 192u), c.r[2].w[0]);
    set32(c.r[3], ld32((c.r[17].w[0] + 84u)));
    st32((c.r[16].w[0] + 196u), c.r[3].w[0]);
    set32(c.r[2], ld32((c.r[17].w[0] + 88u)));
    c.budget -= 32;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CF7DCu); st32((c.r[16].w[0] + 200u), c.r[2].w[0]);  if (depth < kMaxDepth) unit_0073(c, 259u, depth + 1u); else { c.pc = 0x002CF268u; return; } if (c.pc != 0x002CF7DCu) [[unlikely]] return; }
L_002CF7DC:
    c.budget -= 2;
    { const bool t = c.r[2].d[0] == 0ull; set32(c.r[2], 0u + 1u);  if (t) { goto L_002CF82C; } }
    set32(c.r[3], ld32((c.r[17].w[0] + 40u)));
    c.budget -= 3;
    { const bool t = c.r[3].d[0] != c.r[2].d[0]; c.r[31].d[0] = ld64((c.r[29].w[0] + 32u));  if (t) { goto L_002CF830; } }
    set32(c.r[2], ld32((c.r[16].w[0] + 176u)));
    c.budget -= 3;
    { const bool t = c.r[2].d[0] == 0ull; c.r[5].d[0] = c.r[17].d[0] + 0ull;  if (t) { goto L_002CF80C; } }
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CF804u); c.r[4].d[0] = c.r[16].d[0] + 0ull;  if (depth < kMaxDepth) unit_0074(c, 49u, depth + 1u); else { c.pc = 0x002D0108u; return; } if (c.pc != 0x002CF804u) [[unlikely]] return; }
L_002CF804:
    c.budget -= 2;
    { const bool t = 0ull == 0ull; c.r[4].d[0] = c.r[16].d[0] + 0ull;  if (t) { goto L_002CF818; } }
L_002CF80C:
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CF814u); c.r[4].d[0] = c.r[16].d[0] + 0ull;  if (depth < kMaxDepth) unit_0073(c, 262u, depth + 1u); else { c.pc = 0x002CF308u; return; } if (c.pc != 0x002CF814u) [[unlikely]] return; }
L_002CF814:
    c.r[4].d[0] = c.r[16].d[0] + 0ull;
    c.budget -= 1;
L_002CF818:
    c.r[31].d[0] = ld64((c.r[29].w[0] + 32u));
    c.r[17].d[0] = ld64((c.r[29].w[0] + 16u));
    c.r[16].d[0] = ld64((c.r[29].w[0]));
    c.budget -= 5;
    { set32(c.r[29], c.r[29].w[0] + 48u);  if (c.budget < 0 && preempt(c)) { c.pc = 0x002CF578u | kUnwind; return; } goto L_002CF578; }
L_002CF82C:
    c.r[31].d[0] = ld64((c.r[29].w[0] + 32u));
    c.budget -= 1;
L_002CF830:
    c.r[17].d[0] = ld64((c.r[29].w[0] + 16u));
    c.r[16].d[0] = ld64((c.r[29].w[0]));
    c.budget -= 4;
    { const std::uint32_t t = c.r[31].w[0]; set32(c.r[29], c.r[29].w[0] + 48u);  c.pc = t; return; }
L_002CF840:
    set32(c.r[29], c.r[29].w[0] - 128u);
    set32(c.r[2], 0u + 2u);
    st64((c.r[29].w[0] + 96u), c.r[22].d[0]);
    st64((c.r[29].w[0] + 80u), c.r[21].d[0]);
    c.r[22].d[0] = 0ull + 0ull;
    st64((c.r[29].w[0] + 32u), c.r[18].d[0]);
    c.r[21].d[0] = c.r[6].d[0] + 0ull;
    st64((c.r[29].w[0] + 16u), c.r[17].d[0]);
    st64((c.r[29].w[0] + 112u), c.r[31].d[0]);
    c.r[17].d[0] = c.r[4].d[0] + 0ull;
    st64((c.r[29].w[0] + 64u), c.r[20].d[0]);
    st64((c.r[29].w[0] + 48u), c.r[19].d[0]);
    st64((c.r[29].w[0]), c.r[16].d[0]);
    set32(c.r[3], ld32((c.r[17].w[0] + 372u)));
    c.budget -= 16;
    { const bool t = c.r[3].d[0] != c.r[2].d[0]; c.r[18].d[0] = c.r[5].d[0] + 0ull;  if (t) { goto L_002CF890; } }
    c.r[19].d[0] = c.r[18].d[0] + 0ull;
    c.r[20].d[0] = c.r[21].d[0] + 0ull;
    c.budget -= 4;
    { const bool t = 0ull == 0ull; set32(c.r[22], 0u + 64u);  if (t) { goto L_002CF898; } }
L_002CF890:
    c.r[19].d[0] = c.r[21].d[0] + 0ull;
    c.r[20].d[0] = c.r[18].d[0] + 0ull;
    c.budget -= 2;
L_002CF898:
    set32(c.r[7], ld32((c.r[17].w[0] + 2136u)));
    c.r[4].d[0] = c.r[17].d[0] + 0ull;
    c.r[5].d[0] = c.r[19].d[0] + 0ull;
    set32(c.r[16], 0u + 1u);
    set32(c.r[8], c.r[7].w[0] + 32u);
    set32(c.r[6], c.r[7].w[0] + 16u);
    c.budget -= 8;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CF8B8u); set32(c.r[7], c.r[7].w[0] + 24u);  if (depth < kMaxDepth) unit_0073(c, 273u, depth + 1u); else { c.pc = 0x002CF5A0u; return; } if (c.pc != 0x002CF8B8u) [[unlikely]] return; }
L_002CF8B8:
    set32(c.r[7], ld32((c.r[17].w[0] + 2136u)));
    c.r[4].d[0] = c.r[17].d[0] + 0ull;
    c.r[5].d[0] = c.r[20].d[0] + 0ull;
    set32(c.r[2], ld32((c.r[7].w[0] + 16u)));
    set32(c.r[8], c.r[7].w[0] + 56u);
    set32(c.r[6], c.r[7].w[0] + 40u);
    st64((c.r[17].w[0] + 136u), c.r[16].d[0]);
    st32((c.r[17].w[0] + 128u), c.r[2].w[0]);
    c.budget -= 10;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CF8E0u); set32(c.r[7], c.r[7].w[0] + 48u);  if (depth < kMaxDepth) unit_0073(c, 273u, depth + 1u); else { c.pc = 0x002CF5A0u; return; } if (c.pc != 0x002CF8E0u) [[unlikely]] return; }
L_002CF8E0:
    set32(c.r[7], ld32((c.r[17].w[0] + 2136u)));
    c.r[8].d[0] = c.r[22].d[0] + 0ull;
    c.r[4].d[0] = c.r[17].d[0] + 0ull;
    c.r[5].d[0] = c.r[18].d[0] + 0ull;
    set32(c.r[3], ld32((c.r[7].w[0] + 40u)));
    st64((c.r[17].w[0] + 136u), c.r[16].d[0]);
    st32((c.r[17].w[0] + 128u), c.r[3].w[0]);
    c.r[2].d[0] = ld64((c.r[7].w[0] + 32u));
    set32(c.r[6], ld32((c.r[19].w[0] + 92u)));
    c.r[2].d[0] = c.r[2].d[0] | c.r[8].d[0];
    c.r[3].d[0] = ld64((c.r[7].w[0] + 56u));
    st32((c.r[17].w[0] + 204u), c.r[6].w[0]);
    st64((c.r[7].w[0] + 32u), c.r[2].d[0]);
    c.r[3].d[0] = c.r[3].d[0] | c.r[8].d[0];
    set32(c.r[6], ld32((c.r[19].w[0] + 96u)));
    st64((c.r[7].w[0] + 56u), c.r[3].d[0]);
    st32((c.r[17].w[0] + 208u), c.r[6].w[0]);
    set32(c.r[2], ld32((c.r[19].w[0] + 68u)));
    st32((c.r[17].w[0] + 180u), c.r[2].w[0]);
    set32(c.r[3], ld32((c.r[20].w[0] + 72u)));
    st32((c.r[17].w[0] + 184u), c.r[3].w[0]);
    set32(c.r[2], ld32((c.r[19].w[0] + 80u)));
    st32((c.r[17].w[0] + 192u), c.r[2].w[0]);
    set32(c.r[3], ld32((c.r[20].w[0] + 84u)));
    c.budget -= 26;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CF948u); st32((c.r[17].w[0] + 196u), c.r[3].w[0]);  if (depth < kMaxDepth) unit_0073(c, 259u, depth + 1u); else { c.pc = 0x002CF268u; return; } if (c.pc != 0x002CF948u) [[unlikely]] return; }
L_002CF948:
    c.budget -= 2;
    { const bool t = c.r[2].d[0] == 0ull; set32(c.r[2], 0u + 1u);  if (t) { goto L_002CF9D0; } }
    set32(c.r[3], ld32((c.r[18].w[0] + 40u)));
    c.budget -= 3;
    { const bool t = c.r[3].d[0] != c.r[2].d[0]; c.r[31].d[0] = ld64((c.r[29].w[0] + 112u));  if (t) { goto L_002CF9D4; } }
    set32(c.r[2], ld32((c.r[21].w[0] + 40u)));
    c.budget -= 3;
    { const bool t = c.r[2].d[0] != c.r[3].d[0]; c.r[22].d[0] = ld64((c.r[29].w[0] + 96u));  if (t) { goto L_002CF9D8; } }
    set32(c.r[2], ld32((c.r[18].w[0] + 16u)));
    set32(c.r[2], c.r[2].w[0] << 1);
    st32((c.r[18].w[0] + 16u), c.r[2].w[0]);
    set32(c.r[3], ld32((c.r[17].w[0] + 176u)));
    c.budget -= 6;
    { const bool t = c.r[3].d[0] == 0ull; c.r[4].d[0] = c.r[17].d[0] + 0ull;  if (t) { goto L_002CF990; } }
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CF988u); c.r[5].d[0] = c.r[18].d[0] + 0ull;  if (depth < kMaxDepth) unit_0074(c, 49u, depth + 1u); else { c.pc = 0x002D0108u; return; } if (c.pc != 0x002CF988u) [[unlikely]] return; }
L_002CF988:
    c.budget -= 2;
    { const bool t = 0ull == 0ull; set32(c.r[2], ld32((c.r[18].w[0] + 16u)));  if (t) { goto L_002CF99C; } }
L_002CF990:
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CF998u); c.r[5].d[0] = c.r[18].d[0] + 0ull;  if (depth < kMaxDepth) unit_0073(c, 262u, depth + 1u); else { c.pc = 0x002CF308u; return; } if (c.pc != 0x002CF998u) [[unlikely]] return; }
L_002CF998:
    set32(c.r[2], ld32((c.r[18].w[0] + 16u)));
    c.budget -= 1;
L_002CF99C:
    c.r[4].d[0] = c.r[17].d[0] + 0ull;
    c.r[31].d[0] = ld64((c.r[29].w[0] + 112u));
    set32(c.r[2], static_cast<std::uint32_t>(static_cast<std::int32_t>(c.r[2].w[0]) >> 1));
    c.r[22].d[0] = ld64((c.r[29].w[0] + 96u));
    st32((c.r[18].w[0] + 16u), c.r[2].w[0]);
    c.r[21].d[0] = ld64((c.r[29].w[0] + 80u));
    c.r[20].d[0] = ld64((c.r[29].w[0] + 64u));
    c.r[19].d[0] = ld64((c.r[29].w[0] + 48u));
    c.r[18].d[0] = ld64((c.r[29].w[0] + 32u));
    c.r[17].d[0] = ld64((c.r[29].w[0] + 16u));
    c.r[16].d[0] = ld64((c.r[29].w[0]));
    c.budget -= 13;
    { set32(c.r[29], c.r[29].w[0] + 128u);  if (c.budget < 0 && preempt(c)) { c.pc = 0x002CF578u | kUnwind; return; } goto L_002CF578; }
L_002CF9D0:
    c.r[31].d[0] = ld64((c.r[29].w[0] + 112u));
    c.budget -= 1;
L_002CF9D4:
    c.r[22].d[0] = ld64((c.r[29].w[0] + 96u));
    c.budget -= 1;
L_002CF9D8:
    c.r[21].d[0] = ld64((c.r[29].w[0] + 80u));
    c.r[20].d[0] = ld64((c.r[29].w[0] + 64u));
    c.r[19].d[0] = ld64((c.r[29].w[0] + 48u));
    c.r[18].d[0] = ld64((c.r[29].w[0] + 32u));
    c.r[17].d[0] = ld64((c.r[29].w[0] + 16u));
    c.r[16].d[0] = ld64((c.r[29].w[0]));
    c.budget -= 8;
    { const std::uint32_t t = c.r[31].w[0]; set32(c.r[29], c.r[29].w[0] + 128u);  c.pc = t; return; }
L_002CF9F8:
    set32(c.r[29], c.r[29].w[0] - 64u);
    set32(c.r[5], 0u + 320u);
    st64((c.r[29].w[0] + 32u), c.r[18].d[0]);
    c.r[2].sd[0] = static_cast<std::int32_t>(0x0FFF0000u);
    st64((c.r[29].w[0]), c.r[16].d[0]);
    c.r[18].sd[0] = static_cast<std::int32_t>(0x00E10000u);
    st64((c.r[29].w[0] + 48u), c.r[31].d[0]);
    c.r[16].d[0] = c.r[4].d[0] + 0ull;
    st64((c.r[29].w[0] + 16u), c.r[17].d[0]);
    set32(c.r[4], c.r[18].w[0] + 23104u);
    c.r[2].d[0] = c.r[2].d[0] | 65535ull;
    c.r[10].d[0] = 0ull + 0ull;
    set32(c.r[24], ld32((c.r[16].w[0] + 2064u)));
    c.r[4].d[0] = c.r[4].d[0] & c.r[2].d[0];
    mmi::mult(c, 0, c.r[24].w[0], c.r[5].w[0]);
    c.r[3].d[0] = c.lo.d[0];
    set32(c.r[5], c.r[3].w[0] + c.r[16].w[0]);
    c.r[3].sd[0] = static_cast<std::int32_t>(0x20000000u);
    set32(c.r[12], ld32((c.r[5].w[0] + 1724u)));
    c.budget -= 20;
    { const bool t = c.r[12].sd[0] <= 0; c.r[11].d[0] = c.r[4].d[0] | c.r[3].d[0];  if (t) { goto L_002CFAD8; } }
    set32(c.r[15], c.r[16].w[0] + 1432u);
    set32(c.r[14], c.r[16].w[0] + 1448u);
    set32(c.r[13], c.r[12].w[0] - 1u);
    set32(c.r[17], c.r[16].w[0] + 1424u);
    c.budget -= 4;
L_002CFA58:
    set32(c.r[3], 0u + 320u);
    c.r[2].d[0] = c.r[10].d[0] ^ c.r[13].d[0];
    mmi::mult(c, 0, c.r[24].w[0], c.r[3].w[0]);
    c.r[3].d[0] = c.lo.d[0];
    set32(c.r[4], c.r[10].w[0] << 2);
    set32(c.r[5], 0u + 3u);
    c.r[6].sd[0] = static_cast<std::int32_t>(0x0FFF0000u);
    if (c.r[2].d[0] == 0) c.r[5].d[0] = 0ull;
    c.r[6].d[0] = c.r[6].d[0] | 65535ull;
    c.r[5].d[0] = c.r[5].d[0] << 28;
    c.r[9].sd[0] = static_cast<std::int32_t>(0x30000000u);
    c.r[9].d[0] = c.r[9].d[0] | 48ull;
    set32(c.r[4], c.r[4].w[0] + c.r[3].w[0]);
    set32(c.r[8], 0u + 48u);
    set32(c.r[2], c.r[14].w[0] + c.r[4].w[0]);
    set32(c.r[10], c.r[10].w[0] + 1u);
    set32(c.r[3], ld32((c.r[2].w[0])));
    set32(c.r[4], c.r[15].w[0] + c.r[4].w[0]);
    set32(c.r[2], ld32((c.r[4].w[0])));
    c.r[7].d[0] = c.r[10].sd[0] < c.r[12].sd[0] ? 1ull : 0ull;
    c.r[3].d[0] = c.r[3].d[0] & c.r[6].d[0];
    c.r[2].d[0] = c.r[2].d[0] & c.r[6].d[0];
    c.r[3].d[0] = c.r[3].d[0] << 32;
    c.r[3].d[0] = c.r[3].d[0] | c.r[5].d[0];
    c.r[2].d[0] = c.r[2].d[0] << 32;
    c.r[2].d[0] = c.r[2].d[0] | c.r[9].d[0];
    c.r[3].d[0] = c.r[3].d[0] | c.r[8].d[0];
    st64((c.r[11].w[0]), c.r[2].d[0]);
    st64((c.r[11].w[0] + 16u), c.r[3].d[0]);
    c.budget -= 30;
    { const bool t = c.r[7].d[0] != 0ull; set32(c.r[11], c.r[11].w[0] + 32u);  if (t) { if (c.budget < 0 && preempt(c)) { c.pc = 0x002CFA58u | kUnwind; return; } goto L_002CFA58; } }
    c.budget -= 2;
    { const bool t = 0ull == 0ull;  if (t) { goto L_002CFADC; } }
L_002CFAD8:
    set32(c.r[17], c.r[16].w[0] + 1424u);
    c.budget -= 1;
L_002CFADC:
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CFAE4u);  if (depth < kMaxDepth) unit_0070(c, 339u, depth + 1u); else { c.pc = 0x002C2D08u; return; } if (c.pc != 0x002CFAE4u) [[unlikely]] return; }
L_002CFAE4:
    set32(c.r[5], ld32((c.r[16].w[0] + 2064u)));
    set32(c.r[2], 0u + 320u);
    c.r[6].sd[0] = static_cast<std::int32_t>(0x10000000u);
    c.r[7].sd[0] = static_cast<std::int32_t>(0x10000000u);
    mmi::mult(c, 0, c.r[5].w[0], c.r[2].w[0]);
    c.r[3].d[0] = c.lo.d[0];
    c.r[6].d[0] = c.r[6].d[0] | 54400ull;
    set32(c.r[9], c.r[18].w[0] + 23104u);
    c.r[7].d[0] = c.r[7].d[0] | 54320ull;
    c.r[2].sd[0] = static_cast<std::int32_t>(0x10000000u);
    set32(c.r[8], 0u + 261u);
    c.r[2].d[0] = c.r[2].d[0] | 54304ull;
    c.r[31].d[0] = ld64((c.r[29].w[0] + 48u));
    set32(c.r[5], c.r[3].w[0] + c.r[17].w[0]);
    c.r[18].d[0] = ld64((c.r[29].w[0] + 32u));
    set32(c.r[4], ld32((c.r[5].w[0])));
    c.r[3].sd[0] = static_cast<std::int32_t>(0x10000000u);
    c.r[3].d[0] = c.r[3].d[0] | 54272ull;
    c.r[17].d[0] = ld64((c.r[29].w[0] + 16u));
    st32((c.r[6].w[0]), c.r[4].w[0]);
    st32((c.r[7].w[0]), c.r[9].w[0]);
    st32((c.r[2].w[0]), 0u);
    c.r[16].d[0] = ld64((c.r[29].w[0]));
    st32((c.r[3].w[0]), c.r[8].w[0]);
    c.budget -= 26;
    { set32(c.r[29], c.r[29].w[0] + 64u);  if (c.budget < 0 && preempt(c)) { c.pc = 0x002C2D50u | kUnwind; return; } [[clang::musttail]] return unit_0070(c, 341u, depth); }
L_002CFB50:
    set32(c.r[29], c.r[29].w[0] - 48u);
    st64((c.r[29].w[0] + 16u), c.r[17].d[0]);
    st64((c.r[29].w[0]), c.r[16].d[0]);
    c.r[17].d[0] = c.r[5].d[0] + 0ull;
    st64((c.r[29].w[0] + 32u), c.r[31].d[0]);
    c.budget -= 7;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CFB6Cu); c.r[16].d[0] = c.r[4].d[0] + 0ull;  if (depth < kMaxDepth) unit_0070(c, 339u, depth + 1u); else { c.pc = 0x002C2D08u; return; } if (c.pc != 0x002CFB6Cu) [[unlikely]] return; }
L_002CFB6C:
    c.r[3].sd[0] = static_cast<std::int32_t>(0x0FFF0000u);
    c.r[4].sd[0] = static_cast<std::int32_t>(0x80000000u);
    c.r[3].d[0] = c.r[3].d[0] | 65535ull;
    c.r[2].sd[0] = static_cast<std::int32_t>(0x10000000u);
    c.r[16].d[0] = c.r[16].d[0] & c.r[3].d[0];
    c.r[2].d[0] = c.r[2].d[0] | 45072ull;
    c.r[16].d[0] = c.r[16].d[0] | c.r[4].d[0];
    c.r[3].sd[0] = static_cast<std::int32_t>(0x10000000u);
    st32((c.r[2].w[0]), c.r[16].w[0]);
    set32(c.r[17], static_cast<std::uint32_t>(static_cast<std::int32_t>(c.r[17].w[0]) >> 4));
    c.r[3].d[0] = c.r[3].d[0] | 45088ull;
    c.r[2].sd[0] = static_cast<std::int32_t>(0x10000000u);
    st32((c.r[3].w[0]), c.r[17].w[0]);
    c.r[2].d[0] = c.r[2].d[0] | 45056ull;
    set32(c.r[3], 0u + 256u);
    c.r[31].d[0] = ld64((c.r[29].w[0] + 32u));
    c.r[17].d[0] = ld64((c.r[29].w[0] + 16u));
    c.r[16].d[0] = ld64((c.r[29].w[0]));
    st32((c.r[2].w[0]), c.r[3].w[0]);
    c.budget -= 21;
    { set32(c.r[29], c.r[29].w[0] + 48u);  if (c.budget < 0 && preempt(c)) { c.pc = 0x002C2D50u | kUnwind; return; } [[clang::musttail]] return unit_0070(c, 341u, depth); }
L_002CFBC0:
    set32(c.r[29], c.r[29].w[0] - 112u);
    c.r[3].sd[0] = static_cast<std::int32_t>(0x10000000u);
    st64((c.r[29].w[0] + 64u), c.r[18].d[0]);
    c.r[3].d[0] = c.r[3].d[0] | 8208ull;
    st64((c.r[29].w[0] + 80u), c.r[19].d[0]);
    c.r[18].d[0] = c.r[6].d[0] + 0ull;
    st64((c.r[29].w[0] + 48u), c.r[17].d[0]);
    set32(c.r[19], c.r[18].w[0] << 6);
    st64((c.r[29].w[0] + 32u), c.r[16].d[0]);
    c.r[17].d[0] = c.r[4].d[0] + 0ull;
    st64((c.r[29].w[0] + 96u), c.r[31].d[0]);
    c.r[16].d[0] = c.r[5].d[0] + 0ull;
    c.budget -= 12;
L_002CFBF0:
    set32(c.r[2], ld32((c.r[3].w[0])));
    c.budget -= 7;
    { const bool t = c.r[2].sd[0] < 0;  if (t) { if (c.budget < 0 && preempt(c)) { c.pc = 0x002CFBF0u | kUnwind; return; } goto L_002CFBF0; } }
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CFC14u);  if (depth < kMaxDepth) unit_0070(c, 339u, depth + 1u); else { c.pc = 0x002C2D08u; return; } if (c.pc != 0x002CFC14u) [[unlikely]] return; }
L_002CFC14:
    c.r[2].sd[0] = static_cast<std::int32_t>(0x0FFF0000u);
    c.r[4].sd[0] = static_cast<std::int32_t>(0x10000000u);
    c.r[2].d[0] = c.r[2].d[0] | 65535ull;
    c.r[4].d[0] = c.r[4].d[0] | 45072ull;
    c.r[2].d[0] = c.r[16].d[0] & c.r[2].d[0];
    c.r[3].sd[0] = static_cast<std::int32_t>(0x10000000u);
    st32((c.r[4].w[0]), c.r[2].w[0]);
    c.r[3].d[0] = c.r[3].d[0] | 45088ull;
    st32((c.r[3].w[0]), c.r[19].w[0]);
    c.r[2].sd[0] = static_cast<std::int32_t>(0x10000000u);
    c.r[2].d[0] = c.r[2].d[0] | 45056ull;
    set32(c.r[3], 0u + 256u);
    c.budget -= 14;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CFC4Cu); st32((c.r[2].w[0]), c.r[3].w[0]);  if (depth < kMaxDepth) unit_0070(c, 341u, depth + 1u); else { c.pc = 0x002C2D50u; return; } if (c.pc != 0x002CFC4Cu) [[unlikely]] return; }
L_002CFC4C:
    c.r[5].sd[0] = static_cast<std::int32_t>(0x70000000u);
    c.r[4].d[0] = c.r[17].d[0] + 0ull;
    c.budget -= 4;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CFC5Cu); c.r[5].d[0] = c.r[18].d[0] | c.r[5].d[0];  if (depth < kMaxDepth) unit_0073(c, 123u, depth + 1u); else { c.pc = 0x002CDE80u; return; } if (c.pc != 0x002CFC5Cu) [[unlikely]] return; }
L_002CFC5C:
    set32(c.r[4], ld32((c.r[17].w[0] + 2136u)));
    set32(c.r[2], 0u + 4u);
    st32((c.r[29].w[0]), c.r[2].w[0]);
    c.budget -= 5;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CFC70u); c.r[5].d[0] = c.r[29].d[0] + 0ull;  if (depth < kMaxDepth) unit_0072(c, 197u, depth + 1u); else { c.pc = 0x002C9DE8u; return; } if (c.pc != 0x002CFC70u) [[unlikely]] return; }
L_002CFC70:
    c.r[3].sd[0] = static_cast<std::int32_t>(0x10000000u);
    c.r[3].d[0] = c.r[3].d[0] | 45056ull;
    c.budget -= 2;
L_002CFC78:
    set32(c.r[2], ld32((c.r[3].w[0])));
    set32(c.r[2], c.r[2].w[0] >> 8);
    c.r[2].d[0] = c.r[2].d[0] & 1ull;
    c.budget -= 7;
    { const bool t = c.r[2].d[0] != 0ull;  if (t) { if (c.budget < 0 && preempt(c)) { c.pc = 0x002CFC78u | kUnwind; return; } goto L_002CFC78; } }
    c.r[3].sd[0] = static_cast<std::int32_t>(0x10000000u);
    c.r[3].d[0] = c.r[3].d[0] | 8208ull;
    c.budget -= 3;
L_002CFCA0:
    set32(c.r[2], ld32((c.r[3].w[0])));
    c.budget -= 7;
    { const bool t = c.r[2].sd[0] < 0;  if (t) { if (c.budget < 0 && preempt(c)) { c.pc = 0x002CFCA0u | kUnwind; return; } goto L_002CFCA0; } }
    c.r[31].d[0] = ld64((c.r[29].w[0] + 96u));
    c.r[19].d[0] = ld64((c.r[29].w[0] + 80u));
    c.r[18].d[0] = ld64((c.r[29].w[0] + 64u));
    c.r[17].d[0] = ld64((c.r[29].w[0] + 48u));
    c.r[16].d[0] = ld64((c.r[29].w[0] + 32u));
    c.budget -= 7;
    { const std::uint32_t t = c.r[31].w[0]; set32(c.r[29], c.r[29].w[0] + 112u);  c.pc = t; return; }
L_002CFCD8:
    set32(c.r[29], c.r[29].w[0] - 32u);
    c.r[2].sd[0] = static_cast<std::int32_t>(0x10000000u);
    st64((c.r[29].w[0]), c.r[16].d[0]);
    set32(c.r[3], 0u + 8u);
    st64((c.r[29].w[0] + 16u), c.r[31].d[0]);
    c.r[2].d[0] = c.r[2].d[0] | 57360ull;
    st32((c.r[2].w[0]), c.r[3].w[0]);
    c.r[16].d[0] = c.r[5].d[0] + 0ull;
    c.r[4].sd[0] = static_cast<std::int32_t>(0x10000000u);
    set32(c.r[2], ld32((c.r[16].w[0])));
    c.r[4].d[0] = c.r[4].d[0] | 45088ull;
    set32(c.r[2], c.r[2].w[0] + 1u);
    st32((c.r[16].w[0]), c.r[2].w[0]);
    set32(c.r[3], ld32((c.r[4].w[0])));
    c.budget -= 16;
    { const bool t = c.r[3].d[0] != 0ull; set32(c.r[3], 0u + 1u);  if (t) { goto L_002CFD30; } }
    c.r[2].sd[0] = static_cast<std::int32_t>(0x10000000u);
    c.r[2].d[0] = c.r[2].d[0] | 45056ull;
    set32(c.r[3], ld32((c.r[2].w[0])));
    c.r[3].d[0] = c.r[3].d[0] & 256ull;
    c.budget -= 6;
    { const bool t = c.r[3].d[0] == 0ull; set32(c.r[3], 0u + 1u);  if (t) { goto L_002CFD3C; } }
L_002CFD30:
    c.r[2].d[0] = 0ull + 0ull;
    c.budget -= 3;
    { const bool t = 0ull == 0ull; st32((c.r[16].w[0] + 4u), c.r[3].w[0]);  if (t) { goto L_002CFE3C; } }
L_002CFD3C:
    set32(c.r[3], ld32((c.r[16].w[0] + 16u)));
    set32(c.r[2], ld32((c.r[16].w[0])));
    set32(c.r[3], c.r[3].w[0] - 1u);
    c.r[2].d[0] = c.r[2].sd[0] < c.r[3].sd[0] ? 1ull : 0ull;
    c.budget -= 6;
    { const bool t = c.r[2].d[0] == 0ull;  if (t) { goto L_002CFDC0; } }
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CFD5Cu);  if (depth < kMaxDepth) unit_0070(c, 339u, depth + 1u); else { c.pc = 0x002C2D08u; return; } if (c.pc != 0x002CFD5Cu) [[unlikely]] return; }
L_002CFD5C:
    set32(c.r[5], ld32((c.r[16].w[0] + 12u)));
    c.r[2].sd[0] = static_cast<std::int32_t>(0x10000000u);
    c.r[2].d[0] = c.r[2].d[0] | 45072ull;
    c.r[4].d[0] = 0ull | 65472ull;
    st32((c.r[2].w[0]), c.r[5].w[0]);
    set32(c.r[3], 0u + 256u);
    c.r[1].sd[0] = static_cast<std::int32_t>(0x10010000u);
    st32((c.r[1].w[0] - 20448u), c.r[4].w[0]);
    c.r[1].sd[0] = static_cast<std::int32_t>(0x10010000u);
    c.budget -= 11;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CFD88u); st32((c.r[1].w[0] - 20480u), c.r[3].w[0]);  if (depth < kMaxDepth) unit_0070(c, 341u, depth + 1u); else { c.pc = 0x002C2D50u; return; } if (c.pc != 0x002CFD88u) [[unlikely]] return; }
L_002CFD88:
    c.r[3].sd[0] = static_cast<std::int32_t>(0x10000000u);
    c.r[2].sd[0] = static_cast<std::int32_t>(0x70000000u);
    c.r[3].d[0] = c.r[3].d[0] | 8192ull;
    c.r[2].d[0] = c.r[2].d[0] | 1023ull;
    st32((c.r[3].w[0]), c.r[2].w[0]);
    c.r[4].sd[0] = static_cast<std::int32_t>(0x000F0000u);
    c.r[4].d[0] = c.r[4].d[0] | 64512ull;
    c.r[3].sd[0] = static_cast<std::int32_t>(0x0FFF0000u);
    set32(c.r[2], ld32((c.r[16].w[0] + 12u)));
    c.r[3].d[0] = c.r[3].d[0] | 65535ull;
    set32(c.r[2], c.r[2].w[0] + c.r[4].w[0]);
    c.r[2].d[0] = c.r[2].d[0] & c.r[3].d[0];
    c.budget -= 14;
    { const bool t = 0ull == 0ull; st32((c.r[16].w[0] + 12u), c.r[2].w[0]);  if (t) { goto L_002CFE30; } }
L_002CFDC0:
    set32(c.r[2], ld32((c.r[16].w[0])));
    c.budget -= 3;
    { const bool t = c.r[2].d[0] != c.r[3].d[0];  if (t) { goto L_002CFE30; } }
    set32(c.r[4], ld32((c.r[16].w[0])));
    set32(c.r[3], ld32((c.r[16].w[0] + 8u)));
    set32(c.r[2], c.r[4].w[0] << 10);
    set32(c.r[2], c.r[2].w[0] - c.r[4].w[0]);
    set32(c.r[3], c.r[3].w[0] - c.r[2].w[0]);
    c.budget -= 7;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CFDE8u); st32((c.r[16].w[0] + 8u), c.r[3].w[0]);  if (depth < kMaxDepth) unit_0070(c, 339u, depth + 1u); else { c.pc = 0x002C2D08u; return; } if (c.pc != 0x002CFDE8u) [[unlikely]] return; }
L_002CFDE8:
    set32(c.r[4], ld32((c.r[16].w[0] + 12u)));
    c.r[3].sd[0] = static_cast<std::int32_t>(0x10000000u);
    c.r[3].d[0] = c.r[3].d[0] | 45072ull;
    set32(c.r[5], 0u + 256u);
    st32((c.r[3].w[0]), c.r[4].w[0]);
    set32(c.r[2], ld32((c.r[16].w[0] + 8u)));
    set32(c.r[2], c.r[2].w[0] << 6);
    c.r[1].sd[0] = static_cast<std::int32_t>(0x10010000u);
    st32((c.r[1].w[0] - 20448u), c.r[2].w[0]);
    c.r[1].sd[0] = static_cast<std::int32_t>(0x10010000u);
    c.budget -= 12;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CFE18u); st32((c.r[1].w[0] - 20480u), c.r[5].w[0]);  if (depth < kMaxDepth) unit_0070(c, 341u, depth + 1u); else { c.pc = 0x002C2D50u; return; } if (c.pc != 0x002CFE18u) [[unlikely]] return; }
L_002CFE18:
    set32(c.r[3], ld32((c.r[16].w[0] + 8u)));
    c.r[2].sd[0] = static_cast<std::int32_t>(0x10000000u);
    c.r[4].sd[0] = static_cast<std::int32_t>(0x70000000u);
    c.r[2].d[0] = c.r[2].d[0] | 8192ull;
    c.r[3].d[0] = c.r[3].d[0] | c.r[4].d[0];
    st32((c.r[2].w[0]), c.r[3].w[0]);
    c.budget -= 6;
L_002CFE30:
    set_interrupts(c, true);
    c.r[2].d[0] = 0ull + 0ull;
    c.budget -= 3;
L_002CFE3C:
    c.r[31].d[0] = ld64((c.r[29].w[0] + 16u));
    c.r[16].d[0] = ld64((c.r[29].w[0]));
    c.budget -= 4;
    { const std::uint32_t t = c.r[31].w[0]; set32(c.r[29], c.r[29].w[0] + 32u);  c.pc = t; return; }
L_002CFE50:
    set32(c.r[7], 0u + 1023u);
    set32(c.r[29], c.r[29].w[0] - 128u);
    mmi::div(c, 0, c.r[6].w[0], c.r[7].w[0]);
    st64((c.r[29].w[0] + 64u), c.r[16].d[0]);
    c.r[2].sd[0] = static_cast<std::int32_t>(0x000F0000u);
    c.r[16].d[0] = c.r[5].d[0] + 0ull;
    c.r[2].d[0] = c.r[2].d[0] | 64512ull;
    c.r[3].sd[0] = static_cast<std::int32_t>(0x0FFF0000u);
    st64((c.r[29].w[0] + 80u), c.r[17].d[0]);
    c.r[3].d[0] = c.r[3].d[0] | 65535ull;
    st64((c.r[29].w[0] + 112u), c.r[31].d[0]);
    set32(c.r[2], c.r[16].w[0] + c.r[2].w[0]);
    st64((c.r[29].w[0] + 96u), c.r[18].d[0]);
    c.r[2].d[0] = c.r[2].d[0] & c.r[3].d[0];
    c.budget -= 16;
    if (c.r[7].d[0] == 0ull) { breakpoint(c, 0x002CFE8Cu);  goto L_002CFE90; }
L_002CFE90:
    c.r[3].sd[0] = static_cast<std::int32_t>(0x10000000u);
    st32((c.r[29].w[0] + 40u), c.r[6].w[0]);
    c.r[17].d[0] = c.r[4].d[0] + 0ull;
    st32((c.r[29].w[0] + 44u), c.r[2].w[0]);
    set32(c.r[7], c.r[29].w[0] + 32u);
    st32((c.r[29].w[0] + 36u), 0u);
    c.r[3].d[0] = c.r[3].d[0] | 8208ull;
    st32((c.r[29].w[0] + 32u), 0u);
    c.r[8].d[0] = c.lo.d[0];
    set32(c.r[8], c.r[8].w[0] + 1u);
    st32((c.r[29].w[0] + 48u), c.r[8].w[0]);
    c.budget -= 12;
L_002CFEC0:
    set32(c.r[2], ld32((c.r[3].w[0])));
    c.budget -= 7;
    { const bool t = c.r[2].sd[0] < 0;  if (t) { if (c.budget < 0 && preempt(c)) { c.pc = 0x002CFEC0u | kUnwind; return; } goto L_002CFEC0; } }
    c.r[5].sd[0] = static_cast<std::int32_t>(0x002D0000u);
    set32(c.r[4], 0u + 3u);
    set32(c.r[5], c.r[5].w[0] - 808u);
    c.budget -= 5;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CFEF0u); c.r[6].d[0] = 0ull + 0ull;  if (depth < kMaxDepth) unit_006E(c, 209u, depth + 1u); else { c.pc = 0x002BAD00u; return; } if (c.pc != 0x002CFEF0u) [[unlikely]] return; }
L_002CFEF0:
    c.r[18].d[0] = c.r[2].d[0] + 0ull;
    set32(c.r[3], 0u + 8u);
    c.r[2].sd[0] = static_cast<std::int32_t>(0x10000000u);
    set32(c.r[4], 0u + 3u);
    c.r[2].d[0] = c.r[2].d[0] | 57360ull;
    c.budget -= 7;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CFF0Cu); st32((c.r[2].w[0]), c.r[3].w[0]);  if (depth < kMaxDepth) unit_006E(c, 368u, depth + 1u); else { c.pc = 0x002BBBF8u; return; } if (c.pc != 0x002CFF0Cu) [[unlikely]] return; }
L_002CFF0C:
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CFF14u);  if (depth < kMaxDepth) unit_0070(c, 339u, depth + 1u); else { c.pc = 0x002C2D08u; return; } if (c.pc != 0x002CFF14u) [[unlikely]] return; }
L_002CFF14:
    c.r[3].sd[0] = static_cast<std::int32_t>(0x0FFF0000u);
    c.r[2].sd[0] = static_cast<std::int32_t>(0x10000000u);
    c.r[3].d[0] = c.r[3].d[0] | 65535ull;
    c.r[2].d[0] = c.r[2].d[0] | 45072ull;
    c.r[3].d[0] = c.r[16].d[0] & c.r[3].d[0];
    c.r[4].sd[0] = static_cast<std::int32_t>(0x10000000u);
    st32((c.r[2].w[0]), c.r[3].w[0]);
    c.r[4].d[0] = c.r[4].d[0] | 45088ull;
    c.r[2].d[0] = 0ull | 65472ull;
    c.r[3].sd[0] = static_cast<std::int32_t>(0x10000000u);
    st32((c.r[4].w[0]), c.r[2].w[0]);
    c.r[3].d[0] = c.r[3].d[0] | 45056ull;
    set32(c.r[2], 0u + 256u);
    c.budget -= 13;
L_002CFF48:
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CFF50u); st32((c.r[3].w[0]), c.r[2].w[0]);  if (depth < kMaxDepth) unit_0070(c, 341u, depth + 1u); else { c.pc = 0x002C2D50u; return; } if (c.pc != 0x002CFF50u) [[unlikely]] return; }
L_002CFF50:
    c.r[3].sd[0] = static_cast<std::int32_t>(0x10000000u);
    c.r[2].sd[0] = static_cast<std::int32_t>(0x70000000u);
    c.r[3].d[0] = c.r[3].d[0] | 8192ull;
    c.r[2].d[0] = c.r[2].d[0] | 1023ull;
    st32((c.r[3].w[0]), c.r[2].w[0]);
    set32(c.r[6], 0u + 4u);
    set32(c.r[4], ld32((c.r[17].w[0] + 2136u)));
    c.r[5].d[0] = c.r[29].d[0] + 0ull;
    c.budget -= 10;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CFF78u); st32((c.r[29].w[0]), c.r[6].w[0]);  if (depth < kMaxDepth) unit_0072(c, 197u, depth + 1u); else { c.pc = 0x002C9DE8u; return; } if (c.pc != 0x002CFF78u) [[unlikely]] return; }
L_002CFF78:
    set32(c.r[4], ld32((c.r[29].w[0] + 36u)));
    set32(c.r[3], ld32((c.r[29].w[0] + 48u)));
    c.budget -= 2;
L_002CFF80:
    set32(c.r[2], ld32((c.r[29].w[0] + 32u)));
    c.r[2].d[0] = c.r[2].sd[0] < c.r[3].sd[0] ? 1ull : 0ull;
    c.budget -= 7;
    { const bool t = c.r[2].d[0] != 0ull;  if (t) { if (c.budget < 0 && preempt(c)) { c.pc = 0x002CFF80u | kUnwind; return; } goto L_002CFF80; } }
    c.budget -= 2;
    { const bool t = c.r[4].d[0] == 0ull; c.r[4].d[0] = c.r[17].d[0] + 0ull;  if (t) { goto L_002CFFB0; } }
    c.r[5].sd[0] = static_cast<std::int32_t>(0x00DF0000u);
    c.budget -= 3;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CFFB0u); set32(c.r[5], c.r[5].w[0] + 15672u);  if (depth < kMaxDepth) unit_0072(c, 252u, depth + 1u); else { c.pc = 0x002CA650u; return; } if (c.pc != 0x002CFFB0u) [[unlikely]] return; }
L_002CFFB0:
    c.r[3].sd[0] = static_cast<std::int32_t>(0x10000000u);
    c.r[3].d[0] = c.r[3].d[0] | 8208ull;
    c.budget -= 2;
L_002CFFB8:
    set32(c.r[2], ld32((c.r[3].w[0])));
    c.budget -= 7;
    { const bool t = c.r[2].sd[0] < 0;  if (t) { if (c.budget < 0 && preempt(c)) { c.pc = 0x002CFFB8u | kUnwind; return; } goto L_002CFFB8; } }
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CFFDCu); set32(c.r[4], 0u + 3u);  if (depth < kMaxDepth) unit_006E(c, 364u, depth + 1u); else { c.pc = 0x002BBB90u; return; } if (c.pc != 0x002CFFDCu) [[unlikely]] return; }
L_002CFFDC:
    c.r[5].d[0] = c.r[18].d[0] + 0ull;
    c.budget -= 3;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002CFFE8u); set32(c.r[4], 0u + 3u);  if (depth < kMaxDepth) unit_006E(c, 211u, depth + 1u); else { c.pc = 0x002BAD10u; return; } if (c.pc != 0x002CFFE8u) [[unlikely]] return; }
L_002CFFE8:
    c.r[31].d[0] = ld64((c.r[29].w[0] + 112u));
    c.budget -= 1;
L_002CFFEC:
    c.r[18].d[0] = ld64((c.r[29].w[0] + 96u));
    c.r[17].d[0] = ld64((c.r[29].w[0] + 80u));
    c.budget -= 2;
L_002CFFF4:
    c.r[16].d[0] = ld64((c.r[29].w[0] + 64u));
    c.budget -= 1;
L_002CFFF8:
    c.budget -= 2;
    { const std::uint32_t t = c.r[31].w[0]; set32(c.r[29], c.r[29].w[0] + 128u);  c.pc = t; return; }
}

}
