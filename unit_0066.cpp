#include "units.hpp"

namespace gen {

using namespace ps2;

const std::uint16_t entries_0066[4096] = {
    1, 2, 0, 0, 0, 0, 0, 3, 0, 4, 0, 0, 5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 6, 0, 0, 0, 0, 7, 0, 0, 8, 0,
    0, 9, 0, 0, 10, 0, 0, 11, 0, 12, 0, 0, 0, 0, 13, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 14, 0, 0, 0, 0, 0, 0, 0, 0, 0, 15, 0, 0, 0, 0, 0, 0, 16, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 17, 0, 0, 0, 0, 0, 0, 0, 18, 0, 19, 0, 0, 20, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 21, 0, 0, 22, 0, 0, 23,
    0, 0, 24, 0, 0, 25, 0, 26, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 27, 0, 0, 0, 0, 28, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 29, 0, 0, 0, 0, 30, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 31, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 32, 0, 0, 0, 0, 33, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 34, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 35, 0, 0, 0,
    0, 0, 36, 0, 0, 0, 0, 37, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 38, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 39, 0, 0, 0, 40, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 41, 0, 0, 0, 42, 0, 0, 0, 0, 0, 0, 0, 0,
    43, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 44, 0, 45, 0, 0, 0, 46, 0, 47, 0, 0, 0, 0, 48, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 49, 0, 0, 0, 0, 0, 50, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 51, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 52, 0, 0, 0, 0, 0, 0, 0, 0, 0, 53, 0, 54, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 55, 0, 0, 56, 0, 0, 0, 0, 0, 57, 0, 0, 0, 0, 58, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 59, 0, 0, 60, 0, 0, 0, 0, 0, 0, 0, 61, 0, 0, 62, 0, 0, 0,
    63, 0, 0, 64, 0, 0, 0, 0, 65, 0, 0, 0, 0, 0, 0, 66, 0, 0, 0, 67, 0, 0, 68, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 69, 0, 0, 0, 0, 0, 70, 0, 0, 71, 0, 0, 72, 0, 0, 73, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 74, 0, 0, 0, 0, 0, 0, 0, 0, 0, 75, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 76, 0, 0, 0, 0, 0, 0, 0, 0, 77, 0, 78, 0, 0, 0, 79, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 80, 0, 0, 0, 0, 81, 0, 0, 0, 0, 0, 0, 0, 0, 0, 82, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 83, 0, 0, 84, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 85, 0, 0, 0, 0, 0, 86, 0, 0,
    87, 0, 0, 0, 0, 0, 0, 88, 0, 0, 0, 0, 89, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 90, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 91, 0, 0, 92, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 93, 0, 0, 0, 94, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 95, 0, 0, 0, 0, 0, 0, 0, 96, 0, 0, 97, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 98, 0, 0, 0, 99, 0, 0, 0, 100, 0, 0, 101, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 102, 0, 0, 0, 103, 0, 0, 0, 104, 0, 0, 105, 0, 0, 0, 106, 0, 0, 107, 0, 0, 0, 0, 108, 0, 0, 0, 0,
    0, 0, 109, 0, 0, 0, 110, 0, 0, 111, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 112, 0, 113, 0, 114, 0, 115, 0,
    0, 116, 0, 117, 0, 0, 118, 0, 119, 0, 120, 0, 121, 0, 0, 0, 0, 0, 122, 0, 123, 0, 124, 0, 0, 0, 0, 0, 0, 125, 0, 126,
    0, 127, 0, 0, 0, 0, 0, 0, 0, 0, 128, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 129, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 130, 0, 0, 0, 131, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 132, 0, 0, 0, 0, 0, 133, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 134, 0, 0, 0, 0, 0, 0, 0, 0, 135,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 136, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 137, 0, 0, 0, 0, 138, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    139, 0, 0, 0, 140, 0, 0, 0, 0, 0, 0, 141, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 142, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 143, 0, 0, 0, 144, 0, 0, 0, 145, 0, 0, 0, 0, 0, 0, 0, 146, 0, 0, 0, 0, 147, 0, 0, 0,
    0, 148, 0, 0, 0, 0, 149, 0, 0, 150, 0, 0, 0, 0, 0, 151, 0, 152, 0, 0, 153, 0, 0, 0, 154, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 155, 0, 0, 0, 0, 0, 156, 0, 0, 0, 0, 157, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 158, 0, 159, 0, 160, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 161, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 162, 0, 0, 0, 0, 0, 163, 0, 0, 164, 0, 0, 165, 0, 0, 0, 0, 166, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 167, 0, 0, 168, 0, 0, 0, 0, 0, 0, 0, 169, 0, 0, 170, 0, 0,
    0, 171, 0, 0, 172, 0, 0, 0, 0, 173, 0, 0, 0, 0, 0, 0, 174, 0, 0, 0, 175, 0, 0, 176, 0, 0, 0, 0, 0, 177, 0, 0,
    178, 0, 0, 179, 0, 0, 180, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 181, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 182, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 183, 0, 0, 0, 0, 0, 0, 0, 184, 0, 185, 0, 0, 0, 186, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 187, 0, 0, 0, 0, 188, 0, 0, 0, 0, 189, 0,
    0, 0, 0, 190, 0, 0, 0, 0, 0, 0, 0, 0, 0, 191, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 192, 0, 0, 193, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 194, 0, 0, 0, 0, 0, 195, 0, 0, 196, 0, 0, 0, 0, 0, 197, 0, 0, 0, 0, 198,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 199, 0, 0, 0, 0, 0, 0, 0, 0, 200, 0, 0, 201, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 202, 0, 0, 0, 0, 0, 203, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 204, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 205, 0, 0, 0, 206, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 207, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 208, 0, 0, 0, 0, 0, 209, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 210, 0, 0, 0, 211, 0, 0, 0, 212, 0, 0, 213, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 214, 0, 0, 0, 215, 0, 0, 0, 216, 0, 0, 217, 0, 0, 0, 218, 0, 0, 219, 0, 0, 0, 0, 220,
    0, 0, 0, 0, 0, 0, 221, 0, 0, 0, 222, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 223, 0, 0, 0, 0, 0, 0, 0, 0, 224, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 225, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 226, 0, 0, 227, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 228, 0, 0, 0, 0, 0, 0, 0, 0, 229, 0, 0, 0, 0, 0, 0, 0, 0, 0, 230, 0, 0,
    0, 0, 0, 0, 231, 0, 0, 0, 0, 232, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 233, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 234, 0, 0, 0, 0, 0, 235, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 236, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 237, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 238, 0, 0,
    0, 0, 0, 239, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 240, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 241, 0, 0, 0,
    242, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 243,
    0, 0, 0, 0, 0, 244, 0, 0, 245, 0, 0, 0, 0, 0, 246, 0, 0, 247, 0, 0, 0, 0, 0, 248, 0, 0, 249, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 250, 0, 0, 251, 0, 252, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 253, 0, 0, 254, 0, 0, 0, 0, 255, 0, 0, 0, 0, 0, 0, 0, 256, 0, 0, 0, 0, 257, 0, 0, 0, 0, 258, 0, 0, 0, 0,
    259, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 260, 0, 0, 261, 0, 0, 0, 0, 0, 0, 0, 0, 0, 262, 0, 0, 0, 0, 0, 0, 263,
    0, 0, 0, 264, 0, 0, 0, 0, 0, 0, 0, 0, 0, 265, 0, 0, 0, 0, 0, 0, 266, 0, 0, 0, 267, 0, 0, 0, 268, 0, 0, 0,
    0, 269, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 270, 0, 0, 0, 0, 0, 271, 0, 0, 0, 0, 0, 0, 0, 272,
    0, 273, 0, 274, 0, 0, 0, 0, 275, 0, 0, 0, 276, 0, 277, 0, 278, 0, 279, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 280,
    0, 0, 0, 0, 0, 0, 0, 0, 281, 0, 0, 0, 0, 282, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 283, 0, 284, 0, 285, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 286, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 287, 0, 0, 288, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 289, 0, 290, 0, 0, 291, 0, 0, 0, 0, 0,
    0, 0, 0, 292, 0, 0, 0, 0, 0, 0, 293, 0, 0, 0, 0, 294, 0, 0, 0, 0, 0, 295, 0, 0, 296, 0, 297, 0, 298, 0, 299, 0,
    0, 0, 0, 0, 300, 0, 0, 0, 0, 0, 0, 0, 0, 301, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 302,
    0, 0, 0, 0, 0, 0, 0, 303, 0, 0, 0, 0, 0, 0, 304, 0, 305, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 306, 0, 0,
    0, 307, 0, 0, 308, 0, 309, 0, 0, 0, 0, 0, 310, 0, 0, 0, 0, 311, 0, 0, 0, 312, 0, 0, 0, 313, 0, 314, 0, 0, 0, 0,
    0, 0, 0, 0, 315, 0, 316, 0, 317, 0, 0, 0, 0, 318, 0, 0, 0, 0, 0, 0, 319, 0, 0, 0, 0, 0, 0, 320, 0, 0, 0, 321,
    0, 0, 322, 0, 0, 0, 323, 0, 0, 324, 0, 325, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 326, 0, 0, 0, 0, 0, 0, 327,
    0, 328, 0, 329, 0, 0, 0, 0, 330, 0, 331, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 332, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 333, 0, 0, 334, 0, 335, 0, 0, 336, 0, 0, 0, 0, 337, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 338, 0, 0, 0, 0, 0, 0, 0, 339, 0, 340, 0, 341, 0, 0, 0, 0, 0, 342, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 343, 0, 344, 0, 0, 0, 0, 0, 0, 0, 345, 0, 346, 0, 347, 0, 0, 0, 0, 0, 348, 0, 349, 0, 350, 0, 0,
    351, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 352, 0, 353, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 354, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 355, 0, 356, 0, 0, 0, 0, 0, 0, 0, 0, 0, 357, 0, 0, 358, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 359, 0, 360,
    0, 0, 0, 0, 0, 0, 0, 0, 361, 0, 0, 0, 0, 0, 362, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 363, 0, 364,
    0, 0, 365, 0, 366, 0, 367, 0, 368, 0, 369, 0, 370, 0, 371, 0, 0, 372, 0, 373, 0, 374, 0, 375, 0, 376, 0, 377, 0, 378, 0, 0,
    0, 0, 379, 0, 0, 0, 380, 0, 0, 381, 0, 0, 0, 382, 0, 0, 383, 0, 0, 0, 384, 0, 0, 385, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 386, 0, 387, 0, 388, 0, 389, 0, 390, 0, 0, 391, 0, 392, 0, 393, 0, 394, 0, 395, 0, 0, 0, 0, 396, 0, 0, 0, 0, 0, 0,
    0, 397, 0, 0, 0, 0, 398, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 399, 0, 0, 0, 0, 0, 0, 400,
    0, 401, 0, 0, 402, 0, 0, 403, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 404, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 405, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 406, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 407, 0, 408, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 409, 0, 0, 0, 0, 0, 0, 0, 0, 0, 410, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    411, 0, 0, 0, 0, 0, 0, 0, 0, 0, 412, 0, 0, 0, 0, 0, 0, 0, 0, 0, 413, 0, 0, 0, 0, 0, 0, 0, 0, 0, 414, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 415, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 416, 0, 0, 0, 0, 0, 0, 0, 417, 0, 0, 0, 0, 0, 0, 0, 418, 0, 0, 0, 0, 419,
    0, 0, 0, 0, 0, 420, 0, 0, 0, 0, 0, 0, 0, 421, 0, 422, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 423, 0, 0, 0, 0, 424,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 425, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 426, 0, 0, 0, 427, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 428,
    0, 429, 0, 0, 0, 430, 0, 0, 0, 0, 431, 0, 0, 0, 0, 432, 0, 0, 0, 0, 0, 433, 0, 434, 0, 0, 0, 0, 0, 435, 0, 0,
    0, 0, 0, 436, 0, 0, 0, 0, 437, 0, 0, 438, 0, 0, 0, 0, 439, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 440, 0, 0, 0, 441, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 442, 0, 0, 0, 0, 0, 443, 0, 444, 0, 0, 0, 0, 0, 0, 445, 0, 0, 0, 0, 446, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 447, 0, 448, 0, 0, 0, 0, 0, 0, 0, 0, 449, 0, 450, 0, 0, 0, 0, 451, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 452, 0, 0, 453, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 454, 0, 0, 455, 0, 0, 0, 0, 0, 0, 0, 0, 0, 456, 0, 0, 0, 457, 0, 0, 458, 0, 0, 459,
    0, 0, 0, 0, 0, 0, 0, 0, 460, 0, 0, 0, 461, 0, 0, 462, 0, 0, 0, 0, 0, 0, 0, 463, 0, 0, 0, 464, 0, 0, 0, 0,
    0, 0, 465, 0, 0, 0, 0, 0, 466, 0, 467, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 468, 0, 469, 0, 470, 0, 0, 0, 471, 0,
    472, 0, 473, 0, 0, 0, 0, 0, 0, 474, 0, 0, 0, 0, 0, 475, 0, 0, 0, 0, 0, 476, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 477, 0, 0, 0, 478, 0, 0, 479, 0, 0, 0, 0, 0, 0, 480, 0, 0, 0, 0, 0, 481, 0, 0, 0, 0, 0, 0, 482,
    0, 0, 0, 0, 0, 483, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 484, 0, 0, 0, 0, 485, 0, 486, 0, 487, 0,
    488, 0, 0, 0, 0, 489, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 490, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 491, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 492, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 493, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 494, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 495, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 496, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 497, 0, 0, 0, 498, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 499, 0, 0, 0, 0, 500, 0, 0, 0, 0, 0, 501, 0, 0, 502, 0, 0, 503, 0, 0, 0, 0, 0,
    504, 0, 0, 0, 0, 505, 0, 0, 0, 0, 0, 506, 0, 0, 507, 0, 0, 0, 0, 0, 0, 508, 0, 0, 0, 0, 0, 0, 509, 0, 0, 510,
    0, 511, 0, 512, 0, 513, 0, 514, 0, 515, 0, 0, 0, 516, 0, 0, 0, 0, 517, 0, 518, 0, 0, 0, 519, 0, 0, 0, 0, 520, 0, 0,
    521, 0, 0, 0, 0, 0, 522, 0, 0, 0, 0, 0, 523, 0, 0, 524, 0, 0, 525, 0, 526, 0, 527, 0, 528, 0, 0, 0, 0, 0, 529, 0,
    0, 530, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 531, 0, 0, 532, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 533, 0, 0, 534, 0, 0, 535, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
};

void unit_0066(Cpu &c, std::uint32_t entry, std::uint32_t depth) {
dispatch_entry:
    switch (entry) {
    case 1u: goto L_00298000;
    case 2u: goto L_00298004;
    case 3u: goto L_0029801C;
    case 4u: goto L_00298024;
    case 5u: goto L_00298030;
    case 6u: goto L_00298058;
    case 7u: goto L_0029806C;
    case 8u: goto L_00298078;
    case 9u: goto L_00298084;
    case 10u: goto L_00298090;
    case 11u: goto L_0029809C;
    case 12u: goto L_002980A4;
    case 13u: goto L_002980B8;
    case 14u: goto L_00298194;
    case 15u: goto L_002981BC;
    case 16u: goto L_002981D8;
    case 17u: goto L_00298210;
    case 18u: goto L_00298230;
    case 19u: goto L_00298238;
    case 20u: goto L_00298244;
    case 21u: goto L_002982E4;
    case 22u: goto L_002982F0;
    case 23u: goto L_002982FC;
    case 24u: goto L_00298308;
    case 25u: goto L_00298314;
    case 26u: goto L_0029831C;
    case 27u: goto L_00298348;
    case 28u: goto L_0029835C;
    case 29u: goto L_0029838C;
    case 30u: goto L_002983A0;
    case 31u: goto L_002983D4;
    case 32u: goto L_00298484;
    case 33u: goto L_00298498;
    case 34u: goto L_00298534;
    case 35u: goto L_00298570;
    case 36u: goto L_00298588;
    case 37u: goto L_0029859C;
    case 38u: goto L_002985DC;
    case 39u: goto L_0029868C;
    case 40u: goto L_0029869C;
    case 41u: goto L_002986CC;
    case 42u: goto L_002986DC;
    case 43u: goto L_00298700;
    case 44u: goto L_00298738;
    case 45u: goto L_00298740;
    case 46u: goto L_00298750;
    case 47u: goto L_00298758;
    case 48u: goto L_0029876C;
    case 49u: goto L_002987A4;
    case 50u: goto L_002987BC;
    case 51u: goto L_002987F0;
    case 52u: goto L_00298828;
    case 53u: goto L_00298850;
    case 54u: goto L_00298858;
    case 55u: goto L_00298890;
    case 56u: goto L_0029889C;
    case 57u: goto L_002988B4;
    case 58u: goto L_002988C8;
    case 59u: goto L_00298938;
    case 60u: goto L_00298944;
    case 61u: goto L_00298964;
    case 62u: goto L_00298970;
    case 63u: goto L_00298980;
    case 64u: goto L_0029898C;
    case 65u: goto L_002989A0;
    case 66u: goto L_002989BC;
    case 67u: goto L_002989CC;
    case 68u: goto L_002989D8;
    case 69u: goto L_00298A20;
    case 70u: goto L_00298A38;
    case 71u: goto L_00298A44;
    case 72u: goto L_00298A50;
    case 73u: goto L_00298A5C;
    case 74u: goto L_00298AA8;
    case 75u: goto L_00298AD0;
    case 76u: goto L_00298B04;
    case 77u: goto L_00298B28;
    case 78u: goto L_00298B30;
    case 79u: goto L_00298B40;
    case 80u: goto L_00298BA4;
    case 81u: goto L_00298BB8;
    case 82u: goto L_00298BE0;
    case 83u: goto L_00298C0C;
    case 84u: goto L_00298C18;
    case 85u: goto L_00298C5C;
    case 86u: goto L_00298C74;
    case 87u: goto L_00298C80;
    case 88u: goto L_00298C9C;
    case 89u: goto L_00298CB0;
    case 90u: goto L_00298CF0;
    case 91u: goto L_00298D18;
    case 92u: goto L_00298D24;
    case 93u: goto L_00298D58;
    case 94u: goto L_00298D68;
    case 95u: goto L_00298D90;
    case 96u: goto L_00298DB0;
    case 97u: goto L_00298DBC;
    case 98u: goto L_00298E18;
    case 99u: goto L_00298E28;
    case 100u: goto L_00298E38;
    case 101u: goto L_00298E44;
    case 102u: goto L_00298E90;
    case 103u: goto L_00298EA0;
    case 104u: goto L_00298EB0;
    case 105u: goto L_00298EBC;
    case 106u: goto L_00298ECC;
    case 107u: goto L_00298ED8;
    case 108u: goto L_00298EEC;
    case 109u: goto L_00298F08;
    case 110u: goto L_00298F18;
    case 111u: goto L_00298F24;
    case 112u: goto L_00298F60;
    case 113u: goto L_00298F68;
    case 114u: goto L_00298F70;
    case 115u: goto L_00298F78;
    case 116u: goto L_00298F84;
    case 117u: goto L_00298F8C;
    case 118u: goto L_00298F98;
    case 119u: goto L_00298FA0;
    case 120u: goto L_00298FA8;
    case 121u: goto L_00298FB0;
    case 122u: goto L_00298FC8;
    case 123u: goto L_00298FD0;
    case 124u: goto L_00298FD8;
    case 125u: goto L_00298FF4;
    case 126u: goto L_00298FFC;
    case 127u: goto L_00299004;
    case 128u: goto L_00299028;
    case 129u: goto L_00299068;
    case 130u: goto L_0029909C;
    case 131u: goto L_002990AC;
    case 132u: goto L_00299108;
    case 133u: goto L_00299120;
    case 134u: goto L_00299158;
    case 135u: goto L_0029917C;
    case 136u: goto L_002991D8;
    case 137u: goto L_002993B0;
    case 138u: goto L_002993C4;
    case 139u: goto L_00299400;
    case 140u: goto L_00299410;
    case 141u: goto L_0029942C;
    case 142u: goto L_0029945C;
    case 143u: goto L_0029949C;
    case 144u: goto L_002994AC;
    case 145u: goto L_002994BC;
    case 146u: goto L_002994DC;
    case 147u: goto L_002994F0;
    case 148u: goto L_00299504;
    case 149u: goto L_00299518;
    case 150u: goto L_00299524;
    case 151u: goto L_0029953C;
    case 152u: goto L_00299544;
    case 153u: goto L_00299550;
    case 154u: goto L_00299560;
    case 155u: goto L_0029959C;
    case 156u: goto L_002995B4;
    case 157u: goto L_002995C8;
    case 158u: goto L_00299608;
    case 159u: goto L_00299610;
    case 160u: goto L_00299618;
    case 161u: goto L_00299650;
    case 162u: goto L_00299688;
    case 163u: goto L_002996A0;
    case 164u: goto L_002996AC;
    case 165u: goto L_002996B8;
    case 166u: goto L_002996CC;
    case 167u: goto L_0029973C;
    case 168u: goto L_00299748;
    case 169u: goto L_00299768;
    case 170u: goto L_00299774;
    case 171u: goto L_00299784;
    case 172u: goto L_00299790;
    case 173u: goto L_002997A4;
    case 174u: goto L_002997C0;
    case 175u: goto L_002997D0;
    case 176u: goto L_002997DC;
    case 177u: goto L_002997F4;
    case 178u: goto L_00299800;
    case 179u: goto L_0029980C;
    case 180u: goto L_00299818;
    case 181u: goto L_00299864;
    case 182u: goto L_0029988C;
    case 183u: goto L_002998BC;
    case 184u: goto L_002998DC;
    case 185u: goto L_002998E4;
    case 186u: goto L_002998F4;
    case 187u: goto L_00299950;
    case 188u: goto L_00299964;
    case 189u: goto L_00299978;
    case 190u: goto L_0029998C;
    case 191u: goto L_002999B4;
    case 192u: goto L_002999E0;
    case 193u: goto L_002999EC;
    case 194u: goto L_00299A2C;
    case 195u: goto L_00299A44;
    case 196u: goto L_00299A50;
    case 197u: goto L_00299A68;
    case 198u: goto L_00299A7C;
    case 199u: goto L_00299ABC;
    case 200u: goto L_00299AE0;
    case 201u: goto L_00299AEC;
    case 202u: goto L_00299B20;
    case 203u: goto L_00299B38;
    case 204u: goto L_00299BE0;
    case 205u: goto L_00299C20;
    case 206u: goto L_00299C30;
    case 207u: goto L_00299C64;
    case 208u: goto L_00299CB4;
    case 209u: goto L_00299CCC;
    case 210u: goto L_00299D28;
    case 211u: goto L_00299D38;
    case 212u: goto L_00299D48;
    case 213u: goto L_00299D54;
    case 214u: goto L_00299DA0;
    case 215u: goto L_00299DB0;
    case 216u: goto L_00299DC0;
    case 217u: goto L_00299DCC;
    case 218u: goto L_00299DDC;
    case 219u: goto L_00299DE8;
    case 220u: goto L_00299DFC;
    case 221u: goto L_00299E18;
    case 222u: goto L_00299E28;
    case 223u: goto L_00299E54;
    case 224u: goto L_00299E78;
    case 225u: goto L_00299EA4;
    case 226u: goto L_00299EE0;
    case 227u: goto L_00299EEC;
    case 228u: goto L_00299F28;
    case 229u: goto L_00299F4C;
    case 230u: goto L_00299F74;
    case 231u: goto L_00299F90;
    case 232u: goto L_00299FA4;
    case 233u: goto L_0029A00C;
    case 234u: goto L_0029A03C;
    case 235u: goto L_0029A054;
    case 236u: goto L_0029A084;
    case 237u: goto L_0029A0C4;
    case 238u: goto L_0029A0F4;
    case 239u: goto L_0029A10C;
    case 240u: goto L_0029A13C;
    case 241u: goto L_0029A170;
    case 242u: goto L_0029A180;
    case 243u: goto L_0029A1FC;
    case 244u: goto L_0029A214;
    case 245u: goto L_0029A220;
    case 246u: goto L_0029A238;
    case 247u: goto L_0029A244;
    case 248u: goto L_0029A25C;
    case 249u: goto L_0029A268;
    case 250u: goto L_0029A2A8;
    case 251u: goto L_0029A2B4;
    case 252u: goto L_0029A2BC;
    case 253u: goto L_0029A304;
    case 254u: goto L_0029A310;
    case 255u: goto L_0029A324;
    case 256u: goto L_0029A344;
    case 257u: goto L_0029A358;
    case 258u: goto L_0029A36C;
    case 259u: goto L_0029A380;
    case 260u: goto L_0029A3AC;
    case 261u: goto L_0029A3B8;
    case 262u: goto L_0029A3E0;
    case 263u: goto L_0029A3FC;
    case 264u: goto L_0029A40C;
    case 265u: goto L_0029A434;
    case 266u: goto L_0029A450;
    case 267u: goto L_0029A460;
    case 268u: goto L_0029A470;
    case 269u: goto L_0029A484;
    case 270u: goto L_0029A4C4;
    case 271u: goto L_0029A4DC;
    case 272u: goto L_0029A4FC;
    case 273u: goto L_0029A504;
    case 274u: goto L_0029A50C;
    case 275u: goto L_0029A520;
    case 276u: goto L_0029A530;
    case 277u: goto L_0029A538;
    case 278u: goto L_0029A540;
    case 279u: goto L_0029A548;
    case 280u: goto L_0029A57C;
    case 281u: goto L_0029A5A0;
    case 282u: goto L_0029A5B4;
    case 283u: goto L_0029A608;
    case 284u: goto L_0029A610;
    case 285u: goto L_0029A618;
    case 286u: goto L_0029A64C;
    case 287u: goto L_0029A68C;
    case 288u: goto L_0029A698;
    case 289u: goto L_0029A6D4;
    case 290u: goto L_0029A6DC;
    case 291u: goto L_0029A6E8;
    case 292u: goto L_0029A70C;
    case 293u: goto L_0029A728;
    case 294u: goto L_0029A73C;
    case 295u: goto L_0029A754;
    case 296u: goto L_0029A760;
    case 297u: goto L_0029A768;
    case 298u: goto L_0029A770;
    case 299u: goto L_0029A778;
    case 300u: goto L_0029A790;
    case 301u: goto L_0029A7B4;
    case 302u: goto L_0029A7FC;
    case 303u: goto L_0029A81C;
    case 304u: goto L_0029A838;
    case 305u: goto L_0029A840;
    case 306u: goto L_0029A874;
    case 307u: goto L_0029A884;
    case 308u: goto L_0029A890;
    case 309u: goto L_0029A898;
    case 310u: goto L_0029A8B0;
    case 311u: goto L_0029A8C4;
    case 312u: goto L_0029A8D4;
    case 313u: goto L_0029A8E4;
    case 314u: goto L_0029A8EC;
    case 315u: goto L_0029A910;
    case 316u: goto L_0029A918;
    case 317u: goto L_0029A920;
    case 318u: goto L_0029A934;
    case 319u: goto L_0029A950;
    case 320u: goto L_0029A96C;
    case 321u: goto L_0029A97C;
    case 322u: goto L_0029A988;
    case 323u: goto L_0029A998;
    case 324u: goto L_0029A9A4;
    case 325u: goto L_0029A9AC;
    case 326u: goto L_0029A9E0;
    case 327u: goto L_0029A9FC;
    case 328u: goto L_0029AA04;
    case 329u: goto L_0029AA0C;
    case 330u: goto L_0029AA20;
    case 331u: goto L_0029AA28;
    case 332u: goto L_0029AA6C;
    case 333u: goto L_0029AAA8;
    case 334u: goto L_0029AAB4;
    case 335u: goto L_0029AABC;
    case 336u: goto L_0029AAC8;
    case 337u: goto L_0029AADC;
    case 338u: goto L_0029AB10;
    case 339u: goto L_0029AB30;
    case 340u: goto L_0029AB38;
    case 341u: goto L_0029AB40;
    case 342u: goto L_0029AB58;
    case 343u: goto L_0029AB94;
    case 344u: goto L_0029AB9C;
    case 345u: goto L_0029ABBC;
    case 346u: goto L_0029ABC4;
    case 347u: goto L_0029ABCC;
    case 348u: goto L_0029ABE4;
    case 349u: goto L_0029ABEC;
    case 350u: goto L_0029ABF4;
    case 351u: goto L_0029AC00;
    case 352u: goto L_0029AC2C;
    case 353u: goto L_0029AC34;
    case 354u: goto L_0029AC60;
    case 355u: goto L_0029AC8C;
    case 356u: goto L_0029AC94;
    case 357u: goto L_0029ACBC;
    case 358u: goto L_0029ACC8;
    case 359u: goto L_0029ACF4;
    case 360u: goto L_0029ACFC;
    case 361u: goto L_0029AD20;
    case 362u: goto L_0029AD38;
    case 363u: goto L_0029AD74;
    case 364u: goto L_0029AD7C;
    case 365u: goto L_0029AD88;
    case 366u: goto L_0029AD90;
    case 367u: goto L_0029AD98;
    case 368u: goto L_0029ADA0;
    case 369u: goto L_0029ADA8;
    case 370u: goto L_0029ADB0;
    case 371u: goto L_0029ADB8;
    case 372u: goto L_0029ADC4;
    case 373u: goto L_0029ADCC;
    case 374u: goto L_0029ADD4;
    case 375u: goto L_0029ADDC;
    case 376u: goto L_0029ADE4;
    case 377u: goto L_0029ADEC;
    case 378u: goto L_0029ADF4;
    case 379u: goto L_0029AE08;
    case 380u: goto L_0029AE18;
    case 381u: goto L_0029AE24;
    case 382u: goto L_0029AE34;
    case 383u: goto L_0029AE40;
    case 384u: goto L_0029AE50;
    case 385u: goto L_0029AE5C;
    case 386u: goto L_0029AE84;
    case 387u: goto L_0029AE8C;
    case 388u: goto L_0029AE94;
    case 389u: goto L_0029AE9C;
    case 390u: goto L_0029AEA4;
    case 391u: goto L_0029AEB0;
    case 392u: goto L_0029AEB8;
    case 393u: goto L_0029AEC0;
    case 394u: goto L_0029AEC8;
    case 395u: goto L_0029AED0;
    case 396u: goto L_0029AEE4;
    case 397u: goto L_0029AF04;
    case 398u: goto L_0029AF18;
    case 399u: goto L_0029AF60;
    case 400u: goto L_0029AF7C;
    case 401u: goto L_0029AF84;
    case 402u: goto L_0029AF90;
    case 403u: goto L_0029AF9C;
    case 404u: goto L_0029AFD4;
    case 405u: goto L_0029B008;
    case 406u: goto L_0029B044;
    case 407u: goto L_0029B170;
    case 408u: goto L_0029B178;
    case 409u: goto L_0029B1B0;
    case 410u: goto L_0029B1D8;
    case 411u: goto L_0029B200;
    case 412u: goto L_0029B228;
    case 413u: goto L_0029B250;
    case 414u: goto L_0029B278;
    case 415u: goto L_0029B2B8;
    case 416u: goto L_0029B328;
    case 417u: goto L_0029B348;
    case 418u: goto L_0029B368;
    case 419u: goto L_0029B37C;
    case 420u: goto L_0029B394;
    case 421u: goto L_0029B3B4;
    case 422u: goto L_0029B3BC;
    case 423u: goto L_0029B3E8;
    case 424u: goto L_0029B3FC;
    case 425u: goto L_0029B478;
    case 426u: goto L_0029B4B4;
    case 427u: goto L_0029B4C4;
    case 428u: goto L_0029B4FC;
    case 429u: goto L_0029B504;
    case 430u: goto L_0029B514;
    case 431u: goto L_0029B528;
    case 432u: goto L_0029B53C;
    case 433u: goto L_0029B554;
    case 434u: goto L_0029B55C;
    case 435u: goto L_0029B574;
    case 436u: goto L_0029B58C;
    case 437u: goto L_0029B5A0;
    case 438u: goto L_0029B5AC;
    case 439u: goto L_0029B5C0;
    case 440u: goto L_0029B60C;
    case 441u: goto L_0029B61C;
    case 442u: goto L_0029B684;
    case 443u: goto L_0029B69C;
    case 444u: goto L_0029B6A4;
    case 445u: goto L_0029B6C0;
    case 446u: goto L_0029B6D4;
    case 447u: goto L_0029B704;
    case 448u: goto L_0029B70C;
    case 449u: goto L_0029B730;
    case 450u: goto L_0029B738;
    case 451u: goto L_0029B74C;
    case 452u: goto L_0029B7B4;
    case 453u: goto L_0029B7C0;
    case 454u: goto L_0029B820;
    case 455u: goto L_0029B82C;
    case 456u: goto L_0029B854;
    case 457u: goto L_0029B864;
    case 458u: goto L_0029B870;
    case 459u: goto L_0029B87C;
    case 460u: goto L_0029B8A0;
    case 461u: goto L_0029B8B0;
    case 462u: goto L_0029B8BC;
    case 463u: goto L_0029B8DC;
    case 464u: goto L_0029B8EC;
    case 465u: goto L_0029B908;
    case 466u: goto L_0029B920;
    case 467u: goto L_0029B928;
    case 468u: goto L_0029B958;
    case 469u: goto L_0029B960;
    case 470u: goto L_0029B968;
    case 471u: goto L_0029B978;
    case 472u: goto L_0029B980;
    case 473u: goto L_0029B988;
    case 474u: goto L_0029B9A4;
    case 475u: goto L_0029B9BC;
    case 476u: goto L_0029B9D4;
    case 477u: goto L_0029BA10;
    case 478u: goto L_0029BA20;
    case 479u: goto L_0029BA2C;
    case 480u: goto L_0029BA48;
    case 481u: goto L_0029BA60;
    case 482u: goto L_0029BA7C;
    case 483u: goto L_0029BA94;
    case 484u: goto L_0029BAD4;
    case 485u: goto L_0029BAE8;
    case 486u: goto L_0029BAF0;
    case 487u: goto L_0029BAF8;
    case 488u: goto L_0029BB00;
    case 489u: goto L_0029BB14;
    case 490u: goto L_0029BB64;
    case 491u: goto L_0029BB90;
    case 492u: goto L_0029BBBC;
    case 493u: goto L_0029BBE8;
    case 494u: goto L_0029BC10;
    case 495u: goto L_0029BC44;
    case 496u: goto L_0029BC90;
    case 497u: goto L_0029BCD8;
    case 498u: goto L_0029BCE8;
    case 499u: goto L_0029BD24;
    case 500u: goto L_0029BD38;
    case 501u: goto L_0029BD50;
    case 502u: goto L_0029BD5C;
    case 503u: goto L_0029BD68;
    case 504u: goto L_0029BD80;
    case 505u: goto L_0029BD94;
    case 506u: goto L_0029BDAC;
    case 507u: goto L_0029BDB8;
    case 508u: goto L_0029BDD4;
    case 509u: goto L_0029BDF0;
    case 510u: goto L_0029BDFC;
    case 511u: goto L_0029BE04;
    case 512u: goto L_0029BE0C;
    case 513u: goto L_0029BE14;
    case 514u: goto L_0029BE1C;
    case 515u: goto L_0029BE24;
    case 516u: goto L_0029BE34;
    case 517u: goto L_0029BE48;
    case 518u: goto L_0029BE50;
    case 519u: goto L_0029BE60;
    case 520u: goto L_0029BE74;
    case 521u: goto L_0029BE80;
    case 522u: goto L_0029BE98;
    case 523u: goto L_0029BEB0;
    case 524u: goto L_0029BEBC;
    case 525u: goto L_0029BEC8;
    case 526u: goto L_0029BED0;
    case 527u: goto L_0029BED8;
    case 528u: goto L_0029BEE0;
    case 529u: goto L_0029BEF8;
    case 530u: goto L_0029BF04;
    case 531u: goto L_0029BF50;
    case 532u: goto L_0029BF5C;
    case 533u: goto L_0029BFA0;
    case 534u: goto L_0029BFAC;
    case 535u: goto L_0029BFB8;
    default: bad_entry(c, 0x00298000u); return;
    }
L_00298000:
    c.r[2].d[0] = c.r[17].sd[0] < 70ll ? 1ull : 0ull;
    c.budget -= 1;
L_00298004:
    c.r[16].sd[0] = static_cast<std::int32_t>(0x00E10000u);
    set32(c.r[16], c.r[16].w[0] - 9688u);
    c.r[4].d[0] = c.r[16].d[0] + 0ull;
    c.r[5].d[0] = 0ull + 0ull;
    c.budget -= 6;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029801Cu); set32(c.r[6], 0u + 37u);  if (depth < kMaxDepth) unit_0077(c, 39u, depth + 1u); else { c.pc = 0x002DCBDCu; return; } if (c.pc != 0x0029801Cu) [[unlikely]] return; }
L_0029801C:
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x00298024u); c.r[4].d[0] = c.r[17].d[0] + 0ull;  if (depth < kMaxDepth) unit_002F(c, 42u, depth + 1u); else { c.pc = 0x001BC610u; return; } if (c.pc != 0x00298024u) [[unlikely]] return; }
L_00298024:
    c.r[4].d[0] = c.r[16].d[0] + 0ull;
    c.budget -= 3;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x00298030u); c.r[5].d[0] = c.r[2].d[0] + 0ull;  if (depth < kMaxDepth) unit_000D(c, 10u, depth + 1u); else { c.pc = 0x00134314u; return; } if (c.pc != 0x00298030u) [[unlikely]] return; }
L_00298030:
    c.r[3].sd[0] = static_cast<std::int32_t>(0x00320000u);
    set32(c.r[3], c.r[3].w[0] - 7848u);
    st32((c.r[3].w[0] + 292u), c.r[16].w[0]);
    st32((c.r[3].w[0] + 492u), 0u);
    st32((c.r[3].w[0] + 544u), 0u);
    st32((c.r[3].w[0] + 648u), 0u);
    st32((c.r[3].w[0] + 752u), 0u);
    c.r[2].sd[0] = static_cast<std::int32_t>(0x00E00000u);
    c.budget -= 10;
    { const bool t = 0ull == 0ull; set32(c.r[2], c.r[2].w[0] + 3096u);  if (t) { goto L_00298128; } }
L_00298058:
    c.budget -= 2;
    { const bool t = c.r[2].d[0] != 0ull;  if (t) { goto L_0029809C; } }
    c.r[4].d[0] = c.r[17].d[0] + 0ull;
    c.budget -= 3;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029806Cu); set32(c.r[5], 0u + 4u);  if (depth < kMaxDepth) unit_0019(c, 38u, depth + 1u); else { c.pc = 0x001645FCu; return; } if (c.pc != 0x0029806Cu) [[unlikely]] return; }
L_0029806C:
    c.r[4].d[0] = c.r[17].d[0] + 0ull;
    c.budget -= 3;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x00298078u); set32(c.r[5], 0u + 8u);  if (depth < kMaxDepth) unit_0019(c, 38u, depth + 1u); else { c.pc = 0x001645FCu; return; } if (c.pc != 0x00298078u) [[unlikely]] return; }
L_00298078:
    c.r[4].d[0] = c.r[17].d[0] + 0ull;
    c.budget -= 3;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x00298084u); set32(c.r[5], 0u + 16u);  if (depth < kMaxDepth) unit_0019(c, 38u, depth + 1u); else { c.pc = 0x001645FCu; return; } if (c.pc != 0x00298084u) [[unlikely]] return; }
L_00298084:
    c.r[4].d[0] = c.r[17].d[0] + 0ull;
    c.budget -= 3;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x00298090u); set32(c.r[5], 0u + 32u);  if (depth < kMaxDepth) unit_0019(c, 38u, depth + 1u); else { c.pc = 0x001645FCu; return; } if (c.pc != 0x00298090u) [[unlikely]] return; }
L_00298090:
    c.r[4].d[0] = c.r[17].d[0] + 0ull;
    c.budget -= 3;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029809Cu); set32(c.r[5], 0u + 64u);  if (depth < kMaxDepth) unit_0019(c, 38u, depth + 1u); else { c.pc = 0x001645FCu; return; } if (c.pc != 0x0029809Cu) [[unlikely]] return; }
L_0029809C:
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002980A4u); c.r[4].d[0] = c.r[17].d[0] + 0ull;  if (depth < kMaxDepth) unit_002F(c, 42u, depth + 1u); else { c.pc = 0x001BC610u; return; } if (c.pc != 0x002980A4u) [[unlikely]] return; }
L_002980A4:
    c.r[3].sd[0] = static_cast<std::int32_t>(0x00320000u);
    set32(c.r[16], c.r[3].w[0] - 7848u);
    st32((c.r[16].w[0] + 292u), c.r[2].w[0]);
    c.budget -= 5;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002980B8u); c.r[4].d[0] = c.r[17].d[0] + 0ull;  if (depth < kMaxDepth) unit_0019(c, 32u, depth + 1u); else { c.pc = 0x001644F4u; return; } if (c.pc != 0x002980B8u) [[unlikely]] return; }
L_002980B8:
    c.r[2].d[0] = c.r[2].d[0] & 4ull;
    c.budget -= 3;
    { const bool t = c.r[2].d[0] == 0ull; c.r[3].sd[0] = static_cast<std::int32_t>(0x00320000u);  if (t) { goto L_002980F8; } }
    c.r[2].sd[0] = static_cast<std::int16_t>(ld16((c.r[19].w[0] + 76u)));
    st32((c.r[16].w[0] + 492u), c.r[2].w[0]);
    c.r[2].sd[0] = static_cast<std::int16_t>(ld16((c.r[19].w[0] + 78u)));
    st32((c.r[16].w[0] + 544u), c.r[2].w[0]);
    set32(c.r[2], ld32((c.r[19].w[0] + 112u)));
    st32((c.r[16].w[0] + 648u), c.r[2].w[0]);
    set32(c.r[2], ld32((c.r[19].w[0] + 116u)));
    st32((c.r[16].w[0] + 752u), c.r[2].w[0]);
    st32((c.r[16].w[0] + 480u), 0u);
    st32((c.r[16].w[0] + 532u), 0u);
    st32((c.r[16].w[0] + 636u), 0u);
    c.budget -= 13;
    { const bool t = 0ull == 0ull; st32((c.r[16].w[0] + 740u), 0u);  if (t) { goto L_00298114; } }
L_002980F8:
    set32(c.r[3], c.r[3].w[0] - 7848u);
    set32(c.r[2], 0u - 1u);
    st32((c.r[3].w[0] + 480u), c.r[2].w[0]);
    st32((c.r[3].w[0] + 532u), c.r[2].w[0]);
    st32((c.r[3].w[0] + 636u), c.r[2].w[0]);
    st32((c.r[3].w[0] + 740u), c.r[2].w[0]);
    c.r[3].sd[0] = static_cast<std::int32_t>(0x00320000u);
    c.budget -= 7;
L_00298114:
    set32(c.r[3], c.r[3].w[0] - 7848u);
    set32(c.r[2], c.r[20].w[0] << 2);
    c.r[1].sd[0] = static_cast<std::int32_t>(0x00C20000u);
    set32(c.r[1], c.r[1].w[0] + c.r[2].w[0]);
    set32(c.r[2], ld32((c.r[1].w[0] + 25944u)));
    c.budget -= 5;
L_00298128:
    st32((c.r[3].w[0] + 968u), c.r[2].w[0]);
    set32(c.r[2], 0u - 1u);
    st32((c.r[3].w[0] + 1000u), c.r[2].w[0]);
    c.r[2].d[0] = ld16((c.r[19].w[0] + 4u));
    c.r[1].sd[0] = static_cast<std::int32_t>(0x00010000u);
    set32(c.r[1], c.r[1].w[0] + c.r[18].w[0]);
    st16((c.r[1].w[0] + 9274u), static_cast<std::uint16_t>(c.r[2].w[0]));
    c.r[1].sd[0] = static_cast<std::int32_t>(0x00010000u);
    set32(c.r[1], c.r[1].w[0] + c.r[18].w[0]);
    st16((c.r[1].w[0] + 9278u), static_cast<std::uint16_t>(c.r[17].w[0]));
    st32((c.r[3].w[0] + 1016u), 0u);
    c.r[2].d[0] = ld16((c.r[19].w[0] + 4u));
    c.r[1].sd[0] = static_cast<std::int32_t>(0x00010000u);
    set32(c.r[1], c.r[1].w[0] + c.r[18].w[0]);
    st16((c.r[1].w[0] + 9280u), static_cast<std::uint16_t>(c.r[2].w[0]));
    c.f[0] = ld32((c.r[19].w[0] + 68u));
    c.r[1].sd[0] = static_cast<std::int32_t>(0x00010000u);
    set32(c.r[1], c.r[1].w[0] + c.r[18].w[0]);
    st32((c.r[1].w[0] + 9460u), c.f[0]);
    c.r[16].d[0] = ld64((c.r[29].w[0]));
    c.r[17].d[0] = ld64((c.r[29].w[0] + 8u));
    c.r[18].d[0] = ld64((c.r[29].w[0] + 16u));
    c.r[19].d[0] = ld64((c.r[29].w[0] + 24u));
    c.r[20].d[0] = ld64((c.r[29].w[0] + 32u));
    c.r[31].d[0] = ld64((c.r[29].w[0] + 40u));
    c.budget -= 27;
    { const std::uint32_t t = c.r[31].w[0]; set32(c.r[29], c.r[29].w[0] + 48u);  c.pc = t; return; }
L_00298194:
    set32(c.r[29], c.r[29].w[0] - 48u);
    st64((c.r[29].w[0]), c.r[16].d[0]);
    st64((c.r[29].w[0] + 8u), c.r[17].d[0]);
    st64((c.r[29].w[0] + 16u), c.r[18].d[0]);
    st64((c.r[29].w[0] + 24u), c.r[19].d[0]);
    st64((c.r[29].w[0] + 32u), c.r[20].d[0]);
    st64((c.r[29].w[0] + 40u), c.r[31].d[0]);
    c.r[20].d[0] = c.r[4].d[0] + 0ull;
    c.budget -= 10;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002981BCu); set32(c.r[4], c.r[20].w[0] + 22640u);  if (depth < kMaxDepth) unit_0028(c, 245u, depth + 1u); else { c.pc = 0x001A31A4u; return; } if (c.pc != 0x002981BCu) [[unlikely]] return; }
L_002981BC:
    c.r[16].d[0] = c.r[2].d[0] + 0ull;
    set32(c.r[2], c.r[16].w[0] << 1);
    c.r[17].sd[0] = static_cast<std::int32_t>(0x00C20000u);
    set32(c.r[17], c.r[17].w[0] + c.r[2].w[0]);
    c.r[17].sd[0] = static_cast<std::int16_t>(ld16((c.r[17].w[0] + 25744u)));
    c.budget -= 7;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002981D8u); c.r[4].d[0] = c.r[17].d[0] + 0ull;  if (depth < kMaxDepth) unit_002F(c, 43u, depth + 1u); else { c.pc = 0x001BC644u; return; } if (c.pc != 0x002981D8u) [[unlikely]] return; }
L_002981D8:
    c.r[19].d[0] = c.r[2].d[0] + 0ull;
    c.r[2].sd[0] = static_cast<std::int32_t>(0x00010000u);
    set32(c.r[2], c.r[2].w[0] + c.r[20].w[0]);
    c.r[2].sd[0] = static_cast<std::int16_t>(ld16((c.r[2].w[0] + 9270u)));
    c.budget -= 6;
    { const bool t = c.r[16].d[0] == c.r[2].d[0]; set32(c.r[2], 0u + 10u);  if (t) { goto L_00298208; } }
    c.r[1].sd[0] = static_cast<std::int32_t>(0x00010000u);
    set32(c.r[1], c.r[1].w[0] + c.r[20].w[0]);
    st16((c.r[1].w[0] + 9268u), static_cast<std::uint16_t>(c.r[2].w[0]));
    c.r[1].sd[0] = static_cast<std::int32_t>(0x00010000u);
    set32(c.r[1], c.r[1].w[0] + c.r[20].w[0]);
    st16((c.r[1].w[0] + 9270u), static_cast<std::uint16_t>(c.r[16].w[0]));
    c.budget -= 6;
L_00298208:
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x00298210u); c.r[4].d[0] = c.r[17].d[0] + 0ull;  if (depth < kMaxDepth) unit_0019(c, 32u, depth + 1u); else { c.pc = 0x001644F4u; return; } if (c.pc != 0x00298210u) [[unlikely]] return; }
L_00298210:
    c.budget -= 2;
    if (c.r[2].d[0] != 0ull) { c.r[2].d[0] = c.r[17].sd[0] < 70ll ? 1ull : 0ull;  goto L_002982D0; }
    c.r[16].sd[0] = static_cast<std::int32_t>(0x00E10000u);
    set32(c.r[16], c.r[16].w[0] - 9648u);
    c.r[4].d[0] = c.r[16].d[0] + 0ull;
    c.r[5].d[0] = 0ull + 0ull;
    c.budget -= 6;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x00298230u); set32(c.r[6], 0u + 37u);  if (depth < kMaxDepth) unit_0077(c, 39u, depth + 1u); else { c.pc = 0x002DCBDCu; return; } if (c.pc != 0x00298230u) [[unlikely]] return; }
L_00298230:
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x00298238u); c.r[4].d[0] = c.r[17].d[0] + 0ull;  if (depth < kMaxDepth) unit_002F(c, 42u, depth + 1u); else { c.pc = 0x001BC610u; return; } if (c.pc != 0x00298238u) [[unlikely]] return; }
L_00298238:
    c.r[4].d[0] = c.r[16].d[0] + 0ull;
    c.budget -= 3;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x00298244u); c.r[5].d[0] = c.r[2].d[0] + 0ull;  if (depth < kMaxDepth) unit_000D(c, 10u, depth + 1u); else { c.pc = 0x00134314u; return; } if (c.pc != 0x00298244u) [[unlikely]] return; }
L_00298244:
    c.r[2].sd[0] = static_cast<std::int32_t>(0x00320000u);
    set32(c.r[2], c.r[2].w[0] - 6752u);
    st32((c.r[2].w[0] + 292u), c.r[16].w[0]);
    set32(c.r[5], ld32((c.r[28].w[0] + 13840u)));
    st32((c.r[2].w[0] + 396u), c.r[5].w[0]);
    st32((c.r[2].w[0] + 500u), c.r[5].w[0]);
    set32(c.r[4], 0u - 1u);
    st32((c.r[2].w[0] + 688u), c.r[4].w[0]);
    st32((c.r[2].w[0] + 804u), 0u);
    st32((c.r[2].w[0] + 960u), 0u);
    st32((c.r[2].w[0] + 1000u), c.r[4].w[0]);
    st32((c.r[2].w[0] + 1116u), 0u);
    st32((c.r[2].w[0] + 844u), 0u);
    set32(c.r[3], 0u + 11u);
    st32((c.r[2].w[0] + 852u), c.r[3].w[0]);
    set32(c.r[3], ld32((c.r[28].w[0] + 13844u)));
    st32((c.r[2].w[0] + 864u), c.r[3].w[0]);
    st32((c.r[2].w[0] + 896u), c.r[4].w[0]);
    st32((c.r[2].w[0] + 948u), c.r[4].w[0]);
    st32((c.r[2].w[0] + 740u), c.r[4].w[0]);
    st32((c.r[2].w[0] + 792u), c.r[4].w[0]);
    st32((c.r[2].w[0] + 1052u), c.r[4].w[0]);
    st32((c.r[2].w[0] + 1104u), c.r[4].w[0]);
    st32((c.r[2].w[0] + 1332u), c.r[5].w[0]);
    st32((c.r[2].w[0] + 1328u), 0u);
    st32((c.r[2].w[0] + 1416u), c.r[4].w[0]);
    c.r[3].d[0] = ld16((c.r[19].w[0] + 4u));
    c.r[1].sd[0] = static_cast<std::int32_t>(0x00010000u);
    set32(c.r[1], c.r[1].w[0] + c.r[20].w[0]);
    st16((c.r[1].w[0] + 9274u), static_cast<std::uint16_t>(c.r[3].w[0]));
    c.r[1].sd[0] = static_cast<std::int32_t>(0x00010000u);
    set32(c.r[1], c.r[1].w[0] + c.r[20].w[0]);
    st16((c.r[1].w[0] + 9278u), static_cast<std::uint16_t>(c.r[17].w[0]));
    c.budget -= 35;
    { const bool t = 0ull == 0ull; st32((c.r[2].w[0] + 1432u), 0u);  if (t) { goto L_002984F4; } }
L_002982D0:
    c.budget -= 2;
    { const bool t = c.r[2].d[0] != 0ull;  if (t) { goto L_00298314; } }
    c.r[4].d[0] = c.r[17].d[0] + 0ull;
    c.budget -= 3;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002982E4u); set32(c.r[5], 0u + 4u);  if (depth < kMaxDepth) unit_0019(c, 38u, depth + 1u); else { c.pc = 0x001645FCu; return; } if (c.pc != 0x002982E4u) [[unlikely]] return; }
L_002982E4:
    c.r[4].d[0] = c.r[17].d[0] + 0ull;
    c.budget -= 3;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002982F0u); set32(c.r[5], 0u + 8u);  if (depth < kMaxDepth) unit_0019(c, 38u, depth + 1u); else { c.pc = 0x001645FCu; return; } if (c.pc != 0x002982F0u) [[unlikely]] return; }
L_002982F0:
    c.r[4].d[0] = c.r[17].d[0] + 0ull;
    c.budget -= 3;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002982FCu); set32(c.r[5], 0u + 16u);  if (depth < kMaxDepth) unit_0019(c, 38u, depth + 1u); else { c.pc = 0x001645FCu; return; } if (c.pc != 0x002982FCu) [[unlikely]] return; }
L_002982FC:
    c.r[4].d[0] = c.r[17].d[0] + 0ull;
    c.budget -= 3;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x00298308u); set32(c.r[5], 0u + 32u);  if (depth < kMaxDepth) unit_0019(c, 38u, depth + 1u); else { c.pc = 0x001645FCu; return; } if (c.pc != 0x00298308u) [[unlikely]] return; }
L_00298308:
    c.r[4].d[0] = c.r[17].d[0] + 0ull;
    c.budget -= 3;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x00298314u); set32(c.r[5], 0u + 64u);  if (depth < kMaxDepth) unit_0019(c, 38u, depth + 1u); else { c.pc = 0x001645FCu; return; } if (c.pc != 0x00298314u) [[unlikely]] return; }
L_00298314:
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029831Cu); c.r[4].d[0] = c.r[17].d[0] + 0ull;  if (depth < kMaxDepth) unit_002F(c, 42u, depth + 1u); else { c.pc = 0x001BC610u; return; } if (c.pc != 0x0029831Cu) [[unlikely]] return; }
L_0029831C:
    c.r[3].sd[0] = static_cast<std::int32_t>(0x00320000u);
    set32(c.r[3], c.r[3].w[0] - 6752u);
    st32((c.r[3].w[0] + 292u), c.r[2].w[0]);
    c.r[2].sd[0] = static_cast<std::int16_t>(ld16((c.r[19].w[0] + 122u)));
    c.budget -= 6;
    { const bool t = c.r[2].sd[0] >= 0; c.r[2].sd[0] = static_cast<std::int32_t>(0x00E00000u);  if (t) { goto L_00298340; } }
    set32(c.r[2], c.r[2].w[0] + 3096u);
    c.budget -= 3;
    { const bool t = 0ull == 0ull; st32((c.r[3].w[0] + 396u), c.r[2].w[0]);  if (t) { goto L_0029836C; } }
L_00298340:
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x00298348u); c.r[4].d[0] = c.r[17].d[0] + 0ull;  if (depth < kMaxDepth) unit_0019(c, 32u, depth + 1u); else { c.pc = 0x001644F4u; return; } if (c.pc != 0x00298348u) [[unlikely]] return; }
L_00298348:
    c.r[2].d[0] = c.r[2].d[0] & 16ull;
    c.budget -= 3;
    { const bool t = c.r[2].d[0] == 0ull; c.r[3].sd[0] = static_cast<std::int32_t>(0x00320000u);  if (t) { goto L_00298364; } }
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029835Cu); c.r[4].sd[0] = static_cast<std::int16_t>(ld16((c.r[19].w[0] + 122u)));  if (depth < kMaxDepth) unit_0018(c, 273u, depth + 1u); else { c.pc = 0x00163B8Cu; return; } if (c.pc != 0x0029835Cu) [[unlikely]] return; }
L_0029835C:
    c.budget -= 2;
    { const bool t = 0ull == 0ull; c.r[3].sd[0] = static_cast<std::int32_t>(0x00320000u);  if (t) { goto L_00298368; } }
L_00298364:
    set32(c.r[2], ld32((c.r[28].w[0] + 13840u)));
    c.budget -= 1;
L_00298368:
    st32((c.r[3].w[0] - 6356u), c.r[2].w[0]);
    c.budget -= 1;
L_0029836C:
    c.r[2].sd[0] = static_cast<std::int16_t>(ld16((c.r[19].w[0] + 126u)));
    c.budget -= 3;
    { const bool t = c.r[2].sd[0] >= 0; c.r[3].sd[0] = static_cast<std::int32_t>(0x00320000u);  if (t) { goto L_00298384; } }
    c.r[2].sd[0] = static_cast<std::int32_t>(0x00E00000u);
    c.budget -= 3;
    { const bool t = 0ull == 0ull; set32(c.r[2], c.r[2].w[0] + 3096u);  if (t) { goto L_002983AC; } }
L_00298384:
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029838Cu); c.r[4].d[0] = c.r[17].d[0] + 0ull;  if (depth < kMaxDepth) unit_0019(c, 32u, depth + 1u); else { c.pc = 0x001644F4u; return; } if (c.pc != 0x0029838Cu) [[unlikely]] return; }
L_0029838C:
    c.r[2].d[0] = c.r[2].d[0] & 32ull;
    c.budget -= 3;
    { const bool t = c.r[2].d[0] == 0ull; c.r[3].sd[0] = static_cast<std::int32_t>(0x00320000u);  if (t) { goto L_002983A8; } }
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002983A0u); c.r[4].sd[0] = static_cast<std::int16_t>(ld16((c.r[19].w[0] + 126u)));  if (depth < kMaxDepth) unit_0018(c, 273u, depth + 1u); else { c.pc = 0x00163B8Cu; return; } if (c.pc != 0x002983A0u) [[unlikely]] return; }
L_002983A0:
    c.budget -= 2;
    { const bool t = 0ull == 0ull; c.r[3].sd[0] = static_cast<std::int32_t>(0x00320000u);  if (t) { goto L_002983AC; } }
L_002983A8:
    set32(c.r[2], ld32((c.r[28].w[0] + 13840u)));
    c.budget -= 1;
L_002983AC:
    st32((c.r[3].w[0] - 6252u), c.r[2].w[0]);
    c.r[2].sd[0] = static_cast<std::int32_t>(0x00320000u);
    set32(c.r[16], c.r[2].w[0] - 6752u);
    set32(c.r[18], 0u - 1u);
    st32((c.r[16].w[0] + 740u), c.r[18].w[0]);
    st32((c.r[16].w[0] + 792u), c.r[18].w[0]);
    st32((c.r[16].w[0] + 1052u), c.r[18].w[0]);
    st32((c.r[16].w[0] + 1104u), c.r[18].w[0]);
    c.budget -= 10;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002983D4u); c.r[4].d[0] = c.r[17].d[0] + 0ull;  if (depth < kMaxDepth) unit_0019(c, 32u, depth + 1u); else { c.pc = 0x001644F4u; return; } if (c.pc != 0x002983D4u) [[unlikely]] return; }
L_002983D4:
    c.r[2].d[0] = c.r[2].d[0] & 8ull;
    c.budget -= 3;
    { const bool t = c.r[2].d[0] == 0ull; c.r[2].sd[0] = static_cast<std::int32_t>(0x00E00000u);  if (t) { goto L_0029841C; } }
    st32((c.r[16].w[0] + 844u), 0u);
    st32((c.r[16].w[0] + 852u), 0u);
    set32(c.r[2], c.r[2].w[0] + 3096u);
    st32((c.r[16].w[0] + 864u), c.r[2].w[0]);
    st32((c.r[16].w[0] + 896u), 0u);
    st32((c.r[16].w[0] + 948u), 0u);
    st32((c.r[16].w[0] + 688u), c.r[18].w[0]);
    st32((c.r[16].w[0] + 804u), 0u);
    c.r[2].sd[0] = static_cast<std::int16_t>(ld16((c.r[19].w[0] + 132u)));
    st32((c.r[16].w[0] + 844u), c.r[2].w[0]);
    c.r[2].sd[0] = static_cast<std::int16_t>(ld16((c.r[19].w[0] + 134u)));
    st32((c.r[16].w[0] + 960u), c.r[2].w[0]);
    st32((c.r[16].w[0] + 1000u), c.r[18].w[0]);
    c.budget -= 15;
    { const bool t = 0ull == 0ull; st32((c.r[16].w[0] + 1116u), 0u);  if (t) { goto L_00298458; } }
L_0029841C:
    c.r[2].sd[0] = static_cast<std::int32_t>(0x00320000u);
    set32(c.r[2], c.r[2].w[0] - 6752u);
    set32(c.r[4], 0u - 1u);
    st32((c.r[2].w[0] + 688u), c.r[4].w[0]);
    st32((c.r[2].w[0] + 804u), 0u);
    st32((c.r[2].w[0] + 960u), 0u);
    st32((c.r[2].w[0] + 1000u), c.r[4].w[0]);
    st32((c.r[2].w[0] + 1116u), 0u);
    st32((c.r[2].w[0] + 844u), 0u);
    set32(c.r[3], 0u + 11u);
    st32((c.r[2].w[0] + 852u), c.r[3].w[0]);
    set32(c.r[3], ld32((c.r[28].w[0] + 13844u)));
    st32((c.r[2].w[0] + 864u), c.r[3].w[0]);
    st32((c.r[2].w[0] + 896u), c.r[4].w[0]);
    st32((c.r[2].w[0] + 948u), c.r[4].w[0]);
    c.budget -= 15;
L_00298458:
    c.r[3].sd[0] = static_cast<std::int16_t>(ld16((c.r[19].w[0] + 130u)));
    set32(c.r[2], 0u - 1u);
    c.budget -= 4;
    { const bool t = c.r[3].d[0] != c.r[2].d[0]; c.r[2].sd[0] = static_cast<std::int32_t>(0x00320000u);  if (t) { goto L_0029847C; } }
    set32(c.r[2], c.r[2].w[0] - 6752u);
    set32(c.r[3], ld32((c.r[28].w[0] + 13832u)));
    st32((c.r[2].w[0] + 1332u), c.r[3].w[0]);
    c.budget -= 5;
    { const bool t = 0ull == 0ull; st32((c.r[2].w[0] + 1312u), 0u);  if (t) { goto L_002984C4; } }
L_0029847C:
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x00298484u); c.r[4].d[0] = c.r[17].d[0] + 0ull;  if (depth < kMaxDepth) unit_0019(c, 32u, depth + 1u); else { c.pc = 0x001644F4u; return; } if (c.pc != 0x00298484u) [[unlikely]] return; }
L_00298484:
    c.r[2].d[0] = c.r[2].d[0] & 64ull;
    c.budget -= 3;
    { const bool t = c.r[2].d[0] == 0ull; c.r[3].sd[0] = static_cast<std::int32_t>(0x00320000u);  if (t) { goto L_002984A4; } }
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x00298498u); c.r[4].sd[0] = static_cast<std::int16_t>(ld16((c.r[19].w[0] + 130u)));  if (depth < kMaxDepth) unit_0018(c, 273u, depth + 1u); else { c.pc = 0x00163B8Cu; return; } if (c.pc != 0x00298498u) [[unlikely]] return; }
L_00298498:
    c.r[3].sd[0] = static_cast<std::int32_t>(0x00320000u);
    c.budget -= 3;
    { const bool t = 0ull == 0ull; set32(c.r[3], c.r[3].w[0] - 6752u);  if (t) { goto L_002984AC; } }
L_002984A4:
    set32(c.r[3], c.r[3].w[0] - 6752u);
    set32(c.r[2], ld32((c.r[28].w[0] + 13840u)));
    c.budget -= 2;
L_002984AC:
    st32((c.r[3].w[0] + 1332u), c.r[2].w[0]);
    st32((c.r[3].w[0] + 1312u), 0u);
    set32(c.r[2], 0u + 14u);
    st32((c.r[3].w[0] + 1328u), c.r[2].w[0]);
    set32(c.r[2], 0u - 1u);
    st32((c.r[3].w[0] + 1416u), c.r[2].w[0]);
    c.budget -= 6;
L_002984C4:
    c.r[2].d[0] = ld16((c.r[19].w[0] + 4u));
    c.r[1].sd[0] = static_cast<std::int32_t>(0x00010000u);
    set32(c.r[1], c.r[1].w[0] + c.r[20].w[0]);
    st16((c.r[1].w[0] + 9274u), static_cast<std::uint16_t>(c.r[2].w[0]));
    c.r[1].sd[0] = static_cast<std::int32_t>(0x00010000u);
    set32(c.r[1], c.r[1].w[0] + c.r[20].w[0]);
    st16((c.r[1].w[0] + 9278u), static_cast<std::uint16_t>(c.r[17].w[0]));
    c.r[2].sd[0] = static_cast<std::int32_t>(0x00320000u);
    set32(c.r[2], c.r[2].w[0] - 6752u);
    set32(c.r[3], 0u - 1u);
    st32((c.r[2].w[0] + 1416u), c.r[3].w[0]);
    st32((c.r[2].w[0] + 1432u), 0u);
    c.budget -= 12;
L_002984F4:
    c.r[2].d[0] = ld16((c.r[19].w[0] + 4u));
    c.r[1].sd[0] = static_cast<std::int32_t>(0x00010000u);
    set32(c.r[1], c.r[1].w[0] + c.r[20].w[0]);
    st16((c.r[1].w[0] + 9280u), static_cast<std::uint16_t>(c.r[2].w[0]));
    c.f[0] = ld32((c.r[19].w[0] + 68u));
    c.r[1].sd[0] = static_cast<std::int32_t>(0x00010000u);
    set32(c.r[1], c.r[1].w[0] + c.r[20].w[0]);
    st32((c.r[1].w[0] + 9460u), c.f[0]);
    c.r[16].d[0] = ld64((c.r[29].w[0]));
    c.r[17].d[0] = ld64((c.r[29].w[0] + 8u));
    c.r[18].d[0] = ld64((c.r[29].w[0] + 16u));
    c.r[19].d[0] = ld64((c.r[29].w[0] + 24u));
    c.r[20].d[0] = ld64((c.r[29].w[0] + 32u));
    c.r[31].d[0] = ld64((c.r[29].w[0] + 40u));
    c.budget -= 16;
    { const std::uint32_t t = c.r[31].w[0]; set32(c.r[29], c.r[29].w[0] + 48u);  c.pc = t; return; }
L_00298534:
    set32(c.r[29], c.r[29].w[0] - 32u);
    st64((c.r[29].w[0]), c.r[16].d[0]);
    st64((c.r[29].w[0] + 8u), c.r[17].d[0]);
    st64((c.r[29].w[0] + 16u), c.r[31].d[0]);
    c.r[17].d[0] = c.r[4].d[0] + 0ull;
    set32(c.r[3], ld32((c.r[17].w[0] + 4u)));
    c.budget -= 8;
    { const bool t = c.r[3].d[0] == 0ull; set32(c.r[2], 0u + 20u);  if (t) { goto L_00298564; } }
    c.budget -= 2;
    { const bool t = c.r[3].d[0] == c.r[2].d[0]; c.r[16].d[0] = ld64((c.r[29].w[0]));  if (t) { goto L_00298684; } }
    c.budget -= 2;
    { const bool t = 0ull == 0ull; c.r[17].d[0] = ld64((c.r[29].w[0] + 8u));  if (t) { goto L_00298760; } }
L_00298564:
    st32((c.r[17].w[0] + 4u), c.r[2].w[0]);
    c.budget -= 3;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x00298570u); c.r[4].d[0] = c.r[17].d[0] + 0ull;  if (depth < kMaxDepth) unit_0065(c, 300u, depth + 1u); else { c.pc = 0x0029789Cu; return; } if (c.pc != 0x00298570u) [[unlikely]] return; }
L_00298570:
    set32(c.r[16], c.r[17].w[0] + 22624u);
    c.r[2].sd[0] = static_cast<std::int32_t>(0x00010000u);
    set32(c.r[2], c.r[2].w[0] + c.r[17].w[0]);
    set32(c.r[2], ld32((c.r[2].w[0] - 23396u)));
    c.budget -= 6;
    { const std::uint32_t t = c.r[2].w[0]; c.r[31].sd[0] = static_cast<std::int32_t>(0x00298588u); c.r[4].d[0] = c.r[16].d[0] + 0ull;  c.pc = t; call(c, t, depth + 1u); if (c.pc != 0x00298588u) [[unlikely]] return; }
L_00298588:
    c.r[2].sd[0] = static_cast<std::int32_t>(0x00010000u);
    set32(c.r[2], c.r[2].w[0] + c.r[17].w[0]);
    set32(c.r[2], ld32((c.r[2].w[0] - 23392u)));
    c.budget -= 5;
    { const std::uint32_t t = c.r[2].w[0]; c.r[31].sd[0] = static_cast<std::int32_t>(0x0029859Cu); c.r[4].d[0] = c.r[16].d[0] + 0ull;  c.pc = t; call(c, t, depth + 1u); if (c.pc != 0x0029859Cu) [[unlikely]] return; }
L_0029859C:
    c.r[2].sd[0] = static_cast<std::int32_t>(0x00010000u);
    set32(c.r[2], c.r[2].w[0] + c.r[17].w[0]);
    c.r[2].d[0] = ld64((c.r[2].w[0] - 29072u));
    set32(c.r[3], 0u - 513u);
    c.r[3].d[0] = c.r[3].d[0] << 16;
    c.r[3].d[0] = c.r[3].d[0] | 65535ull;
    c.r[3].d[0] = c.r[3].d[0] << 16;
    c.r[3].d[0] = c.r[3].d[0] | 65535ull;
    c.r[2].d[0] = c.r[2].d[0] & c.r[3].d[0];
    c.r[1].sd[0] = static_cast<std::int32_t>(0x00010000u);
    set32(c.r[1], c.r[1].w[0] + c.r[17].w[0]);
    st64((c.r[1].w[0] - 29072u), c.r[2].d[0]);
    c.r[4].sd[0] = static_cast<std::int32_t>(0x00010000u);
    c.r[4].d[0] = c.r[4].d[0] | 8748ull;
    c.budget -= 16;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002985DCu); set32(c.r[4], c.r[4].w[0] + c.r[17].w[0]);  if (depth < kMaxDepth) unit_004D(c, 78u, depth + 1u); else { c.pc = 0x00234E7Cu; return; } if (c.pc != 0x002985DCu) [[unlikely]] return; }
L_002985DC:
    set32(c.r[2], 0u + 318u);
    c.r[1].sd[0] = static_cast<std::int32_t>(0x00010000u);
    set32(c.r[1], c.r[1].w[0] + c.r[17].w[0]);
    st16((c.r[1].w[0] + 8752u), static_cast<std::uint16_t>(c.r[2].w[0]));
    set32(c.r[2], 0u + 53u);
    c.r[1].sd[0] = static_cast<std::int32_t>(0x00010000u);
    set32(c.r[1], c.r[1].w[0] + c.r[17].w[0]);
    st16((c.r[1].w[0] + 8754u), static_cast<std::uint16_t>(c.r[2].w[0]));
    c.r[2].sd[0] = static_cast<std::int32_t>(0x00010000u);
    set32(c.r[2], c.r[2].w[0] + c.r[17].w[0]);
    c.r[2].d[0] = ld16((c.r[2].w[0] + 8774u));
    c.r[1].sd[0] = static_cast<std::int32_t>(0x00010000u);
    set32(c.r[1], c.r[1].w[0] + c.r[17].w[0]);
    st16((c.r[1].w[0] + 8756u), static_cast<std::uint16_t>(c.r[2].w[0]));
    c.r[2].sd[0] = static_cast<std::int32_t>(0x00010000u);
    set32(c.r[2], c.r[2].w[0] + c.r[17].w[0]);
    c.r[2].d[0] = ld16((c.r[2].w[0] + 8776u));
    c.r[1].sd[0] = static_cast<std::int32_t>(0x00010000u);
    set32(c.r[1], c.r[1].w[0] + c.r[17].w[0]);
    st16((c.r[1].w[0] + 8758u), static_cast<std::uint16_t>(c.r[2].w[0]));
    c.r[2].sd[0] = static_cast<std::int32_t>(0x00010000u);
    set32(c.r[2], c.r[2].w[0] + c.r[17].w[0]);
    c.r[2].d[0] = ld8((c.r[2].w[0] + 8779u));
    c.r[1].sd[0] = static_cast<std::int32_t>(0x00010000u);
    set32(c.r[1], c.r[1].w[0] + c.r[17].w[0]);
    st8((c.r[1].w[0] + 8760u), static_cast<std::uint8_t>(c.r[2].w[0]));
    set32(c.r[3], 0u + 1u);
    c.r[1].sd[0] = static_cast<std::int32_t>(0x00010000u);
    set32(c.r[1], c.r[1].w[0] + c.r[17].w[0]);
    st16((c.r[1].w[0] + 8750u), static_cast<std::uint16_t>(c.r[3].w[0]));
    set32(c.r[2], 0u + 12u);
    c.r[1].sd[0] = static_cast<std::int32_t>(0x00010000u);
    set32(c.r[1], c.r[1].w[0] + c.r[17].w[0]);
    st16((c.r[1].w[0] + 8748u), static_cast<std::uint16_t>(c.r[2].w[0]));
    c.r[1].sd[0] = static_cast<std::int32_t>(0x00010000u);
    set32(c.r[1], c.r[1].w[0] + c.r[17].w[0]);
    st8((c.r[1].w[0] + 8761u), static_cast<std::uint8_t>(c.r[3].w[0]));
    c.r[1].sd[0] = static_cast<std::int32_t>(0x00010000u);
    set32(c.r[1], c.r[1].w[0] + c.r[17].w[0]);
    st8((c.r[1].w[0] + 8780u), static_cast<std::uint8_t>(0u));
    c.budget -= 42;
    { const bool t = 0ull == 0ull; c.r[16].d[0] = ld64((c.r[29].w[0]));  if (t) { goto L_0029875C; } }
L_00298684:
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029868Cu); set32(c.r[4], c.r[17].w[0] + 22624u);  if (depth < kMaxDepth) unit_0065(c, 100u, depth + 1u); else { c.pc = 0x00295A70u; return; } if (c.pc != 0x0029868Cu) [[unlikely]] return; }
L_0029868C:
    c.r[4].sd[0] = static_cast<std::int32_t>(0x00010000u);
    c.r[4].d[0] = c.r[4].d[0] | 8748ull;
    c.budget -= 4;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029869Cu); set32(c.r[4], c.r[4].w[0] + c.r[17].w[0]);  if (depth < kMaxDepth) unit_004D(c, 79u, depth + 1u); else { c.pc = 0x00234ED4u; return; } if (c.pc != 0x0029869Cu) [[unlikely]] return; }
L_0029869C:
    set32(c.r[3], ld32((c.r[17].w[0] + 22628u)));
    set32(c.r[2], 0u + 1u);
    c.budget -= 4;
    { const bool t = c.r[3].d[0] == c.r[2].d[0]; set32(c.r[2], 0u + 2u);  if (t) { goto L_002986E4; } }
    c.budget -= 2;
    { const bool t = c.r[3].d[0] != c.r[2].d[0]; c.r[2].sd[0] = static_cast<std::int32_t>(0x00E30000u);  if (t) { goto L_002986E8; } }
    set32(c.r[2], 0u + 300u);
    st32((c.r[17].w[0]), c.r[2].w[0]);
    st32((c.r[17].w[0] + 4u), 0u);
    c.r[2].sd[0] = static_cast<std::int32_t>(0x00320000u);
    c.budget -= 6;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002986CCu); set32(c.r[4], ld32((c.r[2].w[0] - 6836u)));  if (depth < kMaxDepth) unit_0065(c, 307u, depth + 1u); else { c.pc = 0x00297964u; return; } if (c.pc != 0x002986CCu) [[unlikely]] return; }
L_002986CC:
    c.r[4].sd[0] = static_cast<std::int32_t>(0x00010000u);
    set32(c.r[4], c.r[4].w[0] + c.r[17].w[0]);
    c.budget -= 4;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002986DCu); c.r[4].sd[0] = static_cast<std::int16_t>(ld16((c.r[4].w[0] + 9280u)));  if (depth < kMaxDepth) unit_0065(c, 307u, depth + 1u); else { c.pc = 0x00297964u; return; } if (c.pc != 0x002986DCu) [[unlikely]] return; }
L_002986DC:
    c.budget -= 2;
    { const bool t = 0ull == 0ull; c.r[16].d[0] = ld64((c.r[29].w[0]));  if (t) { goto L_0029875C; } }
L_002986E4:
    c.r[2].sd[0] = static_cast<std::int32_t>(0x00E30000u);
    c.budget -= 1;
L_002986E8:
    set32(c.r[2], ld32((c.r[2].w[0] - 5656u)));
    c.r[2].d[0] = c.r[2].d[0] & 4096ull;
    c.budget -= 4;
    { const bool t = c.r[2].d[0] == 0ull;  if (t) { goto L_0029871C; } }
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x00298700u); set32(c.r[4], 0u + 459u);  if (depth < kMaxDepth) unit_000E(c, 47u, depth + 1u); else { c.pc = 0x00138644u; return; } if (c.pc != 0x00298700u) [[unlikely]] return; }
L_00298700:
    c.r[2].sd[0] = static_cast<std::int32_t>(0x00010000u);
    set32(c.r[2], c.r[2].w[0] + c.r[17].w[0]);
    set32(c.r[2], ld32((c.r[2].w[0] + 8784u)));
    c.r[2].d[0] = c.r[2].d[0] ^ 1ull;
    c.r[1].sd[0] = static_cast<std::int32_t>(0x00010000u);
    set32(c.r[1], c.r[1].w[0] + c.r[17].w[0]);
    st32((c.r[1].w[0] + 8784u), c.r[2].w[0]);
    c.budget -= 7;
L_0029871C:
    c.r[2].sd[0] = static_cast<std::int32_t>(0x00010000u);
    set32(c.r[2], c.r[2].w[0] + c.r[17].w[0]);
    set32(c.r[2], ld32((c.r[2].w[0] + 8784u)));
    c.budget -= 5;
    { const bool t = c.r[2].d[0] != 0ull;  if (t) { goto L_00298748; } }
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x00298738u); c.r[4].d[0] = c.r[17].d[0] + 0ull;  if (depth < kMaxDepth) unit_0065(c, 344u, depth + 1u); else { c.pc = 0x00297F80u; return; } if (c.pc != 0x00298738u) [[unlikely]] return; }
L_00298738:
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x00298740u); c.r[4].d[0] = c.r[17].d[0] + 0ull;  if (depth < kMaxDepth) unit_0065(c, 326u, depth + 1u); else { c.pc = 0x00297C6Cu; return; } if (c.pc != 0x00298740u) [[unlikely]] return; }
L_00298740:
    c.budget -= 2;
    { const bool t = 0ull == 0ull; c.r[16].d[0] = ld64((c.r[29].w[0]));  if (t) { goto L_0029875C; } }
L_00298748:
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x00298750u); c.r[4].d[0] = c.r[17].d[0] + 0ull;  if (depth < kMaxDepth) unit_0066(c, 14u, depth + 1u); else { c.pc = 0x00298194u; return; } if (c.pc != 0x00298750u) [[unlikely]] return; }
L_00298750:
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x00298758u); c.r[4].d[0] = c.r[17].d[0] + 0ull;  if (depth < kMaxDepth) unit_0065(c, 326u, depth + 1u); else { c.pc = 0x00297C6Cu; return; } if (c.pc != 0x00298758u) [[unlikely]] return; }
L_00298758:
    c.r[16].d[0] = ld64((c.r[29].w[0]));
    c.budget -= 1;
L_0029875C:
    c.r[17].d[0] = ld64((c.r[29].w[0] + 8u));
    c.budget -= 1;
L_00298760:
    c.r[31].d[0] = ld64((c.r[29].w[0] + 16u));
    c.budget -= 3;
    { const std::uint32_t t = c.r[31].w[0]; set32(c.r[29], c.r[29].w[0] + 32u);  c.pc = t; return; }
L_0029876C:
    set32(c.r[29], c.r[29].w[0] - 32u);
    st64((c.r[29].w[0]), c.r[16].d[0]);
    st64((c.r[29].w[0] + 8u), c.r[17].d[0]);
    st64((c.r[29].w[0] + 16u), c.r[31].d[0]);
    c.r[16].d[0] = c.r[5].d[0] + 0ull;
    set32(c.r[3], ld32((c.r[16].w[0] + 4u)));
    set32(c.r[2], 0u + 20u);
    c.budget -= 9;
    { const bool t = c.r[3].d[0] != c.r[2].d[0]; c.r[17].d[0] = c.r[4].d[0] + 0ull;  if (t) { goto L_002988B4; } }
    c.r[5].sd[0] = static_cast<std::int32_t>(0x00310000u);
    set32(c.r[5], c.r[5].w[0] + 13248u);
    c.r[6].d[0] = 0ull + 0ull;
    c.budget -= 5;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002987A4u); c.r[7].d[0] = 0ull + 0ull;  if (depth < kMaxDepth) unit_0005(c, 201u, depth + 1u); else { c.pc = 0x00117920u; return; } if (c.pc != 0x002987A4u) [[unlikely]] return; }
L_002987A4:
    c.r[4].d[0] = c.r[17].d[0] + 0ull;
    c.r[5].sd[0] = static_cast<std::int32_t>(0x00310000u);
    set32(c.r[5], c.r[5].w[0] - 1048u);
    c.r[6].d[0] = 0ull + 0ull;
    c.budget -= 6;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002987BCu); c.r[7].d[0] = 0ull + 0ull;  if (depth < kMaxDepth) unit_0005(c, 201u, depth + 1u); else { c.pc = 0x00117920u; return; } if (c.pc != 0x002987BCu) [[unlikely]] return; }
L_002987BC:
    c.r[2].sd[0] = static_cast<std::int32_t>(0x00010000u);
    set32(c.r[2], c.r[2].w[0] + c.r[16].w[0]);
    set32(c.r[2], ld32((c.r[2].w[0] + 8784u)));
    c.budget -= 5;
    { const bool t = c.r[2].d[0] != 0ull;  if (t) { goto L_00298830; } }
    c.r[2].sd[0] = static_cast<std::int32_t>(0x00010000u);
    set32(c.r[2], c.r[2].w[0] + c.r[16].w[0]);
    c.r[2].sd[0] = static_cast<std::int16_t>(ld16((c.r[2].w[0] + 9268u)));
    c.budget -= 5;
    { const bool t = c.r[2].d[0] != 0ull; c.r[3].sd[0] = static_cast<std::int32_t>(0x00320000u);  if (t) { goto L_002987F8; } }
    c.r[4].d[0] = c.r[17].d[0] + 0ull;
    c.budget -= 3;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002987F0u); c.r[5].d[0] = c.r[16].d[0] + 0ull;  if (depth < kMaxDepth) unit_0065(c, 336u, depth + 1u); else { c.pc = 0x00297D90u; return; } if (c.pc != 0x002987F0u) [[unlikely]] return; }
L_002987F0:
    c.budget -= 2;
    { const bool t = 0ull == 0ull;  if (t) { goto L_00298850; } }
L_002987F8:
    c.r[2].sd[0] = static_cast<std::int32_t>(0x00010000u);
    set32(c.r[2], c.r[2].w[0] + c.r[16].w[0]);
    c.r[2].d[0] = ld16((c.r[2].w[0] + 9268u));
    set32(c.r[2], c.r[2].w[0] - 1u);
    c.r[1].sd[0] = static_cast<std::int32_t>(0x00010000u);
    set32(c.r[1], c.r[1].w[0] + c.r[16].w[0]);
    st16((c.r[1].w[0] + 9268u), static_cast<std::uint16_t>(c.r[2].w[0]));
    set32(c.r[2], 0u - 1u);
    st32((c.r[3].w[0] - 6848u), c.r[2].w[0]);
    c.r[4].d[0] = c.r[17].d[0] + 0ull;
    c.budget -= 12;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x00298828u); c.r[5].d[0] = c.r[16].d[0] + 0ull;  if (depth < kMaxDepth) unit_0065(c, 336u, depth + 1u); else { c.pc = 0x00297D90u; return; } if (c.pc != 0x00298828u) [[unlikely]] return; }
L_00298828:
    c.budget -= 2;
    { const bool t = 0ull == 0ull; c.r[4].d[0] = c.r[17].d[0] + 0ull;  if (t) { goto L_00298894; } }
L_00298830:
    c.r[2].sd[0] = static_cast<std::int32_t>(0x00010000u);
    set32(c.r[2], c.r[2].w[0] + c.r[16].w[0]);
    c.r[2].sd[0] = static_cast<std::int16_t>(ld16((c.r[2].w[0] + 9268u)));
    c.budget -= 5;
    { const bool t = c.r[2].d[0] != 0ull; c.r[3].sd[0] = static_cast<std::int32_t>(0x00320000u);  if (t) { goto L_00298860; } }
    c.r[4].d[0] = c.r[17].d[0] + 0ull;
    c.budget -= 3;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x00298850u); c.r[5].d[0] = c.r[16].d[0] + 0ull;  if (depth < kMaxDepth) unit_0065(c, 340u, depth + 1u); else { c.pc = 0x00297E88u; return; } if (c.pc != 0x00298850u) [[unlikely]] return; }
L_00298850:
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x00298858u); c.r[4].d[0] = c.r[16].d[0] + 0ull;  if (depth < kMaxDepth) unit_0065(c, 331u, depth + 1u); else { c.pc = 0x00297D14u; return; } if (c.pc != 0x00298858u) [[unlikely]] return; }
L_00298858:
    c.budget -= 2;
    { const bool t = 0ull == 0ull; c.r[4].d[0] = c.r[17].d[0] + 0ull;  if (t) { goto L_00298894; } }
L_00298860:
    c.r[2].sd[0] = static_cast<std::int32_t>(0x00010000u);
    set32(c.r[2], c.r[2].w[0] + c.r[16].w[0]);
    c.r[2].d[0] = ld16((c.r[2].w[0] + 9268u));
    set32(c.r[2], c.r[2].w[0] - 1u);
    c.r[1].sd[0] = static_cast<std::int32_t>(0x00010000u);
    set32(c.r[1], c.r[1].w[0] + c.r[16].w[0]);
    st16((c.r[1].w[0] + 9268u), static_cast<std::uint16_t>(c.r[2].w[0]));
    set32(c.r[2], 0u - 1u);
    st32((c.r[3].w[0] - 5336u), c.r[2].w[0]);
    c.r[4].d[0] = c.r[17].d[0] + 0ull;
    c.budget -= 12;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x00298890u); c.r[5].d[0] = c.r[16].d[0] + 0ull;  if (depth < kMaxDepth) unit_0065(c, 340u, depth + 1u); else { c.pc = 0x00297E88u; return; } if (c.pc != 0x00298890u) [[unlikely]] return; }
L_00298890:
    c.r[4].d[0] = c.r[17].d[0] + 0ull;
    c.budget -= 1;
L_00298894:
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029889Cu); set32(c.r[5], c.r[16].w[0] + 22624u);  if (depth < kMaxDepth) unit_0065(c, 103u, depth + 1u); else { c.pc = 0x00295AD8u; return; } if (c.pc != 0x0029889Cu) [[unlikely]] return; }
L_0029889C:
    c.r[4].d[0] = c.r[17].d[0] + 0ull;
    c.r[5].sd[0] = static_cast<std::int32_t>(0x00320000u);
    set32(c.r[5], c.r[5].w[0] - 16712u);
    set32(c.r[6], 0u + 34u);
    c.budget -= 6;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002988B4u); set32(c.r[7], 0u + 399u);  if (depth < kMaxDepth) unit_0005(c, 201u, depth + 1u); else { c.pc = 0x00117920u; return; } if (c.pc != 0x002988B4u) [[unlikely]] return; }
L_002988B4:
    c.r[16].d[0] = ld64((c.r[29].w[0]));
    c.r[17].d[0] = ld64((c.r[29].w[0] + 8u));
    c.r[31].d[0] = ld64((c.r[29].w[0] + 16u));
    c.budget -= 5;
    { const std::uint32_t t = c.r[31].w[0]; set32(c.r[29], c.r[29].w[0] + 32u);  c.pc = t; return; }
L_002988C8:
    set32(c.r[29], c.r[29].w[0] - 16u);
    st64((c.r[29].w[0]), c.r[31].d[0]);
    set32(c.r[3], ld32((c.r[4].w[0])));
    set32(c.r[2], 0u + 200u);
    c.budget -= 6;
    { const bool t = c.r[3].d[0] == c.r[2].d[0]; c.r[2].d[0] = c.r[3].sd[0] < 201ll ? 1ull : 0ull;  if (t) { goto L_00298930; } }
    c.budget -= 2;
    { const bool t = c.r[2].d[0] == 0ull; c.r[31].d[0] = ld64((c.r[29].w[0]));  if (t) { goto L_0029893C; } }
    c.budget -= 2;
    { const bool t = c.r[3].d[0] != 0ull; c.r[2].sd[0] = static_cast<std::int32_t>(0x00310000u);  if (t) { goto L_0029893C; } }
    set32(c.r[2], c.r[2].w[0] - 1048u);
    st8((c.r[2].w[0] + 140u), static_cast<std::uint8_t>(0u));
    st8((c.r[2].w[0] + 141u), static_cast<std::uint8_t>(0u));
    st8((c.r[2].w[0] + 142u), static_cast<std::uint8_t>(0u));
    set32(c.r[3], 0u - 1u);
    st8((c.r[2].w[0] + 192u), static_cast<std::uint8_t>(c.r[3].w[0]));
    st8((c.r[2].w[0] + 193u), static_cast<std::uint8_t>(c.r[3].w[0]));
    set32(c.r[3], 0u - 26u);
    st8((c.r[2].w[0] + 194u), static_cast<std::uint8_t>(c.r[3].w[0]));
    set32(c.r[3], ld32((c.r[28].w[0] + 13836u)));
    st32((c.r[2].w[0] + 136u), c.r[3].w[0]);
    st32((c.r[2].w[0] + 188u), c.r[3].w[0]);
    set32(c.r[2], 0u + 200u);
    st32((c.r[4].w[0]), c.r[2].w[0]);
    c.budget -= 16;
    { const bool t = 0ull == 0ull; st32((c.r[4].w[0] + 4u), 0u);  if (t) { goto L_0029893C; } }
L_00298930:
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x00298938u);  if (depth < kMaxDepth) unit_0066(c, 34u, depth + 1u); else { c.pc = 0x00298534u; return; } if (c.pc != 0x00298938u) [[unlikely]] return; }
L_00298938:
    c.r[31].d[0] = ld64((c.r[29].w[0]));
    c.budget -= 1;
L_0029893C:
    c.budget -= 2;
    { const std::uint32_t t = c.r[31].w[0]; set32(c.r[29], c.r[29].w[0] + 16u);  c.pc = t; return; }
L_00298944:
    set32(c.r[29], c.r[29].w[0] - 16u);
    st64((c.r[29].w[0]), c.r[31].d[0]);
    set32(c.r[3], ld32((c.r[5].w[0])));
    set32(c.r[2], 0u + 200u);
    c.budget -= 6;
    { const bool t = c.r[3].d[0] != c.r[2].d[0]; c.r[31].d[0] = ld64((c.r[29].w[0]));  if (t) { goto L_00298968; } }
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x00298964u);  if (depth < kMaxDepth) unit_0066(c, 48u, depth + 1u); else { c.pc = 0x0029876Cu; return; } if (c.pc != 0x00298964u) [[unlikely]] return; }
L_00298964:
    c.r[31].d[0] = ld64((c.r[29].w[0]));
    c.budget -= 1;
L_00298968:
    c.budget -= 2;
    { const std::uint32_t t = c.r[31].w[0]; set32(c.r[29], c.r[29].w[0] + 16u);  c.pc = t; return; }
L_00298970:
    set32(c.r[29], c.r[29].w[0] - 16u);
    st64((c.r[29].w[0]), c.r[31].d[0]);
    c.budget -= 4;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x00298980u);  if (depth < kMaxDepth) unit_0065(c, 277u, depth + 1u); else { c.pc = 0x00297364u; return; } if (c.pc != 0x00298980u) [[unlikely]] return; }
L_00298980:
    c.r[31].d[0] = ld64((c.r[29].w[0]));
    c.budget -= 3;
    { const std::uint32_t t = c.r[31].w[0]; set32(c.r[29], c.r[29].w[0] + 16u);  c.pc = t; return; }
L_0029898C:
    set32(c.r[29], c.r[29].w[0] - 16u);
    st64((c.r[29].w[0]), c.r[16].d[0]);
    st64((c.r[29].w[0] + 8u), c.r[31].d[0]);
    c.budget -= 5;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002989A0u); c.r[16].d[0] = c.r[4].d[0] + 0ull;  if (depth < kMaxDepth) unit_0066(c, 58u, depth + 1u); else { c.pc = 0x002988C8u; return; } if (c.pc != 0x002989A0u) [[unlikely]] return; }
L_002989A0:
    set32(c.r[2], ld32((c.r[16].w[0])));
    c.r[2].d[0] = c.r[2].d[0] ^ 300ull;
    c.r[2].d[0] = c.r[2].d[0] < static_cast<std::uint64_t>(1ll) ? 1ull : 0ull;
    c.r[16].d[0] = ld64((c.r[29].w[0]));
    c.r[31].d[0] = ld64((c.r[29].w[0] + 8u));
    c.budget -= 7;
    { const std::uint32_t t = c.r[31].w[0]; set32(c.r[29], c.r[29].w[0] + 16u);  c.pc = t; return; }
L_002989BC:
    set32(c.r[29], c.r[29].w[0] - 16u);
    st64((c.r[29].w[0]), c.r[31].d[0]);
    c.budget -= 4;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002989CCu);  if (depth < kMaxDepth) unit_0066(c, 60u, depth + 1u); else { c.pc = 0x00298944u; return; } if (c.pc != 0x002989CCu) [[unlikely]] return; }
L_002989CC:
    c.r[31].d[0] = ld64((c.r[29].w[0]));
    c.budget -= 3;
    { const std::uint32_t t = c.r[31].w[0]; set32(c.r[29], c.r[29].w[0] + 16u);  c.pc = t; return; }
L_002989D8:
    set32(c.r[29], c.r[29].w[0] - 96u);
    st64((c.r[29].w[0] + 40u), c.r[5].d[0]);
    st64((c.r[29].w[0] + 48u), c.r[6].d[0]);
    st64((c.r[29].w[0] + 56u), c.r[7].d[0]);
    st64((c.r[29].w[0] + 64u), c.r[8].d[0]);
    st64((c.r[29].w[0] + 72u), c.r[9].d[0]);
    st64((c.r[29].w[0] + 80u), c.r[10].d[0]);
    st64((c.r[29].w[0] + 88u), c.r[11].d[0]);
    st32((c.r[29].w[0] + 8u), c.f[12]);
    st32((c.r[29].w[0] + 12u), c.f[13]);
    st32((c.r[29].w[0] + 16u), c.f[14]);
    st32((c.r[29].w[0] + 20u), c.f[15]);
    st32((c.r[29].w[0] + 24u), c.f[16]);
    st32((c.r[29].w[0] + 28u), c.f[17]);
    st32((c.r[29].w[0] + 32u), c.f[18]);
    st32((c.r[29].w[0] + 36u), c.f[19]);
    c.budget -= 18;
    { const std::uint32_t t = c.r[31].w[0]; set32(c.r[29], c.r[29].w[0] + 96u);  c.pc = t; return; }
L_00298A20:
    set32(c.r[29], c.r[29].w[0] - 16u);
    st64((c.r[29].w[0]), c.r[31].d[0]);
    st32((c.r[4].w[0]), 0u);
    st32((c.r[4].w[0] + 4u), 0u);
    c.budget -= 6;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x00298A38u); set32(c.r[4], c.r[4].w[0] + 32u);  if (depth < kMaxDepth) unit_0066(c, 62u, depth + 1u); else { c.pc = 0x00298970u; return; } if (c.pc != 0x00298A38u) [[unlikely]] return; }
L_00298A38:
    set32(c.r[4], 0u + 1u);
    c.budget -= 3;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x00298A44u); set32(c.r[5], 0u + 7u);  if (depth < kMaxDepth) unit_0028(c, 277u, depth + 1u); else { c.pc = 0x001A3674u; return; } if (c.pc != 0x00298A44u) [[unlikely]] return; }
L_00298A44:
    c.r[31].d[0] = ld64((c.r[29].w[0]));
    c.budget -= 3;
    { const std::uint32_t t = c.r[31].w[0]; set32(c.r[29], c.r[29].w[0] + 16u);  c.pc = t; return; }
L_00298A50:
    c.r[2].sd[0] = static_cast<std::int32_t>(0x00DF0000u);
    c.budget -= 3;
    { const std::uint32_t t = c.r[31].w[0]; set32(c.r[2], c.r[2].w[0] - 5248u);  c.pc = t; return; }
L_00298A5C:
    set32(c.r[29], c.r[29].w[0] - 16u);
    st64((c.r[29].w[0]), c.r[16].d[0]);
    st64((c.r[29].w[0] + 8u), c.r[31].d[0]);
    c.r[16].d[0] = c.r[4].d[0] + 0ull;
    set32(c.r[3], ld32((c.r[16].w[0])));
    set32(c.r[2], 0u + 100u);
    c.budget -= 8;
    if (c.r[3].d[0] != c.r[2].d[0]) { c.r[16].d[0] = ld64((c.r[29].w[0]));  goto L_00298AC4; }
    set32(c.r[3], ld32((c.r[16].w[0] + 4u)));
    set32(c.r[2], 0u + 10u);
    c.budget -= 4;
    { const bool t = c.r[3].d[0] == c.r[2].d[0];  if (t) { goto L_00298AA0; } }
    set32(c.r[2], 0u + 20u);
    c.budget -= 3;
    { const bool t = c.r[3].d[0] == c.r[2].d[0]; c.r[2].sd[0] = static_cast<std::int32_t>(0x00DF0000u);  if (t) { goto L_00298AB0; } }
    c.budget -= 2;
    { const bool t = 0ull == 0ull; c.r[16].d[0] = ld64((c.r[29].w[0]));  if (t) { goto L_00298AC4; } }
L_00298AA0:
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x00298AA8u); c.r[4].d[0] = 0ull + 0ull;  if (depth < kMaxDepth) unit_0066(c, 72u, depth + 1u); else { c.pc = 0x00298A50u; return; } if (c.pc != 0x00298AA8u) [[unlikely]] return; }
L_00298AA8:
    c.budget -= 2;
    { const bool t = 0ull == 0ull;  if (t) { goto L_00298AB4; } }
L_00298AB0:
    set32(c.r[2], c.r[2].w[0] - 5144u);
    c.budget -= 1;
L_00298AB4:
    c.r[1].sd[0] = static_cast<std::int32_t>(0x00010000u);
    set32(c.r[1], c.r[1].w[0] + c.r[16].w[0]);
    st32((c.r[1].w[0] + 9528u), c.r[2].w[0]);
    c.r[16].d[0] = ld64((c.r[29].w[0]));
    c.budget -= 4;
L_00298AC4:
    c.r[31].d[0] = ld64((c.r[29].w[0] + 8u));
    c.budget -= 3;
    { const std::uint32_t t = c.r[31].w[0]; set32(c.r[29], c.r[29].w[0] + 16u);  c.pc = t; return; }
L_00298AD0:
    set32(c.r[29], c.r[29].w[0] - 16u);
    st64((c.r[29].w[0]), c.r[16].d[0]);
    st64((c.r[29].w[0] + 8u), c.r[31].d[0]);
    c.r[16].d[0] = c.r[4].d[0] + 0ull;
    set32(c.r[2], 0u + 7u);
    c.r[1].sd[0] = static_cast<std::int32_t>(0x00010000u);
    set32(c.r[1], c.r[1].w[0] + c.r[16].w[0]);
    st16((c.r[1].w[0] + 9522u), static_cast<std::uint16_t>(c.r[2].w[0]));
    set32(c.r[2], 0u - 1u);
    c.r[1].sd[0] = static_cast<std::int32_t>(0x00010000u);
    set32(c.r[1], c.r[1].w[0] + c.r[16].w[0]);
    c.budget -= 13;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x00298B04u); st16((c.r[1].w[0] + 9524u), static_cast<std::uint16_t>(c.r[2].w[0]));  if (depth < kMaxDepth) unit_0066(c, 73u, depth + 1u); else { c.pc = 0x00298A5Cu; return; } if (c.pc != 0x00298B04u) [[unlikely]] return; }
L_00298B04:
    set32(c.r[2], 0u + 4098u);
    c.r[1].sd[0] = static_cast<std::int32_t>(0x00010000u);
    set32(c.r[1], c.r[1].w[0] + c.r[16].w[0]);
    st16((c.r[1].w[0] + 9520u), static_cast<std::uint16_t>(c.r[2].w[0]));
    c.r[4].sd[0] = static_cast<std::int32_t>(0x00010000u);
    c.r[4].d[0] = c.r[4].d[0] | 9520ull;
    set32(c.r[4], c.r[4].w[0] + c.r[16].w[0]);
    c.budget -= 9;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x00298B28u); set32(c.r[5], 0u + 1u);  if (depth < kMaxDepth) unit_0028(c, 44u, depth + 1u); else { c.pc = 0x001A00D8u; return; } if (c.pc != 0x00298B28u) [[unlikely]] return; }
L_00298B28:
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x00298B30u); set32(c.r[4], 0u + 4u);  if (depth < kMaxDepth) unit_0027(c, 363u, depth + 1u); else { c.pc = 0x0019FF2Cu; return; } if (c.pc != 0x00298B30u) [[unlikely]] return; }
L_00298B30:
    c.r[16].d[0] = ld64((c.r[29].w[0]));
    c.r[31].d[0] = ld64((c.r[29].w[0] + 8u));
    c.budget -= 4;
    { const std::uint32_t t = c.r[31].w[0]; set32(c.r[29], c.r[29].w[0] + 16u);  c.pc = t; return; }
L_00298B40:
    set32(c.r[29], c.r[29].w[0] - 16u);
    st64((c.r[29].w[0]), c.r[16].d[0]);
    st64((c.r[29].w[0] + 8u), c.r[31].d[0]);
    c.r[16].d[0] = c.r[4].d[0] + 0ull;
    set32(c.r[3], ld32((c.r[16].w[0] + 4u)));
    set32(c.r[2], 0u + 10u);
    c.budget -= 8;
    { const bool t = c.r[3].d[0] == c.r[2].d[0]; c.r[2].d[0] = c.r[3].sd[0] < 11ll ? 1ull : 0ull;  if (t) { goto L_00298B94; } }
    c.budget -= 2;
    if (c.r[2].d[0] == 0ull) { set32(c.r[2], 0u + 20u);  goto L_00298B78; }
    c.budget -= 2;
    { const bool t = c.r[3].d[0] == 0ull; set32(c.r[2], 0u + 10u);  if (t) { goto L_00298B90; } }
    c.budget -= 2;
    { const bool t = 0ull == 0ull; c.r[16].d[0] = ld64((c.r[29].w[0]));  if (t) { goto L_00298BD4; } }
L_00298B78:
    c.budget -= 2;
    { const bool t = c.r[3].d[0] == c.r[2].d[0]; set32(c.r[2], 0u + 21u);  if (t) { goto L_00298B9C; } }
    c.budget -= 2;
    { const bool t = c.r[3].d[0] == c.r[2].d[0];  if (t) { goto L_00298BB0; } }
    c.budget -= 2;
    { const bool t = 0ull == 0ull; c.r[16].d[0] = ld64((c.r[29].w[0]));  if (t) { goto L_00298BD4; } }
L_00298B90:
    st32((c.r[16].w[0] + 4u), c.r[2].w[0]);
    c.budget -= 1;
L_00298B94:
    set32(c.r[2], 0u + 20u);
    st32((c.r[16].w[0] + 4u), c.r[2].w[0]);
    c.budget -= 2;
L_00298B9C:
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x00298BA4u); c.r[4].d[0] = c.r[16].d[0] + 0ull;  if (depth < kMaxDepth) unit_0066(c, 75u, depth + 1u); else { c.pc = 0x00298AD0u; return; } if (c.pc != 0x00298BA4u) [[unlikely]] return; }
L_00298BA4:
    set32(c.r[2], 0u + 21u);
    c.budget -= 3;
    { const bool t = 0ull == 0ull; st32((c.r[16].w[0] + 4u), c.r[2].w[0]);  if (t) { goto L_00298BD0; } }
L_00298BB0:
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x00298BB8u);  if (depth < kMaxDepth) unit_0027(c, 322u, depth + 1u); else { c.pc = 0x0019F7F0u; return; } if (c.pc != 0x00298BB8u) [[unlikely]] return; }
L_00298BB8:
    set32(c.r[3], 0u + 2u);
    c.budget -= 3;
    if (c.r[2].d[0] != c.r[3].d[0]) { c.r[16].d[0] = ld64((c.r[29].w[0]));  goto L_00298BD4; }
    set32(c.r[2], 0u + 200u);
    st32((c.r[16].w[0]), c.r[2].w[0]);
    st32((c.r[16].w[0] + 4u), 0u);
    c.budget -= 3;
L_00298BD0:
    c.r[16].d[0] = ld64((c.r[29].w[0]));
    c.budget -= 1;
L_00298BD4:
    c.r[31].d[0] = ld64((c.r[29].w[0] + 8u));
    c.budget -= 3;
    { const std::uint32_t t = c.r[31].w[0]; set32(c.r[29], c.r[29].w[0] + 16u);  c.pc = t; return; }
L_00298BE0:
    set32(c.r[29], c.r[29].w[0] - 16u);
    st64((c.r[29].w[0]), c.r[31].d[0]);
    set32(c.r[3], ld32((c.r[5].w[0] + 4u)));
    c.r[2].d[0] = c.r[3].sd[0] < 22ll ? 1ull : 0ull;
    c.budget -= 6;
    if (c.r[2].d[0] == 0ull) { c.r[31].d[0] = ld64((c.r[29].w[0]));  goto L_00298C10; }
    c.r[2].d[0] = c.r[3].sd[0] < 20ll ? 1ull : 0ull;
    c.budget -= 3;
    if (c.r[2].d[0] != 0ull) { c.r[31].d[0] = ld64((c.r[29].w[0]));  goto L_00298C10; }
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x00298C0Cu);  if (depth < kMaxDepth) unit_0027(c, 312u, depth + 1u); else { c.pc = 0x0019F678u; return; } if (c.pc != 0x00298C0Cu) [[unlikely]] return; }
L_00298C0C:
    c.r[31].d[0] = ld64((c.r[29].w[0]));
    c.budget -= 1;
L_00298C10:
    c.budget -= 2;
    { const std::uint32_t t = c.r[31].w[0]; set32(c.r[29], c.r[29].w[0] + 16u);  c.pc = t; return; }
L_00298C18:
    set32(c.r[29], c.r[29].w[0] - 32u);
    st64((c.r[29].w[0]), c.r[16].d[0]);
    st64((c.r[29].w[0] + 8u), c.r[17].d[0]);
    st64((c.r[29].w[0] + 16u), c.r[31].d[0]);
    c.r[17].d[0] = c.r[4].d[0] + 0ull;
    set32(c.r[3], ld32((c.r[17].w[0] + 4u)));
    c.budget -= 8;
    { const bool t = c.r[3].d[0] == 0ull; set32(c.r[2], 0u + 10u);  if (t) { goto L_00298C48; } }
    c.budget -= 2;
    { const bool t = c.r[3].d[0] == c.r[2].d[0]; c.r[16].d[0] = ld64((c.r[29].w[0]));  if (t) { goto L_00298C88; } }
    c.budget -= 2;
    { const bool t = 0ull == 0ull; c.r[17].d[0] = ld64((c.r[29].w[0] + 8u));  if (t) { goto L_00298CE4; } }
L_00298C48:
    c.r[16].sd[0] = static_cast<std::int32_t>(0x00010000u);
    c.r[16].d[0] = c.r[16].d[0] | 9536ull;
    set32(c.r[16], c.r[16].w[0] + c.r[17].w[0]);
    c.budget -= 5;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x00298C5Cu); c.r[4].d[0] = c.r[16].d[0] + 0ull;  if (depth < kMaxDepth) unit_0028(c, 112u, depth + 1u); else { c.pc = 0x001A0CD8u; return; } if (c.pc != 0x00298C5Cu) [[unlikely]] return; }
L_00298C5C:
    c.r[4].d[0] = c.r[16].d[0] + 0ull;
    c.r[5].sd[0] = static_cast<std::int32_t>(0x00C20000u);
    set32(c.r[5], c.r[5].w[0] + 26376u);
    c.r[6].d[0] = 0ull + 0ull;
    c.budget -= 6;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x00298C74u); c.r[7].d[0] = 0ull + 0ull;  if (depth < kMaxDepth) unit_0028(c, 232u, depth + 1u); else { c.pc = 0x001A2EECu; return; } if (c.pc != 0x00298C74u) [[unlikely]] return; }
L_00298C74:
    c.r[4].d[0] = c.r[16].d[0] + 0ull;
    c.budget -= 3;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x00298C80u); set32(c.r[5], 0u + 3u);  if (depth < kMaxDepth) unit_0028(c, 124u, depth + 1u); else { c.pc = 0x001A0F84u; return; } if (c.pc != 0x00298C80u) [[unlikely]] return; }
L_00298C80:
    set32(c.r[2], 0u + 10u);
    st32((c.r[17].w[0] + 4u), c.r[2].w[0]);
    c.budget -= 2;
L_00298C88:
    c.r[16].sd[0] = static_cast<std::int32_t>(0x00010000u);
    c.r[16].d[0] = c.r[16].d[0] | 9536ull;
    set32(c.r[16], c.r[16].w[0] + c.r[17].w[0]);
    c.budget -= 5;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x00298C9Cu); c.r[4].d[0] = c.r[16].d[0] + 0ull;  if (depth < kMaxDepth) unit_0028(c, 146u, depth + 1u); else { c.pc = 0x001A136Cu; return; } if (c.pc != 0x00298C9Cu) [[unlikely]] return; }
L_00298C9C:
    set32(c.r[3], 0u + 1u);
    c.budget -= 3;
    { const bool t = c.r[2].d[0] != c.r[3].d[0]; st32((c.r[17].w[0] + 12u), c.r[2].w[0]);  if (t) { goto L_00298CC0; } }
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x00298CB0u); c.r[4].d[0] = c.r[16].d[0] + 0ull;  if (depth < kMaxDepth) unit_0028(c, 245u, depth + 1u); else { c.pc = 0x001A31A4u; return; } if (c.pc != 0x00298CB0u) [[unlikely]] return; }
L_00298CB0:
    c.budget -= 2;
    { const bool t = c.r[2].d[0] != 0ull; st32((c.r[17].w[0] + 8u), c.r[2].w[0]);  if (t) { goto L_00298CD0; } }
    c.budget -= 2;
    { const bool t = 0ull == 0ull; set32(c.r[2], 0u + 300u);  if (t) { goto L_00298CD4; } }
L_00298CC0:
    set32(c.r[3], ld32((c.r[17].w[0] + 12u)));
    set32(c.r[2], 0u + 2u);
    c.budget -= 4;
    { const bool t = c.r[3].d[0] != c.r[2].d[0]; c.r[16].d[0] = ld64((c.r[29].w[0]));  if (t) { goto L_00298CE0; } }
L_00298CD0:
    set32(c.r[2], 0u + 400u);
    c.budget -= 1;
L_00298CD4:
    st32((c.r[17].w[0]), c.r[2].w[0]);
    st32((c.r[17].w[0] + 4u), 0u);
    c.r[16].d[0] = ld64((c.r[29].w[0]));
    c.budget -= 3;
L_00298CE0:
    c.r[17].d[0] = ld64((c.r[29].w[0] + 8u));
    c.budget -= 1;
L_00298CE4:
    c.r[31].d[0] = ld64((c.r[29].w[0] + 16u));
    c.budget -= 3;
    { const std::uint32_t t = c.r[31].w[0]; set32(c.r[29], c.r[29].w[0] + 32u);  c.pc = t; return; }
L_00298CF0:
    set32(c.r[29], c.r[29].w[0] - 16u);
    st64((c.r[29].w[0]), c.r[31].d[0]);
    set32(c.r[3], ld32((c.r[5].w[0] + 4u)));
    set32(c.r[2], 0u + 10u);
    c.budget -= 6;
    if (c.r[3].d[0] != c.r[2].d[0]) { c.r[31].d[0] = ld64((c.r[29].w[0]));  goto L_00298D1C; }
    c.r[1].sd[0] = static_cast<std::int32_t>(0x00010000u);
    c.r[1].d[0] = c.r[1].d[0] | 9536ull;
    c.budget -= 4;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x00298D18u); set32(c.r[5], c.r[1].w[0] + c.r[5].w[0]);  if (depth < kMaxDepth) unit_0028(c, 167u, depth + 1u); else { c.pc = 0x001A1F20u; return; } if (c.pc != 0x00298D18u) [[unlikely]] return; }
L_00298D18:
    c.r[31].d[0] = ld64((c.r[29].w[0]));
    c.budget -= 1;
L_00298D1C:
    c.budget -= 2;
    { const std::uint32_t t = c.r[31].w[0]; set32(c.r[29], c.r[29].w[0] + 16u);  c.pc = t; return; }
L_00298D24:
    set32(c.r[29], c.r[29].w[0] - 16u);
    st64((c.r[29].w[0]), c.r[16].d[0]);
    st64((c.r[29].w[0] + 8u), c.r[31].d[0]);
    c.r[16].d[0] = c.r[4].d[0] + 0ull;
    set32(c.r[3], ld32((c.r[16].w[0] + 4u)));
    c.budget -= 7;
    { const bool t = c.r[3].d[0] == 0ull; set32(c.r[2], 0u + 10u);  if (t) { goto L_00298D50; } }
    c.budget -= 2;
    { const bool t = c.r[3].d[0] == c.r[2].d[0];  if (t) { goto L_00298D60; } }
    c.budget -= 2;
    { const bool t = 0ull == 0ull; c.r[16].d[0] = ld64((c.r[29].w[0]));  if (t) { goto L_00298D84; } }
L_00298D50:
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x00298D58u); set32(c.r[4], c.r[16].w[0] + 32u);  if (depth < kMaxDepth) unit_0066(c, 62u, depth + 1u); else { c.pc = 0x00298970u; return; } if (c.pc != 0x00298D58u) [[unlikely]] return; }
L_00298D58:
    set32(c.r[2], 0u + 10u);
    st32((c.r[16].w[0] + 4u), c.r[2].w[0]);
    c.budget -= 2;
L_00298D60:
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x00298D68u); set32(c.r[4], c.r[16].w[0] + 32u);  if (depth < kMaxDepth) unit_0066(c, 64u, depth + 1u); else { c.pc = 0x0029898Cu; return; } if (c.pc != 0x00298D68u) [[unlikely]] return; }
L_00298D68:
    set32(c.r[3], 0u + 1u);
    c.budget -= 3;
    if (c.r[2].d[0] != c.r[3].d[0]) { c.r[16].d[0] = ld64((c.r[29].w[0]));  goto L_00298D84; }
    set32(c.r[2], 0u + 400u);
    st32((c.r[16].w[0]), c.r[2].w[0]);
    st32((c.r[16].w[0] + 4u), 0u);
    c.r[16].d[0] = ld64((c.r[29].w[0]));
    c.budget -= 4;
L_00298D84:
    c.r[31].d[0] = ld64((c.r[29].w[0] + 8u));
    c.budget -= 3;
    { const std::uint32_t t = c.r[31].w[0]; set32(c.r[29], c.r[29].w[0] + 16u);  c.pc = t; return; }
L_00298D90:
    set32(c.r[29], c.r[29].w[0] - 16u);
    st64((c.r[29].w[0]), c.r[31].d[0]);
    set32(c.r[3], ld32((c.r[5].w[0] + 4u)));
    set32(c.r[2], 0u + 10u);
    c.budget -= 6;
    if (c.r[3].d[0] != c.r[2].d[0]) { c.r[31].d[0] = ld64((c.r[29].w[0]));  goto L_00298DB4; }
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x00298DB0u); set32(c.r[5], c.r[5].w[0] + 32u);  if (depth < kMaxDepth) unit_0066(c, 66u, depth + 1u); else { c.pc = 0x002989BCu; return; } if (c.pc != 0x00298DB0u) [[unlikely]] return; }
L_00298DB0:
    c.r[31].d[0] = ld64((c.r[29].w[0]));
    c.budget -= 1;
L_00298DB4:
    c.budget -= 2;
    { const std::uint32_t t = c.r[31].w[0]; set32(c.r[29], c.r[29].w[0] + 16u);  c.pc = t; return; }
L_00298DBC:
    set32(c.r[29], c.r[29].w[0] - 16u);
    st64((c.r[29].w[0]), c.r[31].d[0]);
    set32(c.r[3], ld32((c.r[4].w[0])));
    set32(c.r[2], 0u + 200u);
    c.budget -= 6;
    { const bool t = c.r[3].d[0] == c.r[2].d[0]; c.r[2].d[0] = c.r[3].sd[0] < 201ll ? 1ull : 0ull;  if (t) { goto L_00298E20; } }
    c.budget -= 2;
    { const bool t = c.r[2].d[0] == 0ull; set32(c.r[2], 0u + 300u);  if (t) { goto L_00298DF4; } }
    c.budget -= 2;
    { const bool t = c.r[3].d[0] == 0ull; set32(c.r[2], 0u + 100u);  if (t) { goto L_00298E04; } }
    c.budget -= 2;
    { const bool t = c.r[3].d[0] == c.r[2].d[0];  if (t) { goto L_00298E10; } }
    c.budget -= 2;
    { const bool t = 0ull == 0ull; c.r[31].d[0] = ld64((c.r[29].w[0]));  if (t) { goto L_00298E3C; } }
L_00298DF4:
    c.budget -= 2;
    { const bool t = c.r[3].d[0] == c.r[2].d[0]; c.r[31].d[0] = ld64((c.r[29].w[0]));  if (t) { goto L_00298E30; } }
    c.budget -= 2;
    { const bool t = 0ull == 0ull;  if (t) { goto L_00298E3C; } }
L_00298E04:
    st32((c.r[4].w[0]), c.r[2].w[0]);
    c.budget -= 3;
    { const bool t = 0ull == 0ull; st32((c.r[4].w[0] + 4u), 0u);  if (t) { goto L_00298E38; } }
L_00298E10:
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x00298E18u);  if (depth < kMaxDepth) unit_0066(c, 79u, depth + 1u); else { c.pc = 0x00298B40u; return; } if (c.pc != 0x00298E18u) [[unlikely]] return; }
L_00298E18:
    c.budget -= 2;
    { const bool t = 0ull == 0ull; c.r[31].d[0] = ld64((c.r[29].w[0]));  if (t) { goto L_00298E3C; } }
L_00298E20:
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x00298E28u);  if (depth < kMaxDepth) unit_0066(c, 84u, depth + 1u); else { c.pc = 0x00298C18u; return; } if (c.pc != 0x00298E28u) [[unlikely]] return; }
L_00298E28:
    c.budget -= 2;
    { const bool t = 0ull == 0ull; c.r[31].d[0] = ld64((c.r[29].w[0]));  if (t) { goto L_00298E3C; } }
L_00298E30:
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x00298E38u);  if (depth < kMaxDepth) unit_0066(c, 92u, depth + 1u); else { c.pc = 0x00298D24u; return; } if (c.pc != 0x00298E38u) [[unlikely]] return; }
L_00298E38:
    c.r[31].d[0] = ld64((c.r[29].w[0]));
    c.budget -= 1;
L_00298E3C:
    c.budget -= 2;
    { const std::uint32_t t = c.r[31].w[0]; set32(c.r[29], c.r[29].w[0] + 16u);  c.pc = t; return; }
L_00298E44:
    set32(c.r[29], c.r[29].w[0] - 16u);
    st64((c.r[29].w[0]), c.r[31].d[0]);
    set32(c.r[3], ld32((c.r[5].w[0])));
    set32(c.r[2], 0u + 200u);
    c.budget -= 6;
    { const bool t = c.r[3].d[0] == c.r[2].d[0]; c.r[2].d[0] = c.r[3].sd[0] < 201ll ? 1ull : 0ull;  if (t) { goto L_00298E98; } }
    c.budget -= 2;
    { const bool t = c.r[2].d[0] == 0ull; set32(c.r[2], 0u + 300u);  if (t) { goto L_00298E78; } }
    set32(c.r[2], 0u + 100u);
    c.budget -= 3;
    { const bool t = c.r[3].d[0] == c.r[2].d[0];  if (t) { goto L_00298E88; } }
    c.budget -= 2;
    { const bool t = 0ull == 0ull; c.r[31].d[0] = ld64((c.r[29].w[0]));  if (t) { goto L_00298EB4; } }
L_00298E78:
    c.budget -= 2;
    { const bool t = c.r[3].d[0] == c.r[2].d[0]; c.r[31].d[0] = ld64((c.r[29].w[0]));  if (t) { goto L_00298EA8; } }
    c.budget -= 2;
    { const bool t = 0ull == 0ull;  if (t) { goto L_00298EB4; } }
L_00298E88:
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x00298E90u);  if (depth < kMaxDepth) unit_0066(c, 82u, depth + 1u); else { c.pc = 0x00298BE0u; return; } if (c.pc != 0x00298E90u) [[unlikely]] return; }
L_00298E90:
    c.budget -= 2;
    { const bool t = 0ull == 0ull; c.r[31].d[0] = ld64((c.r[29].w[0]));  if (t) { goto L_00298EB4; } }
L_00298E98:
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x00298EA0u);  if (depth < kMaxDepth) unit_0066(c, 90u, depth + 1u); else { c.pc = 0x00298CF0u; return; } if (c.pc != 0x00298EA0u) [[unlikely]] return; }
L_00298EA0:
    c.budget -= 2;
    { const bool t = 0ull == 0ull; c.r[31].d[0] = ld64((c.r[29].w[0]));  if (t) { goto L_00298EB4; } }
L_00298EA8:
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x00298EB0u);  if (depth < kMaxDepth) unit_0066(c, 95u, depth + 1u); else { c.pc = 0x00298D90u; return; } if (c.pc != 0x00298EB0u) [[unlikely]] return; }
L_00298EB0:
    c.r[31].d[0] = ld64((c.r[29].w[0]));
    c.budget -= 1;
L_00298EB4:
    c.budget -= 2;
    { const std::uint32_t t = c.r[31].w[0]; set32(c.r[29], c.r[29].w[0] + 16u);  c.pc = t; return; }
L_00298EBC:
    set32(c.r[29], c.r[29].w[0] - 16u);
    st64((c.r[29].w[0]), c.r[31].d[0]);
    c.budget -= 4;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x00298ECCu);  if (depth < kMaxDepth) unit_0066(c, 69u, depth + 1u); else { c.pc = 0x00298A20u; return; } if (c.pc != 0x00298ECCu) [[unlikely]] return; }
L_00298ECC:
    c.r[31].d[0] = ld64((c.r[29].w[0]));
    c.budget -= 3;
    { const std::uint32_t t = c.r[31].w[0]; set32(c.r[29], c.r[29].w[0] + 16u);  c.pc = t; return; }
L_00298ED8:
    set32(c.r[29], c.r[29].w[0] - 16u);
    st64((c.r[29].w[0]), c.r[16].d[0]);
    st64((c.r[29].w[0] + 8u), c.r[31].d[0]);
    c.budget -= 5;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x00298EECu); c.r[16].d[0] = c.r[4].d[0] + 0ull;  if (depth < kMaxDepth) unit_0066(c, 97u, depth + 1u); else { c.pc = 0x00298DBCu; return; } if (c.pc != 0x00298EECu) [[unlikely]] return; }
L_00298EEC:
    set32(c.r[2], ld32((c.r[16].w[0])));
    c.r[2].d[0] = c.r[2].d[0] ^ 400ull;
    c.r[2].d[0] = c.r[2].d[0] < static_cast<std::uint64_t>(1ll) ? 1ull : 0ull;
    c.r[16].d[0] = ld64((c.r[29].w[0]));
    c.r[31].d[0] = ld64((c.r[29].w[0] + 8u));
    c.budget -= 7;
    { const std::uint32_t t = c.r[31].w[0]; set32(c.r[29], c.r[29].w[0] + 16u);  c.pc = t; return; }
L_00298F08:
    set32(c.r[29], c.r[29].w[0] - 16u);
    st64((c.r[29].w[0]), c.r[31].d[0]);
    c.budget -= 4;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x00298F18u);  if (depth < kMaxDepth) unit_0066(c, 101u, depth + 1u); else { c.pc = 0x00298E44u; return; } if (c.pc != 0x00298F18u) [[unlikely]] return; }
L_00298F18:
    c.r[31].d[0] = ld64((c.r[29].w[0]));
    c.budget -= 3;
    { const std::uint32_t t = c.r[31].w[0]; set32(c.r[29], c.r[29].w[0] + 16u);  c.pc = t; return; }
L_00298F24:
    c.r[12].sd[0] = static_cast<std::int32_t>(0x00010000u);
    c.r[12].d[0] = c.r[12].d[0] | 29056ull;
    set32(c.r[29], c.r[29].w[0] - c.r[12].w[0]);
    set32(c.r[13], c.r[12].w[0] + c.r[29].w[0]);
    st64((c.r[13].w[0] - 32u), c.r[16].d[0]);
    st64((c.r[13].w[0] - 24u), c.r[17].d[0]);
    st64((c.r[13].w[0] - 16u), c.r[18].d[0]);
    st64((c.r[13].w[0] - 8u), c.r[31].d[0]);
    c.r[2].sd[0] = static_cast<std::int32_t>(0x00E30000u);
    set32(c.r[16], c.r[2].w[0] - 6608u);
    c.r[2].sd[0] = static_cast<std::int32_t>(0x009C0000u);
    set32(c.r[2], c.r[2].w[0] + 12696u);
    st32((c.r[2].w[0] + 4u), 0u);
    c.budget -= 15;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x00298F60u); st32((c.r[2].w[0] + 24u), 0u);  if (depth < kMaxDepth) unit_0029(c, 19u, depth + 1u); else { c.pc = 0x001A47D8u; return; } if (c.pc != 0x00298F60u) [[unlikely]] return; }
L_00298F60:
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x00298F68u); set32(c.r[17], 0u + 400u);  if (depth < kMaxDepth) unit_0004(c, 200u, depth + 1u); else { c.pc = 0x00112A88u; return; } if (c.pc != 0x00298F68u) [[unlikely]] return; }
L_00298F68:
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x00298F70u);  if (depth < kMaxDepth) unit_0027(c, 266u, depth + 1u); else { c.pc = 0x0019F140u; return; } if (c.pc != 0x00298F70u) [[unlikely]] return; }
L_00298F70:
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x00298F78u); c.r[4].d[0] = c.r[29].d[0] + 0ull;  if (depth < kMaxDepth) unit_0066(c, 105u, depth + 1u); else { c.pc = 0x00298EBCu; return; } if (c.pc != 0x00298F78u) [[unlikely]] return; }
L_00298F78:
    c.r[2].sd[0] = static_cast<std::int32_t>(0x00E30000u);
    c.budget -= 3;
    { const bool t = 0ull == 0ull; set32(c.r[18], c.r[2].w[0] - 5664u);  if (t) { goto L_00298FA8; } }
L_00298F84:
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x00298F8Cu); c.r[4].d[0] = c.r[16].d[0] + 0ull;  if (depth < kMaxDepth) unit_0028(c, 290u, depth + 1u); else { c.pc = 0x001A39E8u; return; } if (c.pc != 0x00298F8Cu) [[unlikely]] return; }
L_00298F8C:
    c.r[4].d[0] = c.r[16].d[0] + 0ull;
    c.budget -= 3;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x00298F98u); c.r[5].d[0] = c.r[29].d[0] + 0ull;  if (depth < kMaxDepth) unit_0066(c, 109u, depth + 1u); else { c.pc = 0x00298F08u; return; } if (c.pc != 0x00298F98u) [[unlikely]] return; }
L_00298F98:
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x00298FA0u); c.r[4].d[0] = c.r[16].d[0] + 0ull;  if (depth < kMaxDepth) unit_0001(c, 96u, depth + 1u); else { c.pc = 0x00104C48u; return; } if (c.pc != 0x00298FA0u) [[unlikely]] return; }
L_00298FA0:
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x00298FA8u); c.r[4].d[0] = c.r[16].d[0] + 0ull;  if (depth < kMaxDepth) unit_0001(c, 75u, depth + 1u); else { c.pc = 0x0010494Cu; return; } if (c.pc != 0x00298FA8u) [[unlikely]] return; }
L_00298FA8:
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x00298FB0u);  if (depth < kMaxDepth) unit_0001(c, 209u, depth + 1u); else { c.pc = 0x001064E4u; return; } if (c.pc != 0x00298FB0u) [[unlikely]] return; }
L_00298FB0:
    set32(c.r[2], ld32((c.r[18].w[0] + 8u)));
    c.r[2].d[0] = c.r[2].d[0] & 4ull;
    c.budget -= 4;
    if (c.r[2].d[0] != 0ull) { c.r[2].sd[0] = static_cast<std::int32_t>(0x009C0000u);  goto L_00298FE4; }
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x00298FC8u); c.r[4].d[0] = c.r[16].d[0] + 0ull;  if (depth < kMaxDepth) unit_004F(c, 362u, depth + 1u); else { c.pc = 0x0023FBE4u; return; } if (c.pc != 0x00298FC8u) [[unlikely]] return; }
L_00298FC8:
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x00298FD0u); c.r[4].d[0] = c.r[16].d[0] + 0ull;  if (depth < kMaxDepth) unit_0004(c, 176u, depth + 1u); else { c.pc = 0x001127A0u; return; } if (c.pc != 0x00298FD0u) [[unlikely]] return; }
L_00298FD0:
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x00298FD8u); c.r[4].d[0] = c.r[29].d[0] + 0ull;  if (depth < kMaxDepth) unit_0066(c, 107u, depth + 1u); else { c.pc = 0x00298ED8u; return; } if (c.pc != 0x00298FD8u) [[unlikely]] return; }
L_00298FD8:
    set32(c.r[2], ld32((c.r[29].w[0])));
    c.budget -= 3;
    { const bool t = c.r[2].d[0] != c.r[17].d[0]; c.r[2].sd[0] = static_cast<std::int32_t>(0x009C0000u);  if (t) { if (c.budget < 0 && preempt(c)) { c.pc = 0x00298F84u | kUnwind; return; } goto L_00298F84; } }
L_00298FE4:
    set32(c.r[2], c.r[2].w[0] + 12696u);
    st32((c.r[2].w[0] + 4u), 0u);
    c.budget -= 4;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x00298FF4u); st32((c.r[2].w[0] + 24u), 0u);  if (depth < kMaxDepth) unit_0029(c, 19u, depth + 1u); else { c.pc = 0x001A47D8u; return; } if (c.pc != 0x00298FF4u) [[unlikely]] return; }
L_00298FF4:
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x00298FFCu);  if (depth < kMaxDepth) unit_0027(c, 266u, depth + 1u); else { c.pc = 0x0019F140u; return; } if (c.pc != 0x00298FFCu) [[unlikely]] return; }
L_00298FFC:
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x00299004u);  if (depth < kMaxDepth) unit_0004(c, 200u, depth + 1u); else { c.pc = 0x00112A88u; return; } if (c.pc != 0x00299004u) [[unlikely]] return; }
L_00299004:
    c.r[12].sd[0] = static_cast<std::int32_t>(0x00010000u);
    c.r[12].d[0] = c.r[12].d[0] | 29056ull;
    set32(c.r[13], c.r[12].w[0] + c.r[29].w[0]);
    c.r[16].d[0] = ld64((c.r[13].w[0] - 32u));
    c.r[17].d[0] = ld64((c.r[13].w[0] - 24u));
    c.r[18].d[0] = ld64((c.r[13].w[0] - 16u));
    c.r[31].d[0] = ld64((c.r[13].w[0] - 8u));
    c.budget -= 9;
    { const std::uint32_t t = c.r[31].w[0]; set32(c.r[29], c.r[29].w[0] + c.r[12].w[0]);  c.pc = t; return; }
L_00299028:
    set32(c.r[29], c.r[29].w[0] - 32u);
    st64((c.r[29].w[0]), c.r[16].d[0]);
    st64((c.r[29].w[0] + 8u), c.r[17].d[0]);
    st64((c.r[29].w[0] + 16u), c.r[31].d[0]);
    c.r[17].d[0] = c.r[4].d[0] + 0ull;
    st32((c.r[17].w[0]), 0u);
    st32((c.r[17].w[0] + 4u), 0u);
    st32((c.r[17].w[0] + 8u), 0u);
    st32((c.r[17].w[0] + 12u), 0u);
    st32((c.r[17].w[0] + 16u), 0u);
    st32((c.r[17].w[0] + 20u), 0u);
    c.r[4].d[0] = 0ull + 0ull;
    c.r[7].d[0] = 0ull | 49872ull;
    c.r[6].d[0] = 0ull | 50064ull;
    set32(c.r[5], c.r[17].w[0] + 12u);
    set32(c.r[2], c.r[4].w[0] << 2);
    c.budget -= 16;
L_00299068:
    set32(c.r[3], c.r[2].w[0] + c.r[7].w[0]);
    set32(c.r[3], c.r[17].w[0] + c.r[3].w[0]);
    st32((c.r[3].w[0]), 0u);
    set32(c.r[2], c.r[2].w[0] + c.r[6].w[0]);
    set32(c.r[2], c.r[5].w[0] + c.r[2].w[0]);
    st32((c.r[2].w[0]), 0u);
    set32(c.r[4], c.r[4].w[0] + 1u);
    c.r[2].d[0] = c.r[4].sd[0] < 51ll ? 1ull : 0ull;
    c.budget -= 10;
    if (c.r[2].d[0] != 0ull) { set32(c.r[2], c.r[4].w[0] << 2);  if (c.budget < 0 && preempt(c)) { c.pc = 0x00299068u | kUnwind; return; } goto L_00299068; }
    set32(c.r[16], c.r[17].w[0] + 19520u);
    c.budget -= 3;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029909Cu); c.r[4].d[0] = c.r[16].d[0] + 0ull;  if (depth < kMaxDepth) unit_004D(c, 368u, depth + 1u); else { c.pc = 0x00237DA8u; return; } if (c.pc != 0x0029909Cu) [[unlikely]] return; }
L_0029909C:
    c.r[4].d[0] = c.r[16].d[0] + 0ull;
    c.r[5].sd[0] = static_cast<std::int32_t>(0x00E00000u);
    c.budget -= 4;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002990ACu); set32(c.r[5], c.r[5].w[0] + 3120u);  if (depth < kMaxDepth) unit_004D(c, 383u, depth + 1u); else { c.pc = 0x00237EC8u; return; } if (c.pc != 0x002990ACu) [[unlikely]] return; }
L_002990AC:
    set32(c.r[2], 0u + 131u);
    st16((c.r[17].w[0] + 19524u), static_cast<std::uint16_t>(c.r[2].w[0]));
    set32(c.r[2], 0u + 344u);
    st16((c.r[17].w[0] + 19526u), static_cast<std::uint16_t>(c.r[2].w[0]));
    c.r[2].d[0] = ld16((c.r[17].w[0] + 19546u));
    st16((c.r[17].w[0] + 19528u), static_cast<std::uint16_t>(c.r[2].w[0]));
    c.r[2].d[0] = ld16((c.r[17].w[0] + 19548u));
    st16((c.r[17].w[0] + 19530u), static_cast<std::uint16_t>(c.r[2].w[0]));
    c.r[2].d[0] = ld8((c.r[17].w[0] + 19551u));
    st8((c.r[17].w[0] + 19532u), static_cast<std::uint8_t>(c.r[2].w[0]));
    st16((c.r[16].w[0]), static_cast<std::uint16_t>(0u));
    st8((c.r[17].w[0] + 19533u), static_cast<std::uint8_t>(0u));
    set32(c.r[3], 0u + 1u);
    st16((c.r[17].w[0] + 19522u), static_cast<std::uint16_t>(c.r[3].w[0]));
    set32(c.r[2], 0u + 12u);
    st16((c.r[16].w[0]), static_cast<std::uint16_t>(c.r[2].w[0]));
    st8((c.r[17].w[0] + 19533u), static_cast<std::uint8_t>(c.r[3].w[0]));
    st8((c.r[17].w[0] + 19552u), static_cast<std::uint8_t>(0u));
    c.r[16].d[0] = ld64((c.r[29].w[0]));
    c.r[17].d[0] = ld64((c.r[29].w[0] + 8u));
    c.r[31].d[0] = ld64((c.r[29].w[0] + 16u));
    c.budget -= 23;
    { const std::uint32_t t = c.r[31].w[0]; set32(c.r[29], c.r[29].w[0] + 32u);  c.pc = t; return; }
L_00299108:
    st32((c.r[4].w[0] + 4u), 0u);
    set32(c.r[3], ld32((c.r[4].w[0] + 19512u)));
    c.r[5].d[0] = 0ull + 0ull;
    c.r[2].sd[0] = static_cast<std::int16_t>(ld16((c.r[4].w[0] + 19540u)));
    c.budget -= 6;
    { const bool t = c.r[2].sd[0] <= 0; c.r[6].d[0] = 0ull + 0ull;  if (t) { goto L_00299174; } }
L_00299120:
    st32((c.r[3].w[0]), c.r[5].w[0]);
    st32((c.r[3].w[0] + 4u), 0u);
    st32((c.r[3].w[0] + 8u), c.r[5].w[0]);
    set32(c.r[3], c.r[3].w[0] + 12u);
    set32(c.r[5], c.r[5].w[0] + 1u);
    c.r[2].sd[0] = static_cast<std::int16_t>(ld16((c.r[4].w[0] + 19540u)));
    c.r[2].d[0] = c.r[5].sd[0] < c.r[2].sd[0] ? 1ull : 0ull;
    c.budget -= 9;
    { const bool t = c.r[2].d[0] != 0ull; set32(c.r[6], c.r[6].w[0] + 1u);  if (t) { if (c.budget < 0 && preempt(c)) { c.pc = 0x00299120u | kUnwind; return; } goto L_00299120; } }
    c.r[2].sd[0] = static_cast<std::int16_t>(ld16((c.r[4].w[0] + 19540u)));
    c.r[2].d[0] = c.r[6].sd[0] < c.r[2].sd[0] ? 1ull : 0ull;
    c.budget -= 4;
    { const bool t = c.r[2].d[0] == 0ull;  if (t) { goto L_00299174; } }
    set32(c.r[5], 0u - 1u);
    c.budget -= 1;
L_00299158:
    st32((c.r[3].w[0]), c.r[5].w[0]);
    st32((c.r[3].w[0] + 4u), 0u);
    set32(c.r[6], c.r[6].w[0] + 1u);
    c.r[2].sd[0] = static_cast<std::int16_t>(ld16((c.r[4].w[0] + 19540u)));
    c.r[2].d[0] = c.r[6].sd[0] < c.r[2].sd[0] ? 1ull : 0ull;
    c.budget -= 7;
    { const bool t = c.r[2].d[0] != 0ull; set32(c.r[3], c.r[3].w[0] + 12u);  if (t) { if (c.budget < 0 && preempt(c)) { c.pc = 0x00299158u | kUnwind; return; } goto L_00299158; } }
L_00299174:
    c.budget -= 2;
    { const std::uint32_t t = c.r[31].w[0];  c.pc = t; return; }
L_0029917C:
    set32(c.r[29], c.r[29].w[0] - 32u);
    st64((c.r[29].w[0]), c.r[16].d[0]);
    st64((c.r[29].w[0] + 8u), c.r[17].d[0]);
    st64((c.r[29].w[0] + 16u), c.r[31].d[0]);
    c.r[2].sd[0] = static_cast<std::int32_t>(0x00DF0000u);
    set32(c.r[2], c.r[2].w[0] - 4976u);
    c.r[17].d[0] = c.r[4].d[0] + 0ull;
    st32((c.r[17].w[0] + 19548u), c.r[2].w[0]);
    set32(c.r[6], ld32((c.r[17].w[0] + 19512u)));
    c.r[7].d[0] = 0ull + 0ull;
    c.r[2].sd[0] = static_cast<std::int16_t>(ld16((c.r[17].w[0] + 19540u)));
    c.budget -= 13;
    { const bool t = c.r[2].sd[0] <= 0; c.r[5].d[0] = 0ull + 0ull;  if (t) { goto L_0029937C; } }
    c.r[2].sd[0] = static_cast<std::int32_t>(0x00310000u);
    set32(c.r[12], c.r[2].w[0] + 27632u);
    c.r[2].sd[0] = static_cast<std::int32_t>(0x00310000u);
    set32(c.r[11], c.r[2].w[0] + 27684u);
    c.r[2].sd[0] = static_cast<std::int32_t>(0x00310000u);
    set32(c.r[10], c.r[2].w[0] + 27788u);
    c.r[2].sd[0] = static_cast<std::int32_t>(0x00DF0000u);
    set32(c.r[9], c.r[2].w[0] - 4960u);
    c.r[2].sd[0] = static_cast<std::int32_t>(0x00E00000u);
    set32(c.r[8], c.r[2].w[0] + 3128u);
    c.budget -= 10;
L_002991D8:
    set32(c.r[2], ld32((c.r[6].w[0])));
    c.budget -= 3;
    { const bool t = c.r[2].sd[0] < 0; set32(c.r[7], c.r[7].w[0] + 1u);  if (t) { goto L_0029936C; } }
    c.r[3].sd[0] = static_cast<std::int8_t>(ld8((c.r[17].w[0] + 19542u)));
    mmi::mult(c, 0, c.r[5].w[0], c.r[3].w[0]);
    c.r[3].d[0] = c.lo.d[0];
    set32(c.r[2], c.r[3].w[0] << 1);
    set32(c.r[2], c.r[2].w[0] + c.r[3].w[0]);
    set32(c.r[2], c.r[2].w[0] << 2);
    set32(c.r[2], c.r[2].w[0] + c.r[3].w[0]);
    set32(c.r[2], c.r[2].w[0] << 2);
    set32(c.r[3], ld32((c.r[17].w[0] + 19532u)));
    set32(c.r[2], c.r[2].w[0] + c.r[3].w[0]);
    ldl(c.r[3], (c.r[12].w[0] + 7u));
    ldr(c.r[3], (c.r[12].w[0]));
    ldl(c.r[4], (c.r[12].w[0] + 15u));
    ldr(c.r[4], (c.r[12].w[0] + 8u));
    ldl(c.r[13], (c.r[12].w[0] + 23u));
    ldr(c.r[13], (c.r[12].w[0] + 16u));
    ldl(c.r[14], (c.r[12].w[0] + 31u));
    ldr(c.r[14], (c.r[12].w[0] + 24u));
    sdl(c.r[3], (c.r[2].w[0] + 7u));
    sdr(c.r[3], (c.r[2].w[0]));
    sdl(c.r[4], (c.r[2].w[0] + 15u));
    sdr(c.r[4], (c.r[2].w[0] + 8u));
    sdl(c.r[13], (c.r[2].w[0] + 23u));
    sdr(c.r[13], (c.r[2].w[0] + 16u));
    sdl(c.r[14], (c.r[2].w[0] + 31u));
    sdr(c.r[14], (c.r[2].w[0] + 24u));
    ldl(c.r[3], (c.r[12].w[0] + 39u));
    ldr(c.r[3], (c.r[12].w[0] + 32u));
    ldl(c.r[4], (c.r[12].w[0] + 47u));
    ldr(c.r[4], (c.r[12].w[0] + 40u));
    set32(c.r[13], ld32((c.r[12].w[0] + 48u)));
    sdl(c.r[3], (c.r[2].w[0] + 39u));
    sdr(c.r[3], (c.r[2].w[0] + 32u));
    sdl(c.r[4], (c.r[2].w[0] + 47u));
    sdr(c.r[4], (c.r[2].w[0] + 40u));
    st32((c.r[2].w[0] + 48u), c.r[13].w[0]);
    ldl(c.r[3], (c.r[11].w[0] + 7u));
    ldr(c.r[3], (c.r[11].w[0]));
    ldl(c.r[4], (c.r[11].w[0] + 15u));
    ldr(c.r[4], (c.r[11].w[0] + 8u));
    ldl(c.r[13], (c.r[11].w[0] + 23u));
    ldr(c.r[13], (c.r[11].w[0] + 16u));
    ldl(c.r[14], (c.r[11].w[0] + 31u));
    ldr(c.r[14], (c.r[11].w[0] + 24u));
    sdl(c.r[3], (c.r[2].w[0] + 59u));
    sdr(c.r[3], (c.r[2].w[0] + 52u));
    sdl(c.r[4], (c.r[2].w[0] + 67u));
    sdr(c.r[4], (c.r[2].w[0] + 60u));
    sdl(c.r[13], (c.r[2].w[0] + 75u));
    sdr(c.r[13], (c.r[2].w[0] + 68u));
    sdl(c.r[14], (c.r[2].w[0] + 83u));
    sdr(c.r[14], (c.r[2].w[0] + 76u));
    ldl(c.r[3], (c.r[11].w[0] + 39u));
    ldr(c.r[3], (c.r[11].w[0] + 32u));
    ldl(c.r[4], (c.r[11].w[0] + 47u));
    ldr(c.r[4], (c.r[11].w[0] + 40u));
    set32(c.r[13], ld32((c.r[11].w[0] + 48u)));
    sdl(c.r[3], (c.r[2].w[0] + 91u));
    sdr(c.r[3], (c.r[2].w[0] + 84u));
    sdl(c.r[4], (c.r[2].w[0] + 99u));
    sdr(c.r[4], (c.r[2].w[0] + 92u));
    st32((c.r[2].w[0] + 100u), c.r[13].w[0]);
    ldl(c.r[3], (c.r[10].w[0] + 7u));
    ldr(c.r[3], (c.r[10].w[0]));
    ldl(c.r[4], (c.r[10].w[0] + 15u));
    ldr(c.r[4], (c.r[10].w[0] + 8u));
    ldl(c.r[13], (c.r[10].w[0] + 23u));
    ldr(c.r[13], (c.r[10].w[0] + 16u));
    ldl(c.r[14], (c.r[10].w[0] + 31u));
    ldr(c.r[14], (c.r[10].w[0] + 24u));
    sdl(c.r[3], (c.r[2].w[0] + 111u));
    sdr(c.r[3], (c.r[2].w[0] + 104u));
    sdl(c.r[4], (c.r[2].w[0] + 119u));
    sdr(c.r[4], (c.r[2].w[0] + 112u));
    sdl(c.r[13], (c.r[2].w[0] + 127u));
    sdr(c.r[13], (c.r[2].w[0] + 120u));
    sdl(c.r[14], (c.r[2].w[0] + 135u));
    sdr(c.r[14], (c.r[2].w[0] + 128u));
    ldl(c.r[3], (c.r[10].w[0] + 39u));
    ldr(c.r[3], (c.r[10].w[0] + 32u));
    ldl(c.r[4], (c.r[10].w[0] + 47u));
    ldr(c.r[4], (c.r[10].w[0] + 40u));
    set32(c.r[13], ld32((c.r[10].w[0] + 48u)));
    sdl(c.r[3], (c.r[2].w[0] + 143u));
    sdr(c.r[3], (c.r[2].w[0] + 136u));
    sdl(c.r[4], (c.r[2].w[0] + 151u));
    sdr(c.r[4], (c.r[2].w[0] + 144u));
    st32((c.r[2].w[0] + 152u), c.r[13].w[0]);
    st32((c.r[2].w[0] + 156u), 0u);
    st32((c.r[2].w[0] + 84u), c.r[9].w[0]);
    st32((c.r[2].w[0] + 56u), 0u);
    set32(c.r[3], ld32((c.r[17].w[0] + 19536u)));
    set32(c.r[4], c.r[5].w[0] << 2);
    set32(c.r[3], c.r[4].w[0] + c.r[3].w[0]);
    st32((c.r[3].w[0]), c.r[8].w[0]);
    set32(c.r[3], ld32((c.r[17].w[0] + 19528u)));
    set32(c.r[4], c.r[4].w[0] + c.r[3].w[0]);
    st32((c.r[4].w[0]), c.r[2].w[0]);
    set32(c.r[5], c.r[5].w[0] + 1u);
    c.budget -= 98;
L_0029936C:
    c.r[2].sd[0] = static_cast<std::int16_t>(ld16((c.r[17].w[0] + 19540u)));
    c.r[2].d[0] = c.r[7].sd[0] < c.r[2].sd[0] ? 1ull : 0ull;
    c.budget -= 4;
    { const bool t = c.r[2].d[0] != 0ull; set32(c.r[6], c.r[6].w[0] + 12u);  if (t) { if (c.budget < 0 && preempt(c)) { c.pc = 0x002991D8u | kUnwind; return; } goto L_002991D8; } }
L_0029937C:
    set32(c.r[3], ld32((c.r[17].w[0] + 19536u)));
    set32(c.r[2], ld32((c.r[17].w[0] + 19548u)));
    st32((c.r[3].w[0]), c.r[2].w[0]);
    set32(c.r[2], ld32((c.r[17].w[0] + 19528u)));
    set32(c.r[3], c.r[5].w[0] << 2);
    set32(c.r[2], c.r[3].w[0] + c.r[2].w[0]);
    st32((c.r[2].w[0]), 0u);
    set32(c.r[2], ld32((c.r[17].w[0] + 19536u)));
    set32(c.r[3], c.r[3].w[0] + c.r[2].w[0]);
    st32((c.r[3].w[0]), 0u);
    set32(c.r[16], c.r[17].w[0] + 16u);
    c.budget -= 13;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002993B0u); c.r[4].d[0] = c.r[16].d[0] + 0ull;  if (depth < kMaxDepth) unit_0028(c, 112u, depth + 1u); else { c.pc = 0x001A0CD8u; return; } if (c.pc != 0x002993B0u) [[unlikely]] return; }
L_002993B0:
    c.r[4].d[0] = c.r[16].d[0] + 0ull;
    set32(c.r[5], ld32((c.r[17].w[0] + 19536u)));
    set32(c.r[6], ld32((c.r[17].w[0] + 19528u)));
    c.budget -= 5;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002993C4u); c.r[7].d[0] = 0ull + 0ull;  if (depth < kMaxDepth) unit_0028(c, 232u, depth + 1u); else { c.pc = 0x001A2EECu; return; } if (c.pc != 0x002993C4u) [[unlikely]] return; }
L_002993C4:
    set32(c.r[2], 0u + 6u);
    st16((c.r[17].w[0] + 19440u), static_cast<std::uint16_t>(c.r[2].w[0]));
    set32(c.r[3], ld32((c.r[17].w[0] + 19544u)));
    set32(c.r[2], 0u + 9u);
    c.budget -= 6;
    { const bool t = c.r[3].d[0] != c.r[2].d[0]; set32(c.r[4], c.r[17].w[0] + 16u);  if (t) { goto L_00299408; } }
    set32(c.r[2], ld32((c.r[17].w[0] + 19504u)));
    st32((c.r[17].w[0] + 7508u), c.r[2].w[0]);
    set32(c.r[2], ld32((c.r[17].w[0] + 19508u)));
    st32((c.r[17].w[0] + 7512u), c.r[2].w[0]);
    set32(c.r[4], c.r[17].w[0] + 7504u);
    set32(c.r[5], 0u + 14u);
    c.r[6].d[0] = 0ull + 0ull;
    c.budget -= 9;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x00299400u); set32(c.r[7], 0u + 4u);  if (depth < kMaxDepth) unit_0028(c, 111u, depth + 1u); else { c.pc = 0x001A0CB0u; return; } if (c.pc != 0x00299400u) [[unlikely]] return; }
L_00299400:
    c.budget -= 2;
    { const bool t = 0ull == 0ull; c.r[16].d[0] = ld64((c.r[29].w[0]));  if (t) { goto L_0029941C; } }
L_00299408:
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x00299410u); set32(c.r[5], ld32((c.r[17].w[0] + 19544u)));  if (depth < kMaxDepth) unit_0028(c, 124u, depth + 1u); else { c.pc = 0x001A0F84u; return; } if (c.pc != 0x00299410u) [[unlikely]] return; }
L_00299410:
    set32(c.r[2], 0u + 4u);
    st8((c.r[17].w[0] + 7506u), static_cast<std::uint8_t>(c.r[2].w[0]));
    c.r[16].d[0] = ld64((c.r[29].w[0]));
    c.budget -= 3;
L_0029941C:
    c.r[17].d[0] = ld64((c.r[29].w[0] + 8u));
    c.r[31].d[0] = ld64((c.r[29].w[0] + 16u));
    c.budget -= 4;
    { const std::uint32_t t = c.r[31].w[0]; set32(c.r[29], c.r[29].w[0] + 32u);  c.pc = t; return; }
L_0029942C:
    set32(c.r[3], ld32((c.r[4].w[0] + 8u)));
    set32(c.r[2], ld32((c.r[5].w[0] + 8u)));
    c.r[3].d[0] = c.r[3].sd[0] < c.r[2].sd[0] ? 1ull : 0ull;
    c.budget -= 5;
    { const bool t = c.r[3].d[0] != 0ull; set32(c.r[2], 0u + 1u);  if (t) { goto L_00299454; } }
    set32(c.r[2], ld32((c.r[4].w[0] + 8u)));
    set32(c.r[3], ld32((c.r[5].w[0] + 8u)));
    c.r[3].d[0] = c.r[3].sd[0] < c.r[2].sd[0] ? 1ull : 0ull;
    set32(c.r[2], 0u - 1u);
    if (c.r[3].d[0] == 0) c.r[2].d[0] = 0ull;
    c.budget -= 5;
L_00299454:
    c.budget -= 2;
    { const std::uint32_t t = c.r[31].w[0];  c.pc = t; return; }
L_0029945C:
    set32(c.r[29], c.r[29].w[0] - 32u);
    st64((c.r[29].w[0]), c.r[16].d[0]);
    st64((c.r[29].w[0] + 8u), c.r[17].d[0]);
    st64((c.r[29].w[0] + 16u), c.r[31].d[0]);
    c.r[16].d[0] = c.r[4].d[0] + 0ull;
    set32(c.r[17], c.r[16].w[0] + 19712u);
    c.r[4].d[0] = c.r[17].d[0] + 0ull;
    set32(c.r[5], 0u + 50u);
    c.r[7].d[0] = 0ull | 39264ull;
    set32(c.r[7], c.r[7].w[0] + c.r[16].w[0]);
    c.r[8].d[0] = 0ull | 49872ull;
    set32(c.r[8], c.r[8].w[0] + c.r[16].w[0]);
    c.r[9].d[0] = 0ull | 50076ull;
    set32(c.r[9], c.r[9].w[0] + c.r[16].w[0]);
    c.budget -= 16;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029949Cu); set32(c.r[6], 0u + 4u);  if (depth < kMaxDepth) unit_0065(c, 88u, depth + 1u); else { c.pc = 0x002958B4u; return; } if (c.pc != 0x0029949Cu) [[unlikely]] return; }
L_0029949C:
    c.r[4].d[0] = c.r[17].d[0] + 0ull;
    set32(c.r[5], 0u + 35u);
    c.budget -= 4;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002994ACu); set32(c.r[6], 0u + 135u);  if (depth < kMaxDepth) unit_0065(c, 94u, depth + 1u); else { c.pc = 0x00295A04u; return; } if (c.pc != 0x002994ACu) [[unlikely]] return; }
L_002994AC:
    c.r[5].d[0] = 0ull | 50280ull;
    set32(c.r[5], c.r[5].w[0] + c.r[16].w[0]);
    c.budget -= 4;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002994BCu); c.r[4].d[0] = c.r[17].d[0] + 0ull;  if (depth < kMaxDepth) unit_0065(c, 96u, depth + 1u); else { c.pc = 0x00295A2Cu; return; } if (c.pc != 0x002994BCu) [[unlikely]] return; }
L_002994BC:
    c.r[4].d[0] = c.r[17].d[0] + 0ull;
    c.r[5].sd[0] = static_cast<std::int32_t>(0x002A0000u);
    set32(c.r[5], c.r[5].w[0] - 28408u);
    c.r[6].sd[0] = static_cast<std::int32_t>(0x002A0000u);
    set32(c.r[6], c.r[6].w[0] - 28292u);
    c.r[7].sd[0] = static_cast<std::int32_t>(0x002A0000u);
    c.budget -= 8;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002994DCu); set32(c.r[7], c.r[7].w[0] - 27604u);  if (depth < kMaxDepth) unit_0065(c, 97u, depth + 1u); else { c.pc = 0x00295A34u; return; } if (c.pc != 0x002994DCu) [[unlikely]] return; }
L_002994DC:
    c.r[2].sd[0] = static_cast<std::int32_t>(0x00010000u);
    set32(c.r[2], c.r[2].w[0] + c.r[16].w[0]);
    set32(c.r[2], ld32((c.r[2].w[0] - 26308u)));
    c.budget -= 5;
    { const std::uint32_t t = c.r[2].w[0]; c.r[31].sd[0] = static_cast<std::int32_t>(0x002994F0u); c.r[4].d[0] = c.r[17].d[0] + 0ull;  c.pc = t; call(c, t, depth + 1u); if (c.pc != 0x002994F0u) [[unlikely]] return; }
L_002994F0:
    c.r[2].sd[0] = static_cast<std::int32_t>(0x00010000u);
    set32(c.r[2], c.r[2].w[0] + c.r[16].w[0]);
    set32(c.r[2], ld32((c.r[2].w[0] - 26304u)));
    c.budget -= 5;
    { const std::uint32_t t = c.r[2].w[0]; c.r[31].sd[0] = static_cast<std::int32_t>(0x00299504u); c.r[4].d[0] = c.r[17].d[0] + 0ull;  c.pc = t; call(c, t, depth + 1u); if (c.pc != 0x00299504u) [[unlikely]] return; }
L_00299504:
    c.r[16].d[0] = ld64((c.r[29].w[0]));
    c.r[17].d[0] = ld64((c.r[29].w[0] + 8u));
    c.r[31].d[0] = ld64((c.r[29].w[0] + 16u));
    c.budget -= 5;
    { const std::uint32_t t = c.r[31].w[0]; set32(c.r[29], c.r[29].w[0] + 32u);  c.pc = t; return; }
L_00299518:
    c.r[2].sd[0] = static_cast<std::int32_t>(0x00DF0000u);
    c.budget -= 3;
    { const std::uint32_t t = c.r[31].w[0]; set32(c.r[2], c.r[2].w[0] - 4928u);  c.pc = t; return; }
L_00299524:
    set32(c.r[29], c.r[29].w[0] - 16u);
    st64((c.r[29].w[0]), c.r[16].d[0]);
    st64((c.r[29].w[0] + 8u), c.r[31].d[0]);
    c.r[16].d[0] = c.r[4].d[0] + 0ull;
    c.budget -= 6;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029953Cu); set32(c.r[4], c.r[16].w[0] + 19728u);  if (depth < kMaxDepth) unit_0028(c, 245u, depth + 1u); else { c.pc = 0x001A31A4u; return; } if (c.pc != 0x0029953Cu) [[unlikely]] return; }
L_0029953C:
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x00299544u); c.r[4].d[0] = c.r[2].d[0] + 0ull;  if (depth < kMaxDepth) unit_0066(c, 149u, depth + 1u); else { c.pc = 0x00299518u; return; } if (c.pc != 0x00299544u) [[unlikely]] return; }
L_00299544:
    set32(c.r[4], c.r[16].w[0] + 19520u);
    c.budget -= 3;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x00299550u); c.r[5].d[0] = c.r[2].d[0] + 0ull;  if (depth < kMaxDepth) unit_004D(c, 383u, depth + 1u); else { c.pc = 0x00237EC8u; return; } if (c.pc != 0x00299550u) [[unlikely]] return; }
L_00299550:
    c.r[16].d[0] = ld64((c.r[29].w[0]));
    c.r[31].d[0] = ld64((c.r[29].w[0] + 8u));
    c.budget -= 4;
    { const std::uint32_t t = c.r[31].w[0]; set32(c.r[29], c.r[29].w[0] + 16u);  c.pc = t; return; }
L_00299560:
    set32(c.r[29], c.r[29].w[0] - 32u);
    st64((c.r[29].w[0]), c.r[16].d[0]);
    st64((c.r[29].w[0] + 8u), c.r[17].d[0]);
    st64((c.r[29].w[0] + 16u), c.r[31].d[0]);
    c.r[17].d[0] = c.r[4].d[0] + 0ull;
    set32(c.r[3], ld32((c.r[17].w[0] + 4u)));
    c.budget -= 8;
    { const bool t = c.r[3].d[0] == 0ull; set32(c.r[2], 0u + 20u);  if (t) { goto L_00299590; } }
    c.budget -= 2;
    { const bool t = c.r[3].d[0] == c.r[2].d[0]; c.r[16].d[0] = ld64((c.r[29].w[0]));  if (t) { goto L_00299600; } }
    c.budget -= 2;
    { const bool t = 0ull == 0ull; c.r[17].d[0] = ld64((c.r[29].w[0] + 8u));  if (t) { goto L_00299644; } }
L_00299590:
    st32((c.r[17].w[0] + 4u), c.r[2].w[0]);
    c.budget -= 3;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029959Cu); c.r[4].d[0] = c.r[17].d[0] + 0ull;  if (depth < kMaxDepth) unit_0066(c, 142u, depth + 1u); else { c.pc = 0x0029945Cu; return; } if (c.pc != 0x0029959Cu) [[unlikely]] return; }
L_0029959C:
    set32(c.r[16], c.r[17].w[0] + 19712u);
    c.r[2].sd[0] = static_cast<std::int32_t>(0x00010000u);
    set32(c.r[2], c.r[2].w[0] + c.r[17].w[0]);
    set32(c.r[2], ld32((c.r[2].w[0] - 26308u)));
    c.budget -= 6;
    { const std::uint32_t t = c.r[2].w[0]; c.r[31].sd[0] = static_cast<std::int32_t>(0x002995B4u); c.r[4].d[0] = c.r[16].d[0] + 0ull;  c.pc = t; call(c, t, depth + 1u); if (c.pc != 0x002995B4u) [[unlikely]] return; }
L_002995B4:
    c.r[2].sd[0] = static_cast<std::int32_t>(0x00010000u);
    set32(c.r[2], c.r[2].w[0] + c.r[17].w[0]);
    set32(c.r[2], ld32((c.r[2].w[0] - 26304u)));
    c.budget -= 5;
    { const std::uint32_t t = c.r[2].w[0]; c.r[31].sd[0] = static_cast<std::int32_t>(0x002995C8u); c.r[4].d[0] = c.r[16].d[0] + 0ull;  c.pc = t; call(c, t, depth + 1u); if (c.pc != 0x002995C8u) [[unlikely]] return; }
L_002995C8:
    c.r[2].sd[0] = static_cast<std::int32_t>(0x00010000u);
    set32(c.r[2], c.r[2].w[0] + c.r[17].w[0]);
    c.r[2].d[0] = ld64((c.r[2].w[0] - 31984u));
    set32(c.r[3], 0u - 513u);
    c.r[3].d[0] = c.r[3].d[0] << 16;
    c.r[3].d[0] = c.r[3].d[0] | 65535ull;
    c.r[3].d[0] = c.r[3].d[0] << 16;
    c.r[3].d[0] = c.r[3].d[0] | 65535ull;
    c.r[2].d[0] = c.r[2].d[0] & c.r[3].d[0];
    c.r[1].sd[0] = static_cast<std::int32_t>(0x00010000u);
    set32(c.r[1], c.r[1].w[0] + c.r[17].w[0]);
    st64((c.r[1].w[0] - 31984u), c.r[2].d[0]);
    c.budget -= 14;
    { const bool t = 0ull == 0ull; c.r[16].d[0] = ld64((c.r[29].w[0]));  if (t) { goto L_00299640; } }
L_00299600:
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x00299608u); c.r[4].d[0] = c.r[17].d[0] + 0ull;  if (depth < kMaxDepth) unit_0066(c, 150u, depth + 1u); else { c.pc = 0x00299524u; return; } if (c.pc != 0x00299608u) [[unlikely]] return; }
L_00299608:
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x00299610u); set32(c.r[4], c.r[17].w[0] + 19520u);  if (depth < kMaxDepth) unit_004D(c, 372u, depth + 1u); else { c.pc = 0x00237E28u; return; } if (c.pc != 0x00299610u) [[unlikely]] return; }
L_00299610:
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x00299618u); set32(c.r[4], c.r[17].w[0] + 19712u);  if (depth < kMaxDepth) unit_0065(c, 100u, depth + 1u); else { c.pc = 0x00295A70u; return; } if (c.pc != 0x00299618u) [[unlikely]] return; }
L_00299618:
    set32(c.r[3], ld32((c.r[17].w[0] + 19716u)));
    set32(c.r[2], 0u + 1u);
    c.budget -= 4;
    { const bool t = c.r[3].d[0] == c.r[2].d[0]; set32(c.r[2], 0u + 2u);  if (t) { goto L_0029963C; } }
    c.budget -= 2;
    { const bool t = c.r[3].d[0] != c.r[2].d[0]; c.r[16].d[0] = ld64((c.r[29].w[0]));  if (t) { goto L_00299640; } }
    set32(c.r[2], 0u + 300u);
    st32((c.r[17].w[0]), c.r[2].w[0]);
    st32((c.r[17].w[0] + 4u), 0u);
    c.budget -= 3;
L_0029963C:
    c.r[16].d[0] = ld64((c.r[29].w[0]));
    c.budget -= 1;
L_00299640:
    c.r[17].d[0] = ld64((c.r[29].w[0] + 8u));
    c.budget -= 1;
L_00299644:
    c.r[31].d[0] = ld64((c.r[29].w[0] + 16u));
    c.budget -= 3;
    { const std::uint32_t t = c.r[31].w[0]; set32(c.r[29], c.r[29].w[0] + 32u);  c.pc = t; return; }
L_00299650:
    set32(c.r[29], c.r[29].w[0] - 32u);
    st64((c.r[29].w[0]), c.r[16].d[0]);
    st64((c.r[29].w[0] + 8u), c.r[17].d[0]);
    st64((c.r[29].w[0] + 16u), c.r[31].d[0]);
    c.r[17].d[0] = c.r[5].d[0] + 0ull;
    set32(c.r[3], ld32((c.r[17].w[0] + 4u)));
    set32(c.r[2], 0u + 20u);
    c.budget -= 9;
    { const bool t = c.r[3].d[0] != c.r[2].d[0]; c.r[16].d[0] = c.r[4].d[0] + 0ull;  if (t) { goto L_002996B8; } }
    c.r[5].sd[0] = static_cast<std::int32_t>(0x00310000u);
    set32(c.r[5], c.r[5].w[0] + 13248u);
    c.r[6].d[0] = 0ull + 0ull;
    c.budget -= 5;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x00299688u); c.r[7].d[0] = 0ull + 0ull;  if (depth < kMaxDepth) unit_0005(c, 201u, depth + 1u); else { c.pc = 0x00117920u; return; } if (c.pc != 0x00299688u) [[unlikely]] return; }
L_00299688:
    c.r[4].d[0] = c.r[16].d[0] + 0ull;
    c.r[5].sd[0] = static_cast<std::int32_t>(0x00310000u);
    set32(c.r[5], c.r[5].w[0] - 1048u);
    c.r[6].d[0] = 0ull + 0ull;
    c.budget -= 6;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002996A0u); c.r[7].d[0] = 0ull + 0ull;  if (depth < kMaxDepth) unit_0005(c, 201u, depth + 1u); else { c.pc = 0x00117920u; return; } if (c.pc != 0x002996A0u) [[unlikely]] return; }
L_002996A0:
    c.r[4].d[0] = c.r[16].d[0] + 0ull;
    c.budget -= 3;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002996ACu); set32(c.r[5], c.r[17].w[0] + 19712u);  if (depth < kMaxDepth) unit_0065(c, 103u, depth + 1u); else { c.pc = 0x00295AD8u; return; } if (c.pc != 0x002996ACu) [[unlikely]] return; }
L_002996AC:
    c.r[4].d[0] = c.r[16].d[0] + 0ull;
    c.budget -= 3;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002996B8u); set32(c.r[5], c.r[17].w[0] + 19520u);  if (depth < kMaxDepth) unit_004D(c, 374u, depth + 1u); else { c.pc = 0x00237E48u; return; } if (c.pc != 0x002996B8u) [[unlikely]] return; }
L_002996B8:
    c.r[16].d[0] = ld64((c.r[29].w[0]));
    c.r[17].d[0] = ld64((c.r[29].w[0] + 8u));
    c.r[31].d[0] = ld64((c.r[29].w[0] + 16u));
    c.budget -= 5;
    { const std::uint32_t t = c.r[31].w[0]; set32(c.r[29], c.r[29].w[0] + 32u);  c.pc = t; return; }
L_002996CC:
    set32(c.r[29], c.r[29].w[0] - 16u);
    st64((c.r[29].w[0]), c.r[31].d[0]);
    set32(c.r[3], ld32((c.r[4].w[0])));
    set32(c.r[2], 0u + 200u);
    c.budget -= 6;
    { const bool t = c.r[3].d[0] == c.r[2].d[0]; c.r[2].d[0] = c.r[3].sd[0] < 201ll ? 1ull : 0ull;  if (t) { goto L_00299734; } }
    c.budget -= 2;
    { const bool t = c.r[2].d[0] == 0ull; c.r[31].d[0] = ld64((c.r[29].w[0]));  if (t) { goto L_00299740; } }
    c.budget -= 2;
    { const bool t = c.r[3].d[0] != 0ull; c.r[2].sd[0] = static_cast<std::int32_t>(0x00310000u);  if (t) { goto L_00299740; } }
    set32(c.r[2], c.r[2].w[0] - 1048u);
    st8((c.r[2].w[0] + 140u), static_cast<std::uint8_t>(0u));
    st8((c.r[2].w[0] + 141u), static_cast<std::uint8_t>(0u));
    st8((c.r[2].w[0] + 142u), static_cast<std::uint8_t>(0u));
    set32(c.r[3], 0u - 1u);
    st8((c.r[2].w[0] + 192u), static_cast<std::uint8_t>(c.r[3].w[0]));
    st8((c.r[2].w[0] + 193u), static_cast<std::uint8_t>(c.r[3].w[0]));
    set32(c.r[3], 0u - 26u);
    st8((c.r[2].w[0] + 194u), static_cast<std::uint8_t>(c.r[3].w[0]));
    set32(c.r[3], ld32((c.r[28].w[0] + 13880u)));
    st32((c.r[2].w[0] + 136u), c.r[3].w[0]);
    st32((c.r[2].w[0] + 188u), c.r[3].w[0]);
    set32(c.r[2], 0u + 200u);
    st32((c.r[4].w[0]), c.r[2].w[0]);
    c.budget -= 16;
    { const bool t = 0ull == 0ull; st32((c.r[4].w[0] + 4u), 0u);  if (t) { goto L_00299740; } }
L_00299734:
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029973Cu);  if (depth < kMaxDepth) unit_0066(c, 154u, depth + 1u); else { c.pc = 0x00299560u; return; } if (c.pc != 0x0029973Cu) [[unlikely]] return; }
L_0029973C:
    c.r[31].d[0] = ld64((c.r[29].w[0]));
    c.budget -= 1;
L_00299740:
    c.budget -= 2;
    { const std::uint32_t t = c.r[31].w[0]; set32(c.r[29], c.r[29].w[0] + 16u);  c.pc = t; return; }
L_00299748:
    set32(c.r[29], c.r[29].w[0] - 16u);
    st64((c.r[29].w[0]), c.r[31].d[0]);
    set32(c.r[3], ld32((c.r[5].w[0])));
    set32(c.r[2], 0u + 200u);
    c.budget -= 6;
    { const bool t = c.r[3].d[0] != c.r[2].d[0]; c.r[31].d[0] = ld64((c.r[29].w[0]));  if (t) { goto L_0029976C; } }
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x00299768u);  if (depth < kMaxDepth) unit_0066(c, 161u, depth + 1u); else { c.pc = 0x00299650u; return; } if (c.pc != 0x00299768u) [[unlikely]] return; }
L_00299768:
    c.r[31].d[0] = ld64((c.r[29].w[0]));
    c.budget -= 1;
L_0029976C:
    c.budget -= 2;
    { const std::uint32_t t = c.r[31].w[0]; set32(c.r[29], c.r[29].w[0] + 16u);  c.pc = t; return; }
L_00299774:
    set32(c.r[29], c.r[29].w[0] - 16u);
    st64((c.r[29].w[0]), c.r[31].d[0]);
    c.budget -= 4;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x00299784u);  if (depth < kMaxDepth) unit_0066(c, 128u, depth + 1u); else { c.pc = 0x00299028u; return; } if (c.pc != 0x00299784u) [[unlikely]] return; }
L_00299784:
    c.r[31].d[0] = ld64((c.r[29].w[0]));
    c.budget -= 3;
    { const std::uint32_t t = c.r[31].w[0]; set32(c.r[29], c.r[29].w[0] + 16u);  c.pc = t; return; }
L_00299790:
    set32(c.r[29], c.r[29].w[0] - 16u);
    st64((c.r[29].w[0]), c.r[16].d[0]);
    st64((c.r[29].w[0] + 8u), c.r[31].d[0]);
    c.budget -= 5;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002997A4u); c.r[16].d[0] = c.r[4].d[0] + 0ull;  if (depth < kMaxDepth) unit_0066(c, 166u, depth + 1u); else { c.pc = 0x002996CCu; return; } if (c.pc != 0x002997A4u) [[unlikely]] return; }
L_002997A4:
    set32(c.r[2], ld32((c.r[16].w[0])));
    c.r[2].d[0] = c.r[2].d[0] ^ 300ull;
    c.r[2].d[0] = c.r[2].d[0] < static_cast<std::uint64_t>(1ll) ? 1ull : 0ull;
    c.r[16].d[0] = ld64((c.r[29].w[0]));
    c.r[31].d[0] = ld64((c.r[29].w[0] + 8u));
    c.budget -= 7;
    { const std::uint32_t t = c.r[31].w[0]; set32(c.r[29], c.r[29].w[0] + 16u);  c.pc = t; return; }
L_002997C0:
    set32(c.r[29], c.r[29].w[0] - 16u);
    st64((c.r[29].w[0]), c.r[31].d[0]);
    c.budget -= 4;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002997D0u);  if (depth < kMaxDepth) unit_0066(c, 168u, depth + 1u); else { c.pc = 0x00299748u; return; } if (c.pc != 0x002997D0u) [[unlikely]] return; }
L_002997D0:
    c.r[31].d[0] = ld64((c.r[29].w[0]));
    c.budget -= 3;
    { const std::uint32_t t = c.r[31].w[0]; set32(c.r[29], c.r[29].w[0] + 16u);  c.pc = t; return; }
L_002997DC:
    set32(c.r[29], c.r[29].w[0] - 16u);
    st64((c.r[29].w[0]), c.r[31].d[0]);
    st32((c.r[4].w[0]), 0u);
    st32((c.r[4].w[0] + 4u), 0u);
    c.budget -= 6;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002997F4u); set32(c.r[4], c.r[4].w[0] + 32u);  if (depth < kMaxDepth) unit_0066(c, 170u, depth + 1u); else { c.pc = 0x00299774u; return; } if (c.pc != 0x002997F4u) [[unlikely]] return; }
L_002997F4:
    set32(c.r[4], 0u + 1u);
    c.budget -= 3;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x00299800u); c.r[5].d[0] = 0ull + 0ull;  if (depth < kMaxDepth) unit_0028(c, 277u, depth + 1u); else { c.pc = 0x001A3674u; return; } if (c.pc != 0x00299800u) [[unlikely]] return; }
L_00299800:
    c.r[31].d[0] = ld64((c.r[29].w[0]));
    c.budget -= 3;
    { const std::uint32_t t = c.r[31].w[0]; set32(c.r[29], c.r[29].w[0] + 16u);  c.pc = t; return; }
L_0029980C:
    c.r[2].sd[0] = static_cast<std::int32_t>(0x00DF0000u);
    c.budget -= 3;
    { const std::uint32_t t = c.r[31].w[0]; set32(c.r[2], c.r[2].w[0] - 4760u);  c.pc = t; return; }
L_00299818:
    set32(c.r[29], c.r[29].w[0] - 16u);
    st64((c.r[29].w[0]), c.r[16].d[0]);
    st64((c.r[29].w[0] + 8u), c.r[31].d[0]);
    c.r[16].d[0] = c.r[4].d[0] + 0ull;
    set32(c.r[3], ld32((c.r[16].w[0])));
    set32(c.r[2], 0u + 100u);
    c.budget -= 8;
    if (c.r[3].d[0] != c.r[2].d[0]) { c.r[16].d[0] = ld64((c.r[29].w[0]));  goto L_00299880; }
    set32(c.r[3], ld32((c.r[16].w[0] + 4u)));
    set32(c.r[2], 0u + 10u);
    c.budget -= 4;
    { const bool t = c.r[3].d[0] == c.r[2].d[0];  if (t) { goto L_0029985C; } }
    set32(c.r[2], 0u + 20u);
    c.budget -= 3;
    { const bool t = c.r[3].d[0] == c.r[2].d[0]; c.r[2].sd[0] = static_cast<std::int32_t>(0x00DF0000u);  if (t) { goto L_0029986C; } }
    c.budget -= 2;
    { const bool t = 0ull == 0ull; c.r[16].d[0] = ld64((c.r[29].w[0]));  if (t) { goto L_00299880; } }
L_0029985C:
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x00299864u); c.r[4].d[0] = 0ull + 0ull;  if (depth < kMaxDepth) unit_0066(c, 179u, depth + 1u); else { c.pc = 0x0029980Cu; return; } if (c.pc != 0x00299864u) [[unlikely]] return; }
L_00299864:
    c.budget -= 2;
    { const bool t = 0ull == 0ull;  if (t) { goto L_00299870; } }
L_0029986C:
    set32(c.r[2], c.r[2].w[0] - 4728u);
    c.budget -= 1;
L_00299870:
    c.r[1].sd[0] = static_cast<std::int32_t>(0x00010000u);
    set32(c.r[1], c.r[1].w[0] + c.r[16].w[0]);
    st32((c.r[1].w[0] - 12360u), c.r[2].w[0]);
    c.r[16].d[0] = ld64((c.r[29].w[0]));
    c.budget -= 4;
L_00299880:
    c.r[31].d[0] = ld64((c.r[29].w[0] + 8u));
    c.budget -= 3;
    { const std::uint32_t t = c.r[31].w[0]; set32(c.r[29], c.r[29].w[0] + 16u);  c.pc = t; return; }
L_0029988C:
    set32(c.r[29], c.r[29].w[0] - 16u);
    st64((c.r[29].w[0]), c.r[16].d[0]);
    st64((c.r[29].w[0] + 8u), c.r[31].d[0]);
    c.r[16].d[0] = c.r[4].d[0] + 0ull;
    c.r[1].sd[0] = static_cast<std::int32_t>(0x00010000u);
    set32(c.r[1], c.r[1].w[0] + c.r[16].w[0]);
    st16((c.r[1].w[0] - 12366u), static_cast<std::uint16_t>(0u));
    set32(c.r[2], 0u - 1u);
    c.r[1].sd[0] = static_cast<std::int32_t>(0x00010000u);
    set32(c.r[1], c.r[1].w[0] + c.r[16].w[0]);
    c.budget -= 12;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002998BCu); st16((c.r[1].w[0] - 12364u), static_cast<std::uint16_t>(c.r[2].w[0]));  if (depth < kMaxDepth) unit_0066(c, 180u, depth + 1u); else { c.pc = 0x00299818u; return; } if (c.pc != 0x002998BCu) [[unlikely]] return; }
L_002998BC:
    set32(c.r[2], 0u + 4096u);
    c.r[1].sd[0] = static_cast<std::int32_t>(0x00010000u);
    set32(c.r[1], c.r[1].w[0] + c.r[16].w[0]);
    st16((c.r[1].w[0] - 12368u), static_cast<std::uint16_t>(c.r[2].w[0]));
    c.r[4].d[0] = 0ull | 53168ull;
    set32(c.r[4], c.r[4].w[0] + c.r[16].w[0]);
    c.budget -= 8;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002998DCu); set32(c.r[5], 0u + 1u);  if (depth < kMaxDepth) unit_0028(c, 44u, depth + 1u); else { c.pc = 0x001A00D8u; return; } if (c.pc != 0x002998DCu) [[unlikely]] return; }
L_002998DC:
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002998E4u); set32(c.r[4], 0u + 4u);  if (depth < kMaxDepth) unit_0027(c, 363u, depth + 1u); else { c.pc = 0x0019FF2Cu; return; } if (c.pc != 0x002998E4u) [[unlikely]] return; }
L_002998E4:
    c.r[16].d[0] = ld64((c.r[29].w[0]));
    c.r[31].d[0] = ld64((c.r[29].w[0] + 8u));
    c.budget -= 4;
    { const std::uint32_t t = c.r[31].w[0]; set32(c.r[29], c.r[29].w[0] + 16u);  c.pc = t; return; }
L_002998F4:
    set32(c.r[29], c.r[29].w[0] - 16u);
    st64((c.r[29].w[0]), c.r[16].d[0]);
    st64((c.r[29].w[0] + 8u), c.r[31].d[0]);
    c.r[16].d[0] = c.r[4].d[0] + 0ull;
    set32(c.r[3], ld32((c.r[16].w[0] + 4u)));
    set32(c.r[2], 0u + 10u);
    c.budget -= 8;
    { const bool t = c.r[3].d[0] == c.r[2].d[0]; c.r[2].d[0] = c.r[3].sd[0] < 11ll ? 1ull : 0ull;  if (t) { goto L_00299948; } }
    c.budget -= 2;
    if (c.r[2].d[0] == 0ull) { set32(c.r[2], 0u + 20u);  goto L_0029992C; }
    c.budget -= 2;
    { const bool t = c.r[3].d[0] == 0ull; set32(c.r[2], 0u + 10u);  if (t) { goto L_00299944; } }
    c.budget -= 2;
    { const bool t = 0ull == 0ull; c.r[16].d[0] = ld64((c.r[29].w[0]));  if (t) { goto L_002999A8; } }
L_0029992C:
    c.budget -= 2;
    { const bool t = c.r[3].d[0] == c.r[2].d[0]; set32(c.r[2], 0u + 21u);  if (t) { goto L_0029995C; } }
    c.budget -= 2;
    { const bool t = c.r[3].d[0] == c.r[2].d[0];  if (t) { goto L_00299984; } }
    c.budget -= 2;
    { const bool t = 0ull == 0ull; c.r[16].d[0] = ld64((c.r[29].w[0]));  if (t) { goto L_002999A8; } }
L_00299944:
    st32((c.r[16].w[0] + 4u), c.r[2].w[0]);
    c.budget -= 1;
L_00299948:
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x00299950u); c.r[4].d[0] = c.r[16].d[0] + 0ull;  if (depth < kMaxDepth) unit_0066(c, 182u, depth + 1u); else { c.pc = 0x0029988Cu; return; } if (c.pc != 0x00299950u) [[unlikely]] return; }
L_00299950:
    set32(c.r[2], 0u + 20u);
    c.budget -= 3;
    { const bool t = 0ull == 0ull; st32((c.r[16].w[0] + 4u), c.r[2].w[0]);  if (t) { goto L_002999A4; } }
L_0029995C:
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x00299964u);  if (depth < kMaxDepth) unit_0027(c, 322u, depth + 1u); else { c.pc = 0x0019F7F0u; return; } if (c.pc != 0x00299964u) [[unlikely]] return; }
L_00299964:
    set32(c.r[3], 0u + 2u);
    c.budget -= 3;
    if (c.r[2].d[0] != c.r[3].d[0]) { c.r[16].d[0] = ld64((c.r[29].w[0]));  goto L_002999A8; }
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x00299978u); c.r[4].d[0] = c.r[16].d[0] + 0ull;  if (depth < kMaxDepth) unit_0066(c, 182u, depth + 1u); else { c.pc = 0x0029988Cu; return; } if (c.pc != 0x00299978u) [[unlikely]] return; }
L_00299978:
    set32(c.r[2], 0u + 21u);
    c.budget -= 3;
    { const bool t = 0ull == 0ull; st32((c.r[16].w[0] + 4u), c.r[2].w[0]);  if (t) { goto L_002999A4; } }
L_00299984:
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029998Cu);  if (depth < kMaxDepth) unit_0027(c, 322u, depth + 1u); else { c.pc = 0x0019F7F0u; return; } if (c.pc != 0x0029998Cu) [[unlikely]] return; }
L_0029998C:
    set32(c.r[3], 0u + 2u);
    c.budget -= 3;
    if (c.r[2].d[0] != c.r[3].d[0]) { c.r[16].d[0] = ld64((c.r[29].w[0]));  goto L_002999A8; }
    set32(c.r[2], 0u + 200u);
    st32((c.r[16].w[0]), c.r[2].w[0]);
    st32((c.r[16].w[0] + 4u), 0u);
    c.budget -= 3;
L_002999A4:
    c.r[16].d[0] = ld64((c.r[29].w[0]));
    c.budget -= 1;
L_002999A8:
    c.r[31].d[0] = ld64((c.r[29].w[0] + 8u));
    c.budget -= 3;
    { const std::uint32_t t = c.r[31].w[0]; set32(c.r[29], c.r[29].w[0] + 16u);  c.pc = t; return; }
L_002999B4:
    set32(c.r[29], c.r[29].w[0] - 16u);
    st64((c.r[29].w[0]), c.r[31].d[0]);
    set32(c.r[3], ld32((c.r[5].w[0] + 4u)));
    c.r[2].d[0] = c.r[3].sd[0] < 22ll ? 1ull : 0ull;
    c.budget -= 6;
    if (c.r[2].d[0] == 0ull) { c.r[31].d[0] = ld64((c.r[29].w[0]));  goto L_002999E4; }
    c.r[2].d[0] = c.r[3].sd[0] < 20ll ? 1ull : 0ull;
    c.budget -= 3;
    if (c.r[2].d[0] != 0ull) { c.r[31].d[0] = ld64((c.r[29].w[0]));  goto L_002999E4; }
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x002999E0u);  if (depth < kMaxDepth) unit_0027(c, 312u, depth + 1u); else { c.pc = 0x0019F678u; return; } if (c.pc != 0x002999E0u) [[unlikely]] return; }
L_002999E0:
    c.r[31].d[0] = ld64((c.r[29].w[0]));
    c.budget -= 1;
L_002999E4:
    c.budget -= 2;
    { const std::uint32_t t = c.r[31].w[0]; set32(c.r[29], c.r[29].w[0] + 16u);  c.pc = t; return; }
L_002999EC:
    set32(c.r[29], c.r[29].w[0] - 32u);
    st64((c.r[29].w[0]), c.r[16].d[0]);
    st64((c.r[29].w[0] + 8u), c.r[17].d[0]);
    st64((c.r[29].w[0] + 16u), c.r[31].d[0]);
    c.r[17].d[0] = c.r[4].d[0] + 0ull;
    set32(c.r[3], ld32((c.r[17].w[0] + 4u)));
    c.budget -= 8;
    { const bool t = c.r[3].d[0] == 0ull; set32(c.r[2], 0u + 10u);  if (t) { goto L_00299A1C; } }
    c.budget -= 2;
    { const bool t = c.r[3].d[0] == c.r[2].d[0]; c.r[16].d[0] = ld64((c.r[29].w[0]));  if (t) { goto L_00299A58; } }
    c.budget -= 2;
    { const bool t = 0ull == 0ull; c.r[17].d[0] = ld64((c.r[29].w[0] + 8u));  if (t) { goto L_00299AB0; } }
L_00299A1C:
    c.r[16].d[0] = 0ull | 53184ull;
    set32(c.r[16], c.r[16].w[0] + c.r[17].w[0]);
    c.budget -= 4;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x00299A2Cu); c.r[4].d[0] = c.r[16].d[0] + 0ull;  if (depth < kMaxDepth) unit_0028(c, 112u, depth + 1u); else { c.pc = 0x001A0CD8u; return; } if (c.pc != 0x00299A2Cu) [[unlikely]] return; }
L_00299A2C:
    c.r[4].d[0] = c.r[16].d[0] + 0ull;
    c.r[5].sd[0] = static_cast<std::int32_t>(0x00C20000u);
    set32(c.r[5], c.r[5].w[0] + 26456u);
    c.r[6].d[0] = 0ull + 0ull;
    c.budget -= 6;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x00299A44u); c.r[7].d[0] = 0ull + 0ull;  if (depth < kMaxDepth) unit_0028(c, 232u, depth + 1u); else { c.pc = 0x001A2EECu; return; } if (c.pc != 0x00299A44u) [[unlikely]] return; }
L_00299A44:
    c.r[4].d[0] = c.r[16].d[0] + 0ull;
    c.budget -= 3;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x00299A50u); set32(c.r[5], 0u + 3u);  if (depth < kMaxDepth) unit_0028(c, 124u, depth + 1u); else { c.pc = 0x001A0F84u; return; } if (c.pc != 0x00299A50u) [[unlikely]] return; }
L_00299A50:
    set32(c.r[2], 0u + 10u);
    st32((c.r[17].w[0] + 4u), c.r[2].w[0]);
    c.budget -= 2;
L_00299A58:
    c.r[16].d[0] = 0ull | 53184ull;
    set32(c.r[16], c.r[16].w[0] + c.r[17].w[0]);
    c.budget -= 4;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x00299A68u); c.r[4].d[0] = c.r[16].d[0] + 0ull;  if (depth < kMaxDepth) unit_0028(c, 146u, depth + 1u); else { c.pc = 0x001A136Cu; return; } if (c.pc != 0x00299A68u) [[unlikely]] return; }
L_00299A68:
    set32(c.r[3], 0u + 1u);
    c.budget -= 3;
    { const bool t = c.r[2].d[0] != c.r[3].d[0]; st32((c.r[17].w[0] + 12u), c.r[2].w[0]);  if (t) { goto L_00299A8C; } }
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x00299A7Cu); c.r[4].d[0] = c.r[16].d[0] + 0ull;  if (depth < kMaxDepth) unit_0028(c, 245u, depth + 1u); else { c.pc = 0x001A31A4u; return; } if (c.pc != 0x00299A7Cu) [[unlikely]] return; }
L_00299A7C:
    c.budget -= 2;
    { const bool t = c.r[2].d[0] != 0ull; st32((c.r[17].w[0] + 8u), c.r[2].w[0]);  if (t) { goto L_00299A9C; } }
    c.budget -= 2;
    { const bool t = 0ull == 0ull; set32(c.r[2], 0u + 300u);  if (t) { goto L_00299AA0; } }
L_00299A8C:
    set32(c.r[3], ld32((c.r[17].w[0] + 12u)));
    set32(c.r[2], 0u + 2u);
    c.budget -= 4;
    { const bool t = c.r[3].d[0] != c.r[2].d[0]; c.r[16].d[0] = ld64((c.r[29].w[0]));  if (t) { goto L_00299AAC; } }
L_00299A9C:
    set32(c.r[2], 0u + 400u);
    c.budget -= 1;
L_00299AA0:
    st32((c.r[17].w[0]), c.r[2].w[0]);
    st32((c.r[17].w[0] + 4u), 0u);
    c.r[16].d[0] = ld64((c.r[29].w[0]));
    c.budget -= 3;
L_00299AAC:
    c.r[17].d[0] = ld64((c.r[29].w[0] + 8u));
    c.budget -= 1;
L_00299AB0:
    c.r[31].d[0] = ld64((c.r[29].w[0] + 16u));
    c.budget -= 3;
    { const std::uint32_t t = c.r[31].w[0]; set32(c.r[29], c.r[29].w[0] + 32u);  c.pc = t; return; }
L_00299ABC:
    set32(c.r[29], c.r[29].w[0] - 16u);
    st64((c.r[29].w[0]), c.r[31].d[0]);
    set32(c.r[3], ld32((c.r[5].w[0] + 4u)));
    set32(c.r[2], 0u + 10u);
    c.budget -= 6;
    if (c.r[3].d[0] != c.r[2].d[0]) { c.r[31].d[0] = ld64((c.r[29].w[0]));  goto L_00299AE4; }
    c.r[1].d[0] = 0ull | 53184ull;
    c.budget -= 3;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x00299AE0u); set32(c.r[5], c.r[1].w[0] + c.r[5].w[0]);  if (depth < kMaxDepth) unit_0028(c, 167u, depth + 1u); else { c.pc = 0x001A1F20u; return; } if (c.pc != 0x00299AE0u) [[unlikely]] return; }
L_00299AE0:
    c.r[31].d[0] = ld64((c.r[29].w[0]));
    c.budget -= 1;
L_00299AE4:
    c.budget -= 2;
    { const std::uint32_t t = c.r[31].w[0]; set32(c.r[29], c.r[29].w[0] + 16u);  c.pc = t; return; }
L_00299AEC:
    set32(c.r[29], c.r[29].w[0] - 16u);
    st64((c.r[29].w[0]), c.r[16].d[0]);
    st64((c.r[29].w[0] + 8u), c.r[31].d[0]);
    c.r[16].d[0] = c.r[4].d[0] + 0ull;
    set32(c.r[3], ld32((c.r[16].w[0] + 4u)));
    c.budget -= 7;
    { const bool t = c.r[3].d[0] == 0ull; set32(c.r[2], 0u + 10u);  if (t) { goto L_00299B18; } }
    c.budget -= 2;
    { const bool t = c.r[3].d[0] == c.r[2].d[0];  if (t) { goto L_00299BD8; } }
    c.budget -= 2;
    { const bool t = 0ull == 0ull; c.r[16].d[0] = ld64((c.r[29].w[0]));  if (t) { goto L_00299C24; } }
L_00299B18:
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x00299B20u); set32(c.r[4], c.r[16].w[0] + 32u);  if (depth < kMaxDepth) unit_0066(c, 170u, depth + 1u); else { c.pc = 0x00299774u; return; } if (c.pc != 0x00299B20u) [[unlikely]] return; }
L_00299B20:
    set32(c.r[2], 0u + 10u);
    c.r[4].sd[0] = static_cast<std::int32_t>(0x00010000u);
    c.r[4].d[0] = c.r[4].d[0] | 7136ull;
    set32(c.r[4], c.r[4].w[0] + c.r[16].w[0]);
    c.budget -= 6;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x00299B38u); st32((c.r[16].w[0] + 4u), c.r[2].w[0]);  if (depth < kMaxDepth) unit_004D(c, 78u, depth + 1u); else { c.pc = 0x00234E7Cu; return; } if (c.pc != 0x00299B38u) [[unlikely]] return; }
L_00299B38:
    set32(c.r[2], 0u + 294u);
    c.r[1].sd[0] = static_cast<std::int32_t>(0x00010000u);
    set32(c.r[1], c.r[1].w[0] + c.r[16].w[0]);
    st16((c.r[1].w[0] + 7140u), static_cast<std::uint16_t>(c.r[2].w[0]));
    set32(c.r[2], 0u + 80u);
    c.r[1].sd[0] = static_cast<std::int32_t>(0x00010000u);
    set32(c.r[1], c.r[1].w[0] + c.r[16].w[0]);
    st16((c.r[1].w[0] + 7142u), static_cast<std::uint16_t>(c.r[2].w[0]));
    c.r[2].sd[0] = static_cast<std::int32_t>(0x00010000u);
    set32(c.r[2], c.r[2].w[0] + c.r[16].w[0]);
    c.r[2].d[0] = ld16((c.r[2].w[0] + 7162u));
    c.r[1].sd[0] = static_cast<std::int32_t>(0x00010000u);
    set32(c.r[1], c.r[1].w[0] + c.r[16].w[0]);
    st16((c.r[1].w[0] + 7144u), static_cast<std::uint16_t>(c.r[2].w[0]));
    c.r[2].sd[0] = static_cast<std::int32_t>(0x00010000u);
    set32(c.r[2], c.r[2].w[0] + c.r[16].w[0]);
    c.r[2].d[0] = ld16((c.r[2].w[0] + 7164u));
    c.r[1].sd[0] = static_cast<std::int32_t>(0x00010000u);
    set32(c.r[1], c.r[1].w[0] + c.r[16].w[0]);
    st16((c.r[1].w[0] + 7146u), static_cast<std::uint16_t>(c.r[2].w[0]));
    c.r[2].sd[0] = static_cast<std::int32_t>(0x00010000u);
    set32(c.r[2], c.r[2].w[0] + c.r[16].w[0]);
    c.r[2].d[0] = ld8((c.r[2].w[0] + 7167u));
    c.r[1].sd[0] = static_cast<std::int32_t>(0x00010000u);
    set32(c.r[1], c.r[1].w[0] + c.r[16].w[0]);
    st8((c.r[1].w[0] + 7148u), static_cast<std::uint8_t>(c.r[2].w[0]));
    set32(c.r[3], 0u + 1u);
    c.r[1].sd[0] = static_cast<std::int32_t>(0x00010000u);
    set32(c.r[1], c.r[1].w[0] + c.r[16].w[0]);
    st16((c.r[1].w[0] + 7138u), static_cast<std::uint16_t>(c.r[3].w[0]));
    set32(c.r[2], 0u + 12u);
    c.r[1].sd[0] = static_cast<std::int32_t>(0x00010000u);
    set32(c.r[1], c.r[1].w[0] + c.r[16].w[0]);
    st16((c.r[1].w[0] + 7136u), static_cast<std::uint16_t>(c.r[2].w[0]));
    c.r[1].sd[0] = static_cast<std::int32_t>(0x00010000u);
    set32(c.r[1], c.r[1].w[0] + c.r[16].w[0]);
    st8((c.r[1].w[0] + 7149u), static_cast<std::uint8_t>(c.r[3].w[0]));
    c.r[1].sd[0] = static_cast<std::int32_t>(0x00010000u);
    set32(c.r[1], c.r[1].w[0] + c.r[16].w[0]);
    st8((c.r[1].w[0] + 7168u), static_cast<std::uint8_t>(0u));
    c.budget -= 40;
L_00299BD8:
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x00299BE0u); set32(c.r[4], c.r[16].w[0] + 32u);  if (depth < kMaxDepth) unit_0066(c, 172u, depth + 1u); else { c.pc = 0x00299790u; return; } if (c.pc != 0x00299BE0u) [[unlikely]] return; }
L_00299BE0:
    set32(c.r[3], 0u + 1u);
    c.budget -= 3;
    if (c.r[2].d[0] != c.r[3].d[0]) { c.r[3].d[0] = ld64((c.r[16].w[0] + 32u));  goto L_00299BFC; }
    set32(c.r[2], 0u + 400u);
    st32((c.r[16].w[0]), c.r[2].w[0]);
    st32((c.r[16].w[0] + 4u), 0u);
    c.r[3].d[0] = ld64((c.r[16].w[0] + 32u));
    c.budget -= 4;
L_00299BFC:
    set32(c.r[2], 0u + 20u);
    c.r[2].d[0] = c.r[2].d[0] << 32;
    c.r[2].d[0] = c.r[2].d[0] | 200ull;
    c.budget -= 5;
    if (c.r[3].d[0] != c.r[2].d[0]) { c.r[16].d[0] = ld64((c.r[29].w[0]));  goto L_00299C24; }
    c.r[4].sd[0] = static_cast<std::int32_t>(0x00010000u);
    c.r[4].d[0] = c.r[4].d[0] | 7136ull;
    c.budget -= 4;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x00299C20u); set32(c.r[4], c.r[4].w[0] + c.r[16].w[0]);  if (depth < kMaxDepth) unit_004D(c, 79u, depth + 1u); else { c.pc = 0x00234ED4u; return; } if (c.pc != 0x00299C20u) [[unlikely]] return; }
L_00299C20:
    c.r[16].d[0] = ld64((c.r[29].w[0]));
    c.budget -= 1;
L_00299C24:
    c.r[31].d[0] = ld64((c.r[29].w[0] + 8u));
    c.budget -= 3;
    { const std::uint32_t t = c.r[31].w[0]; set32(c.r[29], c.r[29].w[0] + 16u);  c.pc = t; return; }
L_00299C30:
    set32(c.r[29], c.r[29].w[0] - 32u);
    st64((c.r[29].w[0]), c.r[16].d[0]);
    st64((c.r[29].w[0] + 8u), c.r[17].d[0]);
    st64((c.r[29].w[0] + 16u), c.r[18].d[0]);
    st64((c.r[29].w[0] + 24u), c.r[31].d[0]);
    c.r[17].d[0] = c.r[5].d[0] + 0ull;
    set32(c.r[3], ld32((c.r[17].w[0] + 4u)));
    set32(c.r[2], 0u + 10u);
    c.budget -= 10;
    { const bool t = c.r[3].d[0] != c.r[2].d[0]; c.r[18].d[0] = c.r[4].d[0] + 0ull;  if (t) { goto L_00299CB4; } }
    set32(c.r[16], c.r[17].w[0] + 32u);
    c.budget -= 3;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x00299C64u); c.r[5].d[0] = c.r[16].d[0] + 0ull;  if (depth < kMaxDepth) unit_0066(c, 174u, depth + 1u); else { c.pc = 0x002997C0u; return; } if (c.pc != 0x00299C64u) [[unlikely]] return; }
L_00299C64:
    c.r[3].d[0] = ld64((c.r[16].w[0]));
    set32(c.r[2], 0u + 20u);
    c.r[2].d[0] = c.r[2].d[0] << 32;
    c.r[2].d[0] = c.r[2].d[0] | 200ull;
    c.budget -= 6;
    if (c.r[3].d[0] != c.r[2].d[0]) { c.r[16].d[0] = ld64((c.r[29].w[0]));  goto L_00299CB8; }
    c.r[4].d[0] = c.r[18].d[0] + 0ull;
    c.r[5].sd[0] = static_cast<std::int32_t>(0x00010000u);
    c.r[5].d[0] = c.r[5].d[0] | 7136ull;
    set32(c.r[5], c.r[5].w[0] + c.r[17].w[0]);
    c.r[6].sd[0] = static_cast<std::int32_t>(0x00C20000u);
    set32(c.r[6], c.r[6].w[0] + 26472u);
    c.r[8].sd[0] = static_cast<std::int32_t>(0x00010000u);
    set32(c.r[8], c.r[8].w[0] + c.r[17].w[0]);
    c.r[8].sd[0] = static_cast<std::int16_t>(ld16((c.r[8].w[0] + 7140u)));
    c.r[9].sd[0] = static_cast<std::int32_t>(0x00010000u);
    set32(c.r[9], c.r[9].w[0] + c.r[17].w[0]);
    c.r[9].sd[0] = static_cast<std::int16_t>(ld16((c.r[9].w[0] + 7142u)));
    c.budget -= 14;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x00299CB4u); c.r[7].d[0] = 0ull + 0ull;  if (depth < kMaxDepth) unit_004D(c, 81u, depth + 1u); else { c.pc = 0x002350A4u; return; } if (c.pc != 0x00299CB4u) [[unlikely]] return; }
L_00299CB4:
    c.r[16].d[0] = ld64((c.r[29].w[0]));
    c.budget -= 1;
L_00299CB8:
    c.r[17].d[0] = ld64((c.r[29].w[0] + 8u));
    c.r[18].d[0] = ld64((c.r[29].w[0] + 16u));
    c.r[31].d[0] = ld64((c.r[29].w[0] + 24u));
    c.budget -= 5;
    { const std::uint32_t t = c.r[31].w[0]; set32(c.r[29], c.r[29].w[0] + 32u);  c.pc = t; return; }
L_00299CCC:
    set32(c.r[29], c.r[29].w[0] - 16u);
    st64((c.r[29].w[0]), c.r[31].d[0]);
    set32(c.r[3], ld32((c.r[4].w[0])));
    set32(c.r[2], 0u + 200u);
    c.budget -= 6;
    { const bool t = c.r[3].d[0] == c.r[2].d[0]; c.r[2].d[0] = c.r[3].sd[0] < 201ll ? 1ull : 0ull;  if (t) { goto L_00299D30; } }
    c.budget -= 2;
    { const bool t = c.r[2].d[0] == 0ull; set32(c.r[2], 0u + 300u);  if (t) { goto L_00299D04; } }
    c.budget -= 2;
    { const bool t = c.r[3].d[0] == 0ull; set32(c.r[2], 0u + 100u);  if (t) { goto L_00299D14; } }
    c.budget -= 2;
    { const bool t = c.r[3].d[0] == c.r[2].d[0];  if (t) { goto L_00299D20; } }
    c.budget -= 2;
    { const bool t = 0ull == 0ull; c.r[31].d[0] = ld64((c.r[29].w[0]));  if (t) { goto L_00299D4C; } }
L_00299D04:
    c.budget -= 2;
    { const bool t = c.r[3].d[0] == c.r[2].d[0]; c.r[31].d[0] = ld64((c.r[29].w[0]));  if (t) { goto L_00299D40; } }
    c.budget -= 2;
    { const bool t = 0ull == 0ull;  if (t) { goto L_00299D4C; } }
L_00299D14:
    st32((c.r[4].w[0]), c.r[2].w[0]);
    c.budget -= 3;
    { const bool t = 0ull == 0ull; st32((c.r[4].w[0] + 4u), 0u);  if (t) { goto L_00299D48; } }
L_00299D20:
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x00299D28u);  if (depth < kMaxDepth) unit_0066(c, 186u, depth + 1u); else { c.pc = 0x002998F4u; return; } if (c.pc != 0x00299D28u) [[unlikely]] return; }
L_00299D28:
    c.budget -= 2;
    { const bool t = 0ull == 0ull; c.r[31].d[0] = ld64((c.r[29].w[0]));  if (t) { goto L_00299D4C; } }
L_00299D30:
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x00299D38u);  if (depth < kMaxDepth) unit_0066(c, 193u, depth + 1u); else { c.pc = 0x002999ECu; return; } if (c.pc != 0x00299D38u) [[unlikely]] return; }
L_00299D38:
    c.budget -= 2;
    { const bool t = 0ull == 0ull; c.r[31].d[0] = ld64((c.r[29].w[0]));  if (t) { goto L_00299D4C; } }
L_00299D40:
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x00299D48u);  if (depth < kMaxDepth) unit_0066(c, 201u, depth + 1u); else { c.pc = 0x00299AECu; return; } if (c.pc != 0x00299D48u) [[unlikely]] return; }
L_00299D48:
    c.r[31].d[0] = ld64((c.r[29].w[0]));
    c.budget -= 1;
L_00299D4C:
    c.budget -= 2;
    { const std::uint32_t t = c.r[31].w[0]; set32(c.r[29], c.r[29].w[0] + 16u);  c.pc = t; return; }
L_00299D54:
    set32(c.r[29], c.r[29].w[0] - 16u);
    st64((c.r[29].w[0]), c.r[31].d[0]);
    set32(c.r[3], ld32((c.r[5].w[0])));
    set32(c.r[2], 0u + 200u);
    c.budget -= 6;
    { const bool t = c.r[3].d[0] == c.r[2].d[0]; c.r[2].d[0] = c.r[3].sd[0] < 201ll ? 1ull : 0ull;  if (t) { goto L_00299DA8; } }
    c.budget -= 2;
    { const bool t = c.r[2].d[0] == 0ull; set32(c.r[2], 0u + 300u);  if (t) { goto L_00299D88; } }
    set32(c.r[2], 0u + 100u);
    c.budget -= 3;
    { const bool t = c.r[3].d[0] == c.r[2].d[0];  if (t) { goto L_00299D98; } }
    c.budget -= 2;
    { const bool t = 0ull == 0ull; c.r[31].d[0] = ld64((c.r[29].w[0]));  if (t) { goto L_00299DC4; } }
L_00299D88:
    c.budget -= 2;
    { const bool t = c.r[3].d[0] == c.r[2].d[0]; c.r[31].d[0] = ld64((c.r[29].w[0]));  if (t) { goto L_00299DB8; } }
    c.budget -= 2;
    { const bool t = 0ull == 0ull;  if (t) { goto L_00299DC4; } }
L_00299D98:
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x00299DA0u);  if (depth < kMaxDepth) unit_0066(c, 191u, depth + 1u); else { c.pc = 0x002999B4u; return; } if (c.pc != 0x00299DA0u) [[unlikely]] return; }
L_00299DA0:
    c.budget -= 2;
    { const bool t = 0ull == 0ull; c.r[31].d[0] = ld64((c.r[29].w[0]));  if (t) { goto L_00299DC4; } }
L_00299DA8:
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x00299DB0u);  if (depth < kMaxDepth) unit_0066(c, 199u, depth + 1u); else { c.pc = 0x00299ABCu; return; } if (c.pc != 0x00299DB0u) [[unlikely]] return; }
L_00299DB0:
    c.budget -= 2;
    { const bool t = 0ull == 0ull; c.r[31].d[0] = ld64((c.r[29].w[0]));  if (t) { goto L_00299DC4; } }
L_00299DB8:
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x00299DC0u);  if (depth < kMaxDepth) unit_0066(c, 206u, depth + 1u); else { c.pc = 0x00299C30u; return; } if (c.pc != 0x00299DC0u) [[unlikely]] return; }
L_00299DC0:
    c.r[31].d[0] = ld64((c.r[29].w[0]));
    c.budget -= 1;
L_00299DC4:
    c.budget -= 2;
    { const std::uint32_t t = c.r[31].w[0]; set32(c.r[29], c.r[29].w[0] + 16u);  c.pc = t; return; }
L_00299DCC:
    set32(c.r[29], c.r[29].w[0] - 16u);
    st64((c.r[29].w[0]), c.r[31].d[0]);
    c.budget -= 4;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x00299DDCu);  if (depth < kMaxDepth) unit_0066(c, 176u, depth + 1u); else { c.pc = 0x002997DCu; return; } if (c.pc != 0x00299DDCu) [[unlikely]] return; }
L_00299DDC:
    c.r[31].d[0] = ld64((c.r[29].w[0]));
    c.budget -= 3;
    { const std::uint32_t t = c.r[31].w[0]; set32(c.r[29], c.r[29].w[0] + 16u);  c.pc = t; return; }
L_00299DE8:
    set32(c.r[29], c.r[29].w[0] - 16u);
    st64((c.r[29].w[0]), c.r[16].d[0]);
    st64((c.r[29].w[0] + 8u), c.r[31].d[0]);
    c.budget -= 5;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x00299DFCu); c.r[16].d[0] = c.r[4].d[0] + 0ull;  if (depth < kMaxDepth) unit_0066(c, 209u, depth + 1u); else { c.pc = 0x00299CCCu; return; } if (c.pc != 0x00299DFCu) [[unlikely]] return; }
L_00299DFC:
    set32(c.r[2], ld32((c.r[16].w[0])));
    c.r[2].d[0] = c.r[2].d[0] ^ 400ull;
    c.r[2].d[0] = c.r[2].d[0] < static_cast<std::uint64_t>(1ll) ? 1ull : 0ull;
    c.r[16].d[0] = ld64((c.r[29].w[0]));
    c.r[31].d[0] = ld64((c.r[29].w[0] + 8u));
    c.budget -= 7;
    { const std::uint32_t t = c.r[31].w[0]; set32(c.r[29], c.r[29].w[0] + 16u);  c.pc = t; return; }
L_00299E18:
    set32(c.r[29], c.r[29].w[0] - 16u);
    st64((c.r[29].w[0]), c.r[31].d[0]);
    c.budget -= 4;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x00299E28u);  if (depth < kMaxDepth) unit_0066(c, 213u, depth + 1u); else { c.pc = 0x00299D54u; return; } if (c.pc != 0x00299E28u) [[unlikely]] return; }
L_00299E28:
    c.r[31].d[0] = ld64((c.r[29].w[0]));
    c.budget -= 3;
    { const std::uint32_t t = c.r[31].w[0]; set32(c.r[29], c.r[29].w[0] + 16u);  c.pc = t; return; }
L_00299E54:
    c.r[2].sd[0] = static_cast<std::int32_t>(0x00C20000u);
    set32(c.r[6], c.r[2].w[0] + 26712u);
    c.r[2].d[0] = ld16((c.r[6].w[0]));
    c.r[5].d[0] = c.r[2].d[0] + 0ull;
    set32(c.r[2], c.r[2].w[0] << 16);
    set32(c.r[2], static_cast<std::uint32_t>(static_cast<std::int32_t>(c.r[2].w[0]) >> 16));
    set32(c.r[3], 0u - 1u);
    c.budget -= 9;
    { const bool t = c.r[2].d[0] == c.r[3].d[0];  if (t) { goto L_00299E9C; } }
L_00299E78:
    set32(c.r[2], c.r[5].w[0] << 16);
    set32(c.r[2], static_cast<std::uint32_t>(static_cast<std::int32_t>(c.r[2].w[0]) >> 16));
    c.budget -= 4;
    if (c.r[2].d[0] != c.r[4].d[0]) { set32(c.r[6], c.r[6].w[0] + 4u);  goto L_00299E90; }
    c.budget -= 2;
    { const std::uint32_t t = c.r[31].w[0]; c.r[2].sd[0] = static_cast<std::int16_t>(ld16((c.r[6].w[0] + 2u)));  c.pc = t; return; }
L_00299E90:
    c.r[2].sd[0] = static_cast<std::int16_t>(ld16((c.r[6].w[0])));
    c.budget -= 3;
    { const bool t = c.r[2].d[0] != c.r[3].d[0]; c.r[5].d[0] = c.r[2].d[0] + 0ull;  if (t) { if (c.budget < 0 && preempt(c)) { c.pc = 0x00299E78u | kUnwind; return; } goto L_00299E78; } }
L_00299E9C:
    c.budget -= 2;
    { const std::uint32_t t = c.r[31].w[0]; set32(c.r[2], 0u - 1u);  c.pc = t; return; }
L_00299EA4:
    set32(c.r[29], c.r[29].w[0] - 32u);
    st64((c.r[29].w[0]), c.r[16].d[0]);
    st64((c.r[29].w[0] + 8u), c.r[17].d[0]);
    st64((c.r[29].w[0] + 16u), c.r[31].d[0]);
    c.r[16].d[0] = c.r[4].d[0] + 0ull;
    set32(c.r[3], ld32((c.r[16].w[0] + 8u)));
    c.r[3].d[0] = c.r[3].d[0] < static_cast<std::uint64_t>(445ll) ? 1ull : 0ull;
    c.budget -= 9;
    { const bool t = c.r[3].d[0] == 0ull; c.r[2].d[0] = 0ull + 0ull;  if (t) { goto L_00299F14; } }
    set32(c.r[3], ld32((c.r[16].w[0] + 12u)));
    c.r[3].d[0] = c.r[3].d[0] < static_cast<std::uint64_t>(445ll) ? 1ull : 0ull;
    c.budget -= 4;
    if (c.r[3].d[0] == 0ull) { c.r[16].d[0] = ld64((c.r[29].w[0]));  goto L_00299F18; }
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x00299EE0u); set32(c.r[4], ld32((c.r[16].w[0] + 8u)));  if (depth < kMaxDepth) unit_0066(c, 223u, depth + 1u); else { c.pc = 0x00299E54u; return; } if (c.pc != 0x00299EE0u) [[unlikely]] return; }
L_00299EE0:
    c.r[17].d[0] = c.r[2].d[0] + 0ull;
    c.budget -= 3;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x00299EECu); set32(c.r[4], ld32((c.r[16].w[0] + 12u)));  if (depth < kMaxDepth) unit_0066(c, 223u, depth + 1u); else { c.pc = 0x00299E54u; return; } if (c.pc != 0x00299EECu) [[unlikely]] return; }
L_00299EEC:
    set32(c.r[5], 0u - 1u);
    c.budget -= 3;
    { const bool t = c.r[17].d[0] == c.r[5].d[0]; c.r[4].d[0] = c.r[2].d[0] + 0ull;  if (t) { goto L_00299F10; } }
    set32(c.r[2], c.r[17].w[0] + c.r[4].w[0]);
    set32(c.r[3], c.r[2].w[0] >> 31);
    set32(c.r[2], c.r[2].w[0] + c.r[3].w[0]);
    set32(c.r[2], static_cast<std::uint32_t>(static_cast<std::int32_t>(c.r[2].w[0]) >> 1));
    c.budget -= 6;
    { const bool t = c.r[4].d[0] != c.r[5].d[0]; set32(c.r[2], c.r[2].w[0] - 1u);  if (t) { goto L_00299F14; } }
L_00299F10:
    set32(c.r[2], 0u - 1u);
    c.budget -= 1;
L_00299F14:
    c.r[16].d[0] = ld64((c.r[29].w[0]));
    c.budget -= 1;
L_00299F18:
    c.r[17].d[0] = ld64((c.r[29].w[0] + 8u));
    c.r[31].d[0] = ld64((c.r[29].w[0] + 16u));
    c.budget -= 4;
    { const std::uint32_t t = c.r[31].w[0]; set32(c.r[29], c.r[29].w[0] + 32u);  c.pc = t; return; }
L_00299F28:
    set32(c.r[29], c.r[29].w[0] - 48u);
    st64((c.r[29].w[0]), c.r[16].d[0]);
    st64((c.r[29].w[0] + 8u), c.r[17].d[0]);
    st64((c.r[29].w[0] + 16u), c.r[18].d[0]);
    st64((c.r[29].w[0] + 24u), c.r[19].d[0]);
    st64((c.r[29].w[0] + 32u), c.r[20].d[0]);
    st64((c.r[29].w[0] + 40u), c.r[31].d[0]);
    c.budget -= 9;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x00299F4Cu); c.r[20].d[0] = c.r[4].d[0] + 0ull;  if (depth < kMaxDepth) unit_0066(c, 225u, depth + 1u); else { c.pc = 0x00299EA4u; return; } if (c.pc != 0x00299F4Cu) [[unlikely]] return; }
L_00299F4C:
    c.r[3].d[0] = c.r[2].sd[0] < 0ll ? 1ull : 0ull;
    if (c.r[3].d[0] != 0) c.r[2].d[0] = 0ull;
    set32(c.r[3], c.r[2].w[0] << 1);
    set32(c.r[3], c.r[3].w[0] + c.r[2].w[0]);
    set32(c.r[3], c.r[3].w[0] << 3);
    c.r[18].sd[0] = static_cast<std::int32_t>(0x00C20000u);
    set32(c.r[18], c.r[18].w[0] + 28024u);
    set32(c.r[18], c.r[18].w[0] + c.r[3].w[0]);
    c.budget -= 10;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x00299F74u); set32(c.r[19], 0u + 10u);  if (depth < kMaxDepth) unit_0077(c, 102u, depth + 1u); else { c.pc = 0x002DD848u; return; } if (c.pc != 0x00299F74u) [[unlikely]] return; }
L_00299F74:
    set32(c.r[17], static_cast<std::uint32_t>(static_cast<std::int32_t>(c.r[2].w[0]) >> 8));
    set32(c.r[2], 0u + 11u);
    mmi::div(c, 0, c.r[17].w[0], c.r[2].w[0]);
    c.r[3].d[0] = c.hi.d[0];
    c.budget -= 6;
    if (c.r[2].d[0] == 0ull) { breakpoint(c, 0x00299F88u);  goto L_00299F8C; }
L_00299F8C:
    c.r[17].d[0] = c.r[3].d[0] + 0ull;
    c.budget -= 1;
L_00299F90:
    c.r[16].d[0] = c.r[19].d[0] + 0ull;
    c.budget -= 3;
    { const bool t = c.r[16].d[0] == 0ull;  if (t) { goto L_00299FC0; } }
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x00299FA4u);  if (depth < kMaxDepth) unit_0077(c, 102u, depth + 1u); else { c.pc = 0x002DD848u; return; } if (c.pc != 0x00299FA4u) [[unlikely]] return; }
L_00299FA4:
    set32(c.r[2], static_cast<std::uint32_t>(static_cast<std::int32_t>(c.r[2].w[0]) >> 8));
    set32(c.r[3], c.r[16].w[0] + 1u);
    mmi::div(c, 0, c.r[2].w[0], c.r[3].w[0]);
    c.r[2].d[0] = c.hi.d[0];
    c.budget -= 6;
    if (c.r[3].d[0] == 0ull) { breakpoint(c, 0x00299FB8u);  goto L_00299FBC; }
L_00299FBC:
    c.r[16].d[0] = c.r[2].d[0] + 0ull;
    c.budget -= 1;
L_00299FC0:
    c.budget -= 2;
    { const bool t = c.r[17].d[0] == c.r[16].d[0]; set32(c.r[2], c.r[17].w[0] << 1);  if (t) { if (c.budget < 0 && preempt(c)) { c.pc = 0x00299F90u | kUnwind; return; } goto L_00299F90; } }
    set32(c.r[3], c.r[18].w[0] + 2u);
    set32(c.r[2], c.r[3].w[0] + c.r[2].w[0]);
    c.r[2].sd[0] = static_cast<std::int16_t>(ld16((c.r[2].w[0])));
    st32((c.r[20].w[0] + 16u), c.r[2].w[0]);
    set32(c.r[2], c.r[16].w[0] << 1);
    set32(c.r[3], c.r[3].w[0] + c.r[2].w[0]);
    c.r[2].sd[0] = static_cast<std::int16_t>(ld16((c.r[3].w[0])));
    st32((c.r[20].w[0] + 20u), c.r[2].w[0]);
    set32(c.r[2], 0u + 1u);
    c.r[16].d[0] = ld64((c.r[29].w[0]));
    c.r[17].d[0] = ld64((c.r[29].w[0] + 8u));
    c.r[18].d[0] = ld64((c.r[29].w[0] + 16u));
    c.r[19].d[0] = ld64((c.r[29].w[0] + 24u));
    c.r[20].d[0] = ld64((c.r[29].w[0] + 32u));
    c.r[31].d[0] = ld64((c.r[29].w[0] + 40u));
    c.budget -= 17;
    { const std::uint32_t t = c.r[31].w[0]; set32(c.r[29], c.r[29].w[0] + 48u);  c.pc = t; return; }
L_0029A00C:
    set32(c.r[29], c.r[29].w[0] - 32u);
    st64((c.r[29].w[0]), c.r[16].d[0]);
    st64((c.r[29].w[0] + 8u), c.r[17].d[0]);
    st64((c.r[29].w[0] + 16u), c.r[18].d[0]);
    st64((c.r[29].w[0] + 24u), c.r[31].d[0]);
    c.r[16].d[0] = c.r[4].d[0] + 0ull;
    c.r[18].d[0] = c.r[5].d[0] + 0ull;
    c.r[17].sd[0] = static_cast<std::int32_t>(0x00020000u);
    c.r[17].d[0] = c.r[17].d[0] | 30816ull;
    set32(c.r[17], c.r[17].w[0] + c.r[16].w[0]);
    c.budget -= 12;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029A03Cu); c.r[4].d[0] = c.r[17].d[0] + 0ull;  if (depth < kMaxDepth) unit_0009(c, 183u, depth + 1u); else { c.pc = 0x00126FC4u; return; } if (c.pc != 0x0029A03Cu) [[unlikely]] return; }
L_0029A03C:
    c.r[4].d[0] = c.r[17].d[0] + 0ull;
    c.r[5].sd[0] = static_cast<std::int32_t>(0x00020000u);
    set32(c.r[5], c.r[5].w[0] + c.r[16].w[0]);
    set32(c.r[5], ld32((c.r[5].w[0] + 30976u)));
    c.budget -= 6;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029A054u); c.r[6].d[0] = c.r[18].d[0] + 0ull;  if (depth < kMaxDepth) unit_0009(c, 187u, depth + 1u); else { c.pc = 0x00127134u; return; } if (c.pc != 0x0029A054u) [[unlikely]] return; }
L_0029A054:
    set32(c.r[2], 0u + 230u);
    c.r[1].sd[0] = static_cast<std::int32_t>(0x00020000u);
    set32(c.r[1], c.r[1].w[0] + c.r[16].w[0]);
    st16((c.r[1].w[0] + 30828u), static_cast<std::uint16_t>(c.r[2].w[0]));
    set32(c.r[2], 0u + 287u);
    c.r[1].sd[0] = static_cast<std::int32_t>(0x00020000u);
    set32(c.r[1], c.r[1].w[0] + c.r[16].w[0]);
    st16((c.r[1].w[0] + 30830u), static_cast<std::uint16_t>(c.r[2].w[0]));
    c.r[1].sd[0] = static_cast<std::int32_t>(0x00020000u);
    set32(c.r[1], c.r[1].w[0] + c.r[16].w[0]);
    c.budget -= 12;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029A084u); st32((c.r[1].w[0] + 30832u), 0u);  if (depth < kMaxDepth) unit_0004(c, 171u, depth + 1u); else { c.pc = 0x00112720u; return; } if (c.pc != 0x0029A084u) [[unlikely]] return; }
L_0029A084:
    c.r[1].sd[0] = static_cast<std::int32_t>(0x00020000u);
    set32(c.r[1], c.r[1].w[0] + c.r[16].w[0]);
    st8((c.r[1].w[0] + 30935u), static_cast<std::uint8_t>(c.r[2].w[0]));
    c.f[0] = ld32((c.r[28].w[0] - 26792u));
    c.r[1].sd[0] = static_cast<std::int32_t>(0x00020000u);
    set32(c.r[1], c.r[1].w[0] + c.r[16].w[0]);
    st32((c.r[1].w[0] + 30956u), c.f[0]);
    c.r[1].sd[0] = static_cast<std::int32_t>(0x00020000u);
    set32(c.r[1], c.r[1].w[0] + c.r[16].w[0]);
    st32((c.r[1].w[0] + 30960u), c.f[0]);
    c.r[16].d[0] = ld64((c.r[29].w[0]));
    c.r[17].d[0] = ld64((c.r[29].w[0] + 8u));
    c.r[18].d[0] = ld64((c.r[29].w[0] + 16u));
    c.r[31].d[0] = ld64((c.r[29].w[0] + 24u));
    c.budget -= 16;
    { const std::uint32_t t = c.r[31].w[0]; set32(c.r[29], c.r[29].w[0] + 32u);  c.pc = t; return; }
L_0029A0C4:
    set32(c.r[29], c.r[29].w[0] - 32u);
    st64((c.r[29].w[0]), c.r[16].d[0]);
    st64((c.r[29].w[0] + 8u), c.r[17].d[0]);
    st64((c.r[29].w[0] + 16u), c.r[18].d[0]);
    st64((c.r[29].w[0] + 24u), c.r[31].d[0]);
    c.r[18].d[0] = c.r[4].d[0] + 0ull;
    c.r[17].d[0] = c.r[5].d[0] + 0ull;
    c.r[16].sd[0] = static_cast<std::int32_t>(0x00020000u);
    c.r[16].d[0] = c.r[16].d[0] | 30816ull;
    set32(c.r[16], c.r[16].w[0] + c.r[18].w[0]);
    c.budget -= 12;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029A0F4u); c.r[4].d[0] = c.r[16].d[0] + 0ull;  if (depth < kMaxDepth) unit_0009(c, 183u, depth + 1u); else { c.pc = 0x00126FC4u; return; } if (c.pc != 0x0029A0F4u) [[unlikely]] return; }
L_0029A0F4:
    c.r[4].d[0] = c.r[16].d[0] + 0ull;
    c.r[5].sd[0] = static_cast<std::int32_t>(0x00020000u);
    set32(c.r[5], c.r[5].w[0] + c.r[18].w[0]);
    set32(c.r[5], ld32((c.r[5].w[0] + 30976u)));
    c.budget -= 6;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029A10Cu); c.r[6].d[0] = c.r[17].d[0] + 0ull;  if (depth < kMaxDepth) unit_0009(c, 187u, depth + 1u); else { c.pc = 0x00127134u; return; } if (c.pc != 0x0029A10Cu) [[unlikely]] return; }
L_0029A10C:
    set32(c.r[2], 0u + 230u);
    c.r[1].sd[0] = static_cast<std::int32_t>(0x00020000u);
    set32(c.r[1], c.r[1].w[0] + c.r[18].w[0]);
    st16((c.r[1].w[0] + 30828u), static_cast<std::uint16_t>(c.r[2].w[0]));
    set32(c.r[2], 0u + 287u);
    c.r[1].sd[0] = static_cast<std::int32_t>(0x00020000u);
    set32(c.r[1], c.r[1].w[0] + c.r[18].w[0]);
    st16((c.r[1].w[0] + 30830u), static_cast<std::uint16_t>(c.r[2].w[0]));
    c.r[1].sd[0] = static_cast<std::int32_t>(0x00020000u);
    set32(c.r[1], c.r[1].w[0] + c.r[18].w[0]);
    c.budget -= 12;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029A13Cu); st32((c.r[1].w[0] + 30832u), 0u);  if (depth < kMaxDepth) unit_0004(c, 171u, depth + 1u); else { c.pc = 0x00112720u; return; } if (c.pc != 0x0029A13Cu) [[unlikely]] return; }
L_0029A13C:
    c.r[1].sd[0] = static_cast<std::int32_t>(0x00020000u);
    set32(c.r[1], c.r[1].w[0] + c.r[18].w[0]);
    st8((c.r[1].w[0] + 30935u), static_cast<std::uint8_t>(c.r[2].w[0]));
    c.r[2].sd[0] = static_cast<std::int32_t>(0x00020000u);
    set32(c.r[2], c.r[2].w[0] + c.r[18].w[0]);
    c.r[2].d[0] = ld64((c.r[2].w[0] + 30960u));
    c.r[3].d[0] = 0ull | 32768ull;
    c.r[3].d[0] = c.r[3].d[0] << 17;
    c.r[2].d[0] = c.r[2].d[0] & c.r[3].d[0];
    c.budget -= 11;
    { const bool t = c.r[2].d[0] != 0ull;  if (t) { goto L_0029A198; } }
    c.r[16].d[0] = 0ull | 32768ull;
    c.r[16].d[0] = c.r[16].d[0] << 17;
    c.budget -= 2;
L_0029A170:
    c.r[4].sd[0] = static_cast<std::int32_t>(0x00020000u);
    c.r[4].d[0] = c.r[4].d[0] | 30816ull;
    c.budget -= 4;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029A180u); set32(c.r[4], c.r[4].w[0] + c.r[18].w[0]);  if (depth < kMaxDepth) unit_0009(c, 190u, depth + 1u); else { c.pc = 0x00127204u; return; } if (c.pc != 0x0029A180u) [[unlikely]] return; }
L_0029A180:
    c.r[2].sd[0] = static_cast<std::int32_t>(0x00020000u);
    set32(c.r[2], c.r[2].w[0] + c.r[18].w[0]);
    c.r[2].d[0] = ld64((c.r[2].w[0] + 30960u));
    c.r[2].d[0] = c.r[2].d[0] & c.r[16].d[0];
    c.budget -= 6;
    { const bool t = c.r[2].d[0] == 0ull;  if (t) { if (c.budget < 0 && preempt(c)) { c.pc = 0x0029A170u | kUnwind; return; } goto L_0029A170; } }
L_0029A198:
    c.r[2].sd[0] = static_cast<std::int32_t>(0x00020000u);
    set32(c.r[2], c.r[2].w[0] + c.r[18].w[0]);
    c.r[2].d[0] = ld64((c.r[2].w[0] + 30960u));
    set32(c.r[3], 0u - 2u);
    c.r[3].d[0] = c.r[3].d[0] << 16;
    c.r[3].d[0] = c.r[3].d[0] | 65535ull;
    c.r[3].d[0] = c.r[3].d[0] << 16;
    c.r[3].d[0] = c.r[3].d[0] | 65535ull;
    c.r[2].d[0] = c.r[2].d[0] & c.r[3].d[0];
    c.r[1].sd[0] = static_cast<std::int32_t>(0x00020000u);
    set32(c.r[1], c.r[1].w[0] + c.r[18].w[0]);
    st64((c.r[1].w[0] + 30960u), c.r[2].d[0]);
    c.f[0] = ld32((c.r[28].w[0] - 26788u));
    c.r[1].sd[0] = static_cast<std::int32_t>(0x00020000u);
    set32(c.r[1], c.r[1].w[0] + c.r[18].w[0]);
    st32((c.r[1].w[0] + 30956u), c.f[0]);
    c.r[1].sd[0] = static_cast<std::int32_t>(0x00020000u);
    set32(c.r[1], c.r[1].w[0] + c.r[18].w[0]);
    st32((c.r[1].w[0] + 30960u), c.f[0]);
    c.r[16].d[0] = ld64((c.r[29].w[0]));
    c.r[17].d[0] = ld64((c.r[29].w[0] + 8u));
    c.r[18].d[0] = ld64((c.r[29].w[0] + 16u));
    c.r[31].d[0] = ld64((c.r[29].w[0] + 24u));
    c.budget -= 25;
    { const std::uint32_t t = c.r[31].w[0]; set32(c.r[29], c.r[29].w[0] + 32u);  c.pc = t; return; }
L_0029A1FC:
    set32(c.r[29], c.r[29].w[0] - 16u);
    st64((c.r[29].w[0]), c.r[31].d[0]);
    c.r[1].sd[0] = static_cast<std::int32_t>(0x00020000u);
    c.r[1].d[0] = c.r[1].d[0] | 30816ull;
    c.budget -= 6;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029A214u); set32(c.r[4], c.r[1].w[0] + c.r[4].w[0]);  if (depth < kMaxDepth) unit_0009(c, 190u, depth + 1u); else { c.pc = 0x00127204u; return; } if (c.pc != 0x0029A214u) [[unlikely]] return; }
L_0029A214:
    c.r[31].d[0] = ld64((c.r[29].w[0]));
    c.budget -= 3;
    { const std::uint32_t t = c.r[31].w[0]; set32(c.r[29], c.r[29].w[0] + 16u);  c.pc = t; return; }
L_0029A220:
    set32(c.r[29], c.r[29].w[0] - 16u);
    st64((c.r[29].w[0]), c.r[31].d[0]);
    c.r[1].sd[0] = static_cast<std::int32_t>(0x00020000u);
    c.r[1].d[0] = c.r[1].d[0] | 30816ull;
    c.budget -= 6;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029A238u); set32(c.r[4], c.r[1].w[0] + c.r[4].w[0]);  if (depth < kMaxDepth) unit_0009(c, 193u, depth + 1u); else { c.pc = 0x00127428u; return; } if (c.pc != 0x0029A238u) [[unlikely]] return; }
L_0029A238:
    c.r[31].d[0] = ld64((c.r[29].w[0]));
    c.budget -= 3;
    { const std::uint32_t t = c.r[31].w[0]; set32(c.r[29], c.r[29].w[0] + 16u);  c.pc = t; return; }
L_0029A244:
    set32(c.r[29], c.r[29].w[0] - 16u);
    st64((c.r[29].w[0]), c.r[31].d[0]);
    c.r[1].sd[0] = static_cast<std::int32_t>(0x00020000u);
    c.r[1].d[0] = c.r[1].d[0] | 30816ull;
    c.budget -= 6;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029A25Cu); set32(c.r[4], c.r[1].w[0] + c.r[4].w[0]);  if (depth < kMaxDepth) unit_0009(c, 198u, depth + 1u); else { c.pc = 0x001276D0u; return; } if (c.pc != 0x0029A25Cu) [[unlikely]] return; }
L_0029A25C:
    c.r[31].d[0] = ld64((c.r[29].w[0]));
    c.budget -= 3;
    { const std::uint32_t t = c.r[31].w[0]; set32(c.r[29], c.r[29].w[0] + 16u);  c.pc = t; return; }
L_0029A268:
    set32(c.r[29], c.r[29].w[0] - 16u);
    st64((c.r[29].w[0]), c.r[31].d[0]);
    c.r[2].d[0] = c.r[4].d[0] + 0ull;
    st32((c.r[2].w[0]), 0u);
    st32((c.r[2].w[0] + 4u), 0u);
    st32((c.r[2].w[0] + 12u), 0u);
    set32(c.r[3], 0u - 1u);
    st32((c.r[2].w[0] + 16u), c.r[3].w[0]);
    st32((c.r[2].w[0] + 20u), c.r[3].w[0]);
    st32((c.r[2].w[0] + 32u), c.r[3].w[0]);
    set32(c.r[3], 0u + 212u);
    c.r[1].sd[0] = static_cast<std::int32_t>(0x00020000u);
    set32(c.r[1], c.r[1].w[0] + c.r[2].w[0]);
    st32((c.r[1].w[0] + 30976u), c.r[3].w[0]);
    c.budget -= 16;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029A2A8u); set32(c.r[5], 0u + 6u);  if (depth < kMaxDepth) unit_0066(c, 233u, depth + 1u); else { c.pc = 0x0029A00Cu; return; } if (c.pc != 0x0029A2A8u) [[unlikely]] return; }
L_0029A2A8:
    c.r[31].d[0] = ld64((c.r[29].w[0]));
    c.budget -= 3;
    { const std::uint32_t t = c.r[31].w[0]; set32(c.r[29], c.r[29].w[0] + 16u);  c.pc = t; return; }
L_0029A2B4:
    c.budget -= 2;
    { const std::uint32_t t = c.r[31].w[0]; st8((c.r[28].w[0] + 14600u), static_cast<std::uint8_t>(0u));  c.pc = t; return; }
L_0029A2BC:
    set32(c.r[29], c.r[29].w[0] - 32u);
    st64((c.r[29].w[0]), c.r[16].d[0]);
    st64((c.r[29].w[0] + 8u), c.r[17].d[0]);
    st64((c.r[29].w[0] + 16u), c.r[31].d[0]);
    c.r[16].d[0] = c.r[4].d[0] + 0ull;
    set32(c.r[17], c.r[16].w[0] + 19536u);
    c.r[4].d[0] = c.r[17].d[0] + 0ull;
    set32(c.r[5], 0u + 444u);
    c.r[7].d[0] = 0ull | 39088ull;
    set32(c.r[7], c.r[7].w[0] + c.r[16].w[0]);
    c.r[8].sd[0] = static_cast<std::int32_t>(0x00020000u);
    c.r[8].d[0] = c.r[8].d[0] | 23456ull;
    set32(c.r[8], c.r[8].w[0] + c.r[16].w[0]);
    c.r[9].sd[0] = static_cast<std::int32_t>(0x00020000u);
    c.r[9].d[0] = c.r[9].d[0] | 25236ull;
    set32(c.r[9], c.r[9].w[0] + c.r[16].w[0]);
    c.budget -= 18;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029A304u); set32(c.r[6], 0u + 5u);  if (depth < kMaxDepth) unit_0065(c, 88u, depth + 1u); else { c.pc = 0x002958B4u; return; } if (c.pc != 0x0029A304u) [[unlikely]] return; }
L_0029A304:
    c.r[4].d[0] = c.r[17].d[0] + 0ull;
    c.budget -= 3;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029A310u); set32(c.r[5], 0u + 4u);  if (depth < kMaxDepth) unit_0065(c, 92u, depth + 1u); else { c.pc = 0x002959E4u; return; } if (c.pc != 0x0029A310u) [[unlikely]] return; }
L_0029A310:
    c.r[5].sd[0] = static_cast<std::int32_t>(0x00020000u);
    c.r[5].d[0] = c.r[5].d[0] | 27016ull;
    set32(c.r[5], c.r[5].w[0] + c.r[16].w[0]);
    c.budget -= 5;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029A324u); c.r[4].d[0] = c.r[17].d[0] + 0ull;  if (depth < kMaxDepth) unit_0065(c, 96u, depth + 1u); else { c.pc = 0x00295A2Cu; return; } if (c.pc != 0x0029A324u) [[unlikely]] return; }
L_0029A324:
    c.r[4].d[0] = c.r[17].d[0] + 0ull;
    c.r[5].sd[0] = static_cast<std::int32_t>(0x00290000u);
    set32(c.r[5], c.r[5].w[0] + 21616u);
    c.r[6].sd[0] = static_cast<std::int32_t>(0x00290000u);
    set32(c.r[6], c.r[6].w[0] + 21784u);
    c.r[7].sd[0] = static_cast<std::int32_t>(0x00290000u);
    c.budget -= 8;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029A344u); set32(c.r[7], c.r[7].w[0] + 22620u);  if (depth < kMaxDepth) unit_0065(c, 97u, depth + 1u); else { c.pc = 0x00295A34u; return; } if (c.pc != 0x0029A344u) [[unlikely]] return; }
L_0029A344:
    c.r[2].sd[0] = static_cast<std::int32_t>(0x00010000u);
    set32(c.r[2], c.r[2].w[0] + c.r[16].w[0]);
    set32(c.r[2], ld32((c.r[2].w[0] - 26484u)));
    c.budget -= 5;
    { const std::uint32_t t = c.r[2].w[0]; c.r[31].sd[0] = static_cast<std::int32_t>(0x0029A358u); c.r[4].d[0] = c.r[17].d[0] + 0ull;  c.pc = t; call(c, t, depth + 1u); if (c.pc != 0x0029A358u) [[unlikely]] return; }
L_0029A358:
    c.r[2].sd[0] = static_cast<std::int32_t>(0x00010000u);
    set32(c.r[2], c.r[2].w[0] + c.r[16].w[0]);
    set32(c.r[2], ld32((c.r[2].w[0] - 26480u)));
    c.budget -= 5;
    { const std::uint32_t t = c.r[2].w[0]; c.r[31].sd[0] = static_cast<std::int32_t>(0x0029A36Cu); c.r[4].d[0] = c.r[17].d[0] + 0ull;  c.pc = t; call(c, t, depth + 1u); if (c.pc != 0x0029A36Cu) [[unlikely]] return; }
L_0029A36C:
    c.r[16].d[0] = ld64((c.r[29].w[0]));
    c.r[17].d[0] = ld64((c.r[29].w[0] + 8u));
    c.r[31].d[0] = ld64((c.r[29].w[0] + 16u));
    c.budget -= 5;
    { const std::uint32_t t = c.r[31].w[0]; set32(c.r[29], c.r[29].w[0] + 32u);  c.pc = t; return; }
L_0029A380:
    set32(c.r[29], c.r[29].w[0] - 16u);
    st64((c.r[29].w[0]), c.r[31].d[0]);
    c.r[2].d[0] = c.r[4].d[0] + 0ull;
    st16((c.r[2].w[0] + 2u), static_cast<std::uint16_t>(0u));
    set32(c.r[3], 0u - 1u);
    st16((c.r[2].w[0] + 4u), static_cast<std::uint16_t>(c.r[3].w[0]));
    st32((c.r[2].w[0] + 8u), c.r[5].w[0]);
    c.r[6].d[0] = c.r[6].d[0] | 16384ull;
    st16((c.r[2].w[0]), static_cast<std::uint16_t>(c.r[6].w[0]));
    c.budget -= 11;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029A3ACu); c.r[5].d[0] = c.r[7].d[0] + 0ull;  if (depth < kMaxDepth) unit_0028(c, 44u, depth + 1u); else { c.pc = 0x001A00D8u; return; } if (c.pc != 0x0029A3ACu) [[unlikely]] return; }
L_0029A3AC:
    c.r[31].d[0] = ld64((c.r[29].w[0]));
    c.budget -= 3;
    { const std::uint32_t t = c.r[31].w[0]; set32(c.r[29], c.r[29].w[0] + 16u);  c.pc = t; return; }
L_0029A3B8:
    set32(c.r[29], c.r[29].w[0] - 16u);
    st64((c.r[29].w[0]), c.r[16].d[0]);
    st64((c.r[29].w[0] + 8u), c.r[31].d[0]);
    c.r[16].d[0] = c.r[4].d[0] + 0ull;
    set32(c.r[4], ld32((c.r[16].w[0] + 32u)));
    c.r[2].d[0] = c.r[4].sd[0] < -1ll ? 1ull : 0ull;
    c.budget -= 8;
    if (c.r[2].d[0] != 0ull) { c.r[16].d[0] = ld64((c.r[29].w[0]));  goto L_0029A400; }
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029A3E0u);  if (depth < kMaxDepth) unit_0018(c, 273u, depth + 1u); else { c.pc = 0x00163B8Cu; return; } if (c.pc != 0x0029A3E0u) [[unlikely]] return; }
L_0029A3E0:
    c.r[4].sd[0] = static_cast<std::int32_t>(0x00020000u);
    c.r[4].d[0] = c.r[4].d[0] | 30684ull;
    set32(c.r[4], c.r[4].w[0] + c.r[16].w[0]);
    c.r[5].sd[0] = static_cast<std::int32_t>(0x00C20000u);
    set32(c.r[5], c.r[5].w[0] + 28376u);
    c.budget -= 7;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029A3FCu); c.r[6].d[0] = c.r[2].d[0] + 0ull;  if (depth < kMaxDepth) unit_0077(c, 136u, depth + 1u); else { c.pc = 0x002DE2F8u; return; } if (c.pc != 0x0029A3FCu) [[unlikely]] return; }
L_0029A3FC:
    c.r[16].d[0] = ld64((c.r[29].w[0]));
    c.budget -= 1;
L_0029A400:
    c.r[31].d[0] = ld64((c.r[29].w[0] + 8u));
    c.budget -= 3;
    { const std::uint32_t t = c.r[31].w[0]; set32(c.r[29], c.r[29].w[0] + 16u);  c.pc = t; return; }
L_0029A40C:
    set32(c.r[29], c.r[29].w[0] - 16u);
    st64((c.r[29].w[0]), c.r[16].d[0]);
    st64((c.r[29].w[0] + 8u), c.r[31].d[0]);
    c.r[16].d[0] = c.r[4].d[0] + 0ull;
    set32(c.r[4], ld32((c.r[16].w[0] + 32u)));
    c.r[2].d[0] = c.r[4].sd[0] < -1ll ? 1ull : 0ull;
    c.budget -= 8;
    if (c.r[2].d[0] != 0ull) { c.r[16].d[0] = ld64((c.r[29].w[0]));  goto L_0029A454; }
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029A434u);  if (depth < kMaxDepth) unit_0018(c, 273u, depth + 1u); else { c.pc = 0x00163B8Cu; return; } if (c.pc != 0x0029A434u) [[unlikely]] return; }
L_0029A434:
    c.r[4].sd[0] = static_cast<std::int32_t>(0x00020000u);
    c.r[4].d[0] = c.r[4].d[0] | 30684ull;
    set32(c.r[4], c.r[4].w[0] + c.r[16].w[0]);
    c.r[5].sd[0] = static_cast<std::int32_t>(0x00C20000u);
    set32(c.r[5], c.r[5].w[0] + 28288u);
    c.budget -= 7;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029A450u); c.r[6].d[0] = c.r[2].d[0] + 0ull;  if (depth < kMaxDepth) unit_0077(c, 136u, depth + 1u); else { c.pc = 0x002DE2F8u; return; } if (c.pc != 0x0029A450u) [[unlikely]] return; }
L_0029A450:
    c.r[16].d[0] = ld64((c.r[29].w[0]));
    c.budget -= 1;
L_0029A454:
    c.r[31].d[0] = ld64((c.r[29].w[0] + 8u));
    c.budget -= 3;
    { const std::uint32_t t = c.r[31].w[0]; set32(c.r[29], c.r[29].w[0] + 16u);  c.pc = t; return; }
L_0029A460:
    set32(c.r[29], c.r[29].w[0] - 16u);
    st64((c.r[29].w[0]), c.r[31].d[0]);
    c.budget -= 4;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029A470u);  if (depth < kMaxDepth) unit_0066(c, 223u, depth + 1u); else { c.pc = 0x00299E54u; return; } if (c.pc != 0x0029A470u) [[unlikely]] return; }
L_0029A470:
    c.r[2].d[0] = ~(0ull | c.r[2].d[0]);
    c.r[2].d[0] = 0ull < c.r[2].d[0] ? 1ull : 0ull;
    c.r[31].d[0] = ld64((c.r[29].w[0]));
    c.budget -= 5;
    { const std::uint32_t t = c.r[31].w[0]; set32(c.r[29], c.r[29].w[0] + 16u);  c.pc = t; return; }
L_0029A484:
    set32(c.r[29], c.r[29].w[0] - 32u);
    st64((c.r[29].w[0]), c.r[16].d[0]);
    st64((c.r[29].w[0] + 8u), c.r[17].d[0]);
    st64((c.r[29].w[0] + 16u), c.r[18].d[0]);
    st64((c.r[29].w[0] + 24u), c.r[31].d[0]);
    c.r[18].d[0] = c.r[4].d[0] + 0ull;
    set32(c.r[3], ld32((c.r[18].w[0])));
    c.r[2].d[0] = c.r[3].d[0] < static_cast<std::uint64_t>(81ll) ? 1ull : 0ull;
    c.budget -= 10;
    if (c.r[2].d[0] == 0ull) { c.r[16].d[0] = ld64((c.r[29].w[0]));  goto L_0029AD24; }
    set32(c.r[2], c.r[3].w[0] << 2);
    c.r[1].sd[0] = static_cast<std::int32_t>(0x00DF0000u);
    set32(c.r[1], c.r[1].w[0] + c.r[2].w[0]);
    set32(c.r[2], ld32((c.r[1].w[0] - 4496u)));
    c.budget -= 6;
    { const std::uint32_t t = c.r[2].w[0];  c.pc = t; if (t - 0x00298000u < 16384u) { entry = entries_0066[(t - 0x00298000u) >> 2]; if (entry) goto dispatch_entry; } [[clang::musttail]] return dispatch(c, 0u, depth); }
L_0029A4C4:
    c.r[3].sd[0] = static_cast<std::int8_t>(ld8((c.r[28].w[0] + 14600u)));
    set32(c.r[2], 0u + 1u);
    c.budget -= 4;
    if (c.r[3].d[0] != c.r[2].d[0]) { set32(c.r[2], 0u + 8u);  goto L_0029AD1C; }
    c.budget -= 2;
    { const bool t = 0ull == 0ull; set32(c.r[2], 0u + 50u);  if (t) { goto L_0029AD1C; } }
L_0029A4DC:
    c.r[4].sd[0] = static_cast<std::int32_t>(0x00020000u);
    c.r[4].d[0] = c.r[4].d[0] | 30592ull;
    set32(c.r[4], c.r[4].w[0] + c.r[18].w[0]);
    c.r[5].sd[0] = static_cast<std::int32_t>(0x00C20000u);
    set32(c.r[5], c.r[5].w[0] + 28664u);
    set32(c.r[6], 0u + 1u);
    c.budget -= 8;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029A4FCu); set32(c.r[7], 0u + 1u);  if (depth < kMaxDepth) unit_0066(c, 259u, depth + 1u); else { c.pc = 0x0029A380u; return; } if (c.pc != 0x0029A4FCu) [[unlikely]] return; }
L_0029A4FC:
    c.budget -= 2;
    { const bool t = 0ull == 0ull; set32(c.r[2], 0u + 9u);  if (t) { goto L_0029AD1C; } }
L_0029A504:
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029A50Cu);  if (depth < kMaxDepth) unit_0027(c, 322u, depth + 1u); else { c.pc = 0x0019F7F0u; return; } if (c.pc != 0x0029A50Cu) [[unlikely]] return; }
L_0029A50C:
    set32(c.r[3], 0u + 2u);
    c.budget -= 3;
    { const bool t = c.r[2].d[0] != c.r[3].d[0]; c.r[16].d[0] = ld64((c.r[29].w[0]));  if (t) { goto L_0029AD24; } }
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029A520u);  if (depth < kMaxDepth) unit_0028(c, 54u, depth + 1u); else { c.pc = 0x001A0198u; return; } if (c.pc != 0x0029A520u) [[unlikely]] return; }
L_0029A520:
    set32(c.r[2], 0u + 10u);
    st32((c.r[18].w[0]), c.r[2].w[0]);
    c.budget -= 4;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029A530u); c.r[4].d[0] = c.r[18].d[0] + 0ull;  if (depth < kMaxDepth) unit_0066(c, 252u, depth + 1u); else { c.pc = 0x0029A2BCu; return; } if (c.pc != 0x0029A530u) [[unlikely]] return; }
L_0029A530:
    c.budget -= 2;
    { const bool t = 0ull == 0ull; c.r[16].d[0] = ld64((c.r[29].w[0]));  if (t) { goto L_0029AD24; } }
L_0029A538:
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029A540u);  if (depth < kMaxDepth) unit_0027(c, 322u, depth + 1u); else { c.pc = 0x0019F7F0u; return; } if (c.pc != 0x0029A540u) [[unlikely]] return; }
L_0029A540:
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029A548u); set32(c.r[4], c.r[18].w[0] + 19536u);  if (depth < kMaxDepth) unit_0065(c, 100u, depth + 1u); else { c.pc = 0x00295A70u; return; } if (c.pc != 0x0029A548u) [[unlikely]] return; }
L_0029A548:
    set32(c.r[3], ld32((c.r[18].w[0] + 19540u)));
    set32(c.r[2], 0u + 1u);
    c.budget -= 4;
    { const bool t = c.r[3].d[0] != c.r[2].d[0]; set32(c.r[2], 0u + 2u);  if (t) { goto L_0029A5F0; } }
    c.r[2].sd[0] = static_cast<std::int16_t>(ld16((c.r[18].w[0] + 19538u)));
    st32((c.r[18].w[0] + 24u), c.r[2].w[0]);
    set32(c.r[2], c.r[2].w[0] << 3);
    set32(c.r[2], c.r[2].w[0] + c.r[18].w[0]);
    c.r[4].sd[0] = static_cast<std::int32_t>(0x00020000u);
    set32(c.r[4], c.r[4].w[0] + c.r[2].w[0]);
    c.r[4].sd[0] = static_cast<std::int16_t>(ld16((c.r[4].w[0] + 27016u)));
    c.budget -= 9;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029A57Cu); st32((c.r[18].w[0] + 16u), c.r[4].w[0]);  if (depth < kMaxDepth) unit_0066(c, 267u, depth + 1u); else { c.pc = 0x0029A460u; return; } if (c.pc != 0x0029A57Cu) [[unlikely]] return; }
L_0029A57C:
    c.budget -= 2;
    { const bool t = c.r[2].d[0] != 0ull; set32(c.r[16], c.r[18].w[0] + 19552u);  if (t) { goto L_0029A594; } }
    set32(c.r[2], ld32((c.r[18].w[0])));
    st32((c.r[18].w[0] + 8u), c.r[2].w[0]);
    c.budget -= 4;
    { const bool t = 0ull == 0ull; set32(c.r[2], 0u + 30u);  if (t) { goto L_0029AD1C; } }
L_0029A594:
    c.r[4].d[0] = c.r[16].d[0] + 0ull;
    c.budget -= 3;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029A5A0u); set32(c.r[5], ld32((c.r[18].w[0] + 24u)));  if (depth < kMaxDepth) unit_0028(c, 159u, depth + 1u); else { c.pc = 0x001A1CB4u; return; } if (c.pc != 0x0029A5A0u) [[unlikely]] return; }
L_0029A5A0:
    set32(c.r[2], 0u + 11u);
    st32((c.r[18].w[0]), c.r[2].w[0]);
    c.r[4].d[0] = c.r[16].d[0] + 0ull;
    c.budget -= 5;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029A5B4u); set32(c.r[5], 0u + 1u);  if (depth < kMaxDepth) unit_0009(c, 106u, depth + 1u); else { c.pc = 0x0012612Cu; return; } if (c.pc != 0x0029A5B4u) [[unlikely]] return; }
L_0029A5B4:
    c.r[2].sd[0] = static_cast<std::int32_t>(0x00010000u);
    set32(c.r[2], c.r[2].w[0] + c.r[18].w[0]);
    c.r[2].d[0] = ld16((c.r[2].w[0] - 32156u));
    c.r[2].d[0] = c.r[2].d[0] | 256ull;
    c.r[1].sd[0] = static_cast<std::int32_t>(0x00010000u);
    set32(c.r[1], c.r[1].w[0] + c.r[18].w[0]);
    st16((c.r[1].w[0] - 32156u), static_cast<std::uint16_t>(c.r[2].w[0]));
    c.r[1].sd[0] = static_cast<std::int32_t>(0x00010000u);
    set32(c.r[1], c.r[1].w[0] + c.r[18].w[0]);
    st32((c.r[1].w[0] - 26528u), 0u);
    set32(c.r[2], 0u + 5u);
    st32((c.r[18].w[0] + 19540u), c.r[2].w[0]);
    set32(c.r[2], 0u + 1u);
    c.budget -= 15;
    { const bool t = 0ull == 0ull; st32((c.r[18].w[0] + 12u), c.r[2].w[0]);  if (t) { goto L_0029A7F4; } }
L_0029A5F0:
    c.budget -= 2;
    { const bool t = c.r[3].d[0] != c.r[2].d[0]; c.r[16].d[0] = ld64((c.r[29].w[0]));  if (t) { goto L_0029AD24; } }
    set32(c.r[2], 0u + 80u);
    st32((c.r[18].w[0]), c.r[2].w[0]);
    c.budget -= 4;
    { const bool t = 0ull == 0ull; st32((c.r[18].w[0] + 4u), 0u);  if (t) { goto L_0029AD24; } }
L_0029A608:
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029A610u);  if (depth < kMaxDepth) unit_0027(c, 322u, depth + 1u); else { c.pc = 0x0019F7F0u; return; } if (c.pc != 0x0029A610u) [[unlikely]] return; }
L_0029A610:
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029A618u); set32(c.r[4], c.r[18].w[0] + 19536u);  if (depth < kMaxDepth) unit_0065(c, 100u, depth + 1u); else { c.pc = 0x00295A70u; return; } if (c.pc != 0x0029A618u) [[unlikely]] return; }
L_0029A618:
    set32(c.r[3], ld32((c.r[18].w[0] + 19540u)));
    set32(c.r[2], 0u + 1u);
    c.budget -= 4;
    { const bool t = c.r[3].d[0] != c.r[2].d[0]; set32(c.r[2], 0u + 2u);  if (t) { goto L_0029A674; } }
    c.r[2].sd[0] = static_cast<std::int16_t>(ld16((c.r[18].w[0] + 19538u)));
    st32((c.r[18].w[0] + 28u), c.r[2].w[0]);
    set32(c.r[2], c.r[2].w[0] << 3);
    set32(c.r[2], c.r[2].w[0] + c.r[18].w[0]);
    c.r[4].sd[0] = static_cast<std::int32_t>(0x00020000u);
    set32(c.r[4], c.r[4].w[0] + c.r[2].w[0]);
    c.r[4].sd[0] = static_cast<std::int16_t>(ld16((c.r[4].w[0] + 27016u)));
    c.budget -= 9;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029A64Cu); st32((c.r[18].w[0] + 20u), c.r[4].w[0]);  if (depth < kMaxDepth) unit_0066(c, 267u, depth + 1u); else { c.pc = 0x0029A460u; return; } if (c.pc != 0x0029A64Cu) [[unlikely]] return; }
L_0029A64C:
    c.budget -= 2;
    if (c.r[2].d[0] != 0ull) { set32(c.r[2], 0u + 12u);  goto L_0029A664; }
    set32(c.r[2], ld32((c.r[18].w[0])));
    st32((c.r[18].w[0] + 8u), c.r[2].w[0]);
    c.budget -= 4;
    { const bool t = 0ull == 0ull; set32(c.r[2], 0u + 30u);  if (t) { goto L_0029AD1C; } }
L_0029A664:
    st32((c.r[18].w[0]), c.r[2].w[0]);
    set32(c.r[2], 0u + 2u);
    c.budget -= 4;
    { const bool t = 0ull == 0ull; st32((c.r[18].w[0] + 12u), c.r[2].w[0]);  if (t) { goto L_0029AD20; } }
L_0029A674:
    c.budget -= 2;
    { const bool t = c.r[3].d[0] != c.r[2].d[0]; c.r[16].d[0] = ld64((c.r[29].w[0]));  if (t) { goto L_0029AD24; } }
    set32(c.r[16], c.r[18].w[0] + 19552u);
    c.r[4].d[0] = c.r[16].d[0] + 0ull;
    c.budget -= 4;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029A68Cu); set32(c.r[5], ld32((c.r[18].w[0] + 24u)));  if (depth < kMaxDepth) unit_0028(c, 163u, depth + 1u); else { c.pc = 0x001A1DACu; return; } if (c.pc != 0x0029A68Cu) [[unlikely]] return; }
L_0029A68C:
    c.r[4].d[0] = c.r[16].d[0] + 0ull;
    c.budget -= 3;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029A698u); set32(c.r[5], 0u + 1u);  if (depth < kMaxDepth) unit_0009(c, 106u, depth + 1u); else { c.pc = 0x0012612Cu; return; } if (c.pc != 0x0029A698u) [[unlikely]] return; }
L_0029A698:
    c.r[2].sd[0] = static_cast<std::int32_t>(0x00010000u);
    set32(c.r[2], c.r[2].w[0] + c.r[18].w[0]);
    c.r[2].d[0] = ld16((c.r[2].w[0] - 32156u));
    c.r[2].d[0] = c.r[2].d[0] | 256ull;
    c.r[1].sd[0] = static_cast<std::int32_t>(0x00010000u);
    set32(c.r[1], c.r[1].w[0] + c.r[18].w[0]);
    st16((c.r[1].w[0] - 32156u), static_cast<std::uint16_t>(c.r[2].w[0]));
    c.r[1].sd[0] = static_cast<std::int32_t>(0x00010000u);
    set32(c.r[1], c.r[1].w[0] + c.r[18].w[0]);
    st32((c.r[1].w[0] - 26528u), 0u);
    set32(c.r[2], 0u + 5u);
    st32((c.r[18].w[0] + 19540u), c.r[2].w[0]);
    st32((c.r[18].w[0] + 12u), 0u);
    c.budget -= 15;
    { const bool t = 0ull == 0ull; set32(c.r[2], 0u + 10u);  if (t) { goto L_0029AD1C; } }
L_0029A6D4:
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029A6DCu); set32(c.r[4], ld32((c.r[18].w[0] + 16u)));  if (depth < kMaxDepth) unit_0018(c, 273u, depth + 1u); else { c.pc = 0x00163B8Cu; return; } if (c.pc != 0x0029A6DCu) [[unlikely]] return; }
L_0029A6DC:
    c.r[17].d[0] = c.r[2].d[0] + 0ull;
    c.budget -= 3;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029A6E8u); set32(c.r[4], ld32((c.r[18].w[0] + 20u)));  if (depth < kMaxDepth) unit_0018(c, 273u, depth + 1u); else { c.pc = 0x00163B8Cu; return; } if (c.pc != 0x0029A6E8u) [[unlikely]] return; }
L_0029A6E8:
    c.r[16].sd[0] = static_cast<std::int32_t>(0x00020000u);
    c.r[16].d[0] = c.r[16].d[0] | 30684ull;
    set32(c.r[16], c.r[16].w[0] + c.r[18].w[0]);
    c.r[4].d[0] = c.r[16].d[0] + 0ull;
    c.r[5].sd[0] = static_cast<std::int32_t>(0x00C20000u);
    set32(c.r[5], c.r[5].w[0] + 28504u);
    c.r[6].d[0] = c.r[17].d[0] + 0ull;
    c.budget -= 9;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029A70Cu); c.r[7].d[0] = c.r[2].d[0] + 0ull;  if (depth < kMaxDepth) unit_0077(c, 136u, depth + 1u); else { c.pc = 0x002DE2F8u; return; } if (c.pc != 0x0029A70Cu) [[unlikely]] return; }
L_0029A70C:
    c.r[4].sd[0] = static_cast<std::int32_t>(0x00020000u);
    c.r[4].d[0] = c.r[4].d[0] | 30592ull;
    set32(c.r[4], c.r[4].w[0] + c.r[18].w[0]);
    c.r[5].d[0] = c.r[16].d[0] + 0ull;
    set32(c.r[6], 0u + 1u);
    c.budget -= 7;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029A728u); c.r[7].d[0] = 0ull + 0ull;  if (depth < kMaxDepth) unit_0066(c, 259u, depth + 1u); else { c.pc = 0x0029A380u; return; } if (c.pc != 0x0029A728u) [[unlikely]] return; }
L_0029A728:
    set32(c.r[2], 0u + 31u);
    st32((c.r[18].w[0]), c.r[2].w[0]);
    set32(c.r[16], c.r[18].w[0] + 48u);
    c.budget -= 5;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029A73Cu); c.r[4].d[0] = c.r[16].d[0] + 0ull;  if (depth < kMaxDepth) unit_0028(c, 112u, depth + 1u); else { c.pc = 0x001A0CD8u; return; } if (c.pc != 0x0029A73Cu) [[unlikely]] return; }
L_0029A73C:
    c.r[4].d[0] = c.r[16].d[0] + 0ull;
    c.r[5].sd[0] = static_cast<std::int32_t>(0x00C20000u);
    set32(c.r[5], c.r[5].w[0] + 28272u);
    c.r[6].d[0] = 0ull + 0ull;
    c.budget -= 6;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029A754u); c.r[7].d[0] = 0ull + 0ull;  if (depth < kMaxDepth) unit_0028(c, 232u, depth + 1u); else { c.pc = 0x001A2EECu; return; } if (c.pc != 0x0029A754u) [[unlikely]] return; }
L_0029A754:
    c.r[4].d[0] = c.r[16].d[0] + 0ull;
    c.budget -= 3;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029A760u); set32(c.r[5], 0u + 3u);  if (depth < kMaxDepth) unit_0028(c, 124u, depth + 1u); else { c.pc = 0x001A0F84u; return; } if (c.pc != 0x0029A760u) [[unlikely]] return; }
L_0029A760:
    c.budget -= 2;
    { const bool t = 0ull == 0ull; set32(c.r[2], 0u + 13u);  if (t) { goto L_0029AD1C; } }
L_0029A768:
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029A770u); set32(c.r[16], c.r[18].w[0] + 48u);  if (depth < kMaxDepth) unit_0027(c, 322u, depth + 1u); else { c.pc = 0x0019F7F0u; return; } if (c.pc != 0x0029A770u) [[unlikely]] return; }
L_0029A770:
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029A778u); c.r[4].d[0] = c.r[16].d[0] + 0ull;  if (depth < kMaxDepth) unit_0028(c, 146u, depth + 1u); else { c.pc = 0x001A136Cu; return; } if (c.pc != 0x0029A778u) [[unlikely]] return; }
L_0029A778:
    c.r[3].d[0] = c.r[2].d[0] + 0ull;
    set32(c.r[2], 0u + 1u);
    c.budget -= 4;
    if (c.r[3].d[0] != c.r[2].d[0]) { set32(c.r[2], 0u + 2u);  goto L_0029A7A0; }
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029A790u); c.r[4].d[0] = c.r[16].d[0] + 0ull;  if (depth < kMaxDepth) unit_0028(c, 245u, depth + 1u); else { c.pc = 0x001A31A4u; return; } if (c.pc != 0x0029A790u) [[unlikely]] return; }
L_0029A790:
    c.budget -= 2;
    if (c.r[2].d[0] != 0ull) { set32(c.r[4], c.r[18].w[0] + 19552u);  goto L_0029A7AC; }
    c.budget -= 2;
    { const bool t = 0ull == 0ull; set32(c.r[2], 0u + 20u);  if (t) { goto L_0029AD1C; } }
L_0029A7A0:
    c.budget -= 2;
    { const bool t = c.r[3].d[0] != c.r[2].d[0]; c.r[16].d[0] = ld64((c.r[29].w[0]));  if (t) { goto L_0029AD24; } }
    set32(c.r[4], c.r[18].w[0] + 19552u);
    c.budget -= 1;
L_0029A7AC:
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029A7B4u); set32(c.r[5], 0u + 1u);  if (depth < kMaxDepth) unit_0009(c, 106u, depth + 1u); else { c.pc = 0x0012612Cu; return; } if (c.pc != 0x0029A7B4u) [[unlikely]] return; }
L_0029A7B4:
    c.r[2].sd[0] = static_cast<std::int32_t>(0x00010000u);
    set32(c.r[2], c.r[2].w[0] + c.r[18].w[0]);
    c.r[2].d[0] = ld16((c.r[2].w[0] - 32156u));
    c.r[2].d[0] = c.r[2].d[0] | 256ull;
    c.r[1].sd[0] = static_cast<std::int32_t>(0x00010000u);
    set32(c.r[1], c.r[1].w[0] + c.r[18].w[0]);
    st16((c.r[1].w[0] - 32156u), static_cast<std::uint16_t>(c.r[2].w[0]));
    c.r[1].sd[0] = static_cast<std::int32_t>(0x00010000u);
    set32(c.r[1], c.r[1].w[0] + c.r[18].w[0]);
    st32((c.r[1].w[0] - 26528u), 0u);
    set32(c.r[2], 0u + 5u);
    st32((c.r[18].w[0] + 19540u), c.r[2].w[0]);
    set32(c.r[2], 0u + 1u);
    st32((c.r[18].w[0] + 12u), c.r[2].w[0]);
    set32(c.r[2], 0u + 11u);
    st32((c.r[18].w[0]), c.r[2].w[0]);
    c.budget -= 16;
L_0029A7F4:
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029A7FCu); set32(c.r[4], ld32((c.r[18].w[0] + 16u)));  if (depth < kMaxDepth) unit_0018(c, 273u, depth + 1u); else { c.pc = 0x00163B8Cu; return; } if (c.pc != 0x0029A7FCu) [[unlikely]] return; }
L_0029A7FC:
    c.r[16].sd[0] = static_cast<std::int32_t>(0x00020000u);
    c.r[16].d[0] = c.r[16].d[0] | 30684ull;
    set32(c.r[16], c.r[16].w[0] + c.r[18].w[0]);
    c.r[4].d[0] = c.r[16].d[0] + 0ull;
    c.r[5].sd[0] = static_cast<std::int32_t>(0x00C20000u);
    set32(c.r[5], c.r[5].w[0] + 28456u);
    c.budget -= 8;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029A81Cu); c.r[6].d[0] = c.r[2].d[0] + 0ull;  if (depth < kMaxDepth) unit_0077(c, 136u, depth + 1u); else { c.pc = 0x002DE2F8u; return; } if (c.pc != 0x0029A81Cu) [[unlikely]] return; }
L_0029A81C:
    c.r[4].sd[0] = static_cast<std::int32_t>(0x00020000u);
    c.r[4].d[0] = c.r[4].d[0] | 30592ull;
    set32(c.r[4], c.r[4].w[0] + c.r[18].w[0]);
    c.r[5].d[0] = c.r[16].d[0] + 0ull;
    set32(c.r[6], 0u + 1u);
    c.budget -= 7;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029A838u); c.r[7].d[0] = 0ull + 0ull;  if (depth < kMaxDepth) unit_0066(c, 259u, depth + 1u); else { c.pc = 0x0029A380u; return; } if (c.pc != 0x0029A838u) [[unlikely]] return; }
L_0029A838:
    c.budget -= 2;
    { const bool t = 0ull == 0ull; c.r[16].d[0] = ld64((c.r[29].w[0]));  if (t) { goto L_0029AD24; } }
L_0029A840:
    set32(c.r[2], ld32((c.r[18].w[0] + 16u)));
    c.r[1].sd[0] = static_cast<std::int32_t>(0x00020000u);
    set32(c.r[1], c.r[1].w[0] + c.r[18].w[0]);
    st32((c.r[1].w[0] + 30576u), c.r[2].w[0]);
    set32(c.r[2], ld32((c.r[18].w[0] + 20u)));
    c.r[1].sd[0] = static_cast<std::int32_t>(0x00020000u);
    set32(c.r[1], c.r[1].w[0] + c.r[18].w[0]);
    st32((c.r[1].w[0] + 30580u), c.r[2].w[0]);
    c.r[16].sd[0] = static_cast<std::int32_t>(0x00020000u);
    c.r[16].d[0] = c.r[16].d[0] | 30568ull;
    set32(c.r[16], c.r[16].w[0] + c.r[18].w[0]);
    c.budget -= 13;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029A874u); c.r[4].d[0] = c.r[16].d[0] + 0ull;  if (depth < kMaxDepth) unit_0066(c, 228u, depth + 1u); else { c.pc = 0x00299F28u; return; } if (c.pc != 0x0029A874u) [[unlikely]] return; }
L_0029A874:
    st32((c.r[18].w[0] + 32u), c.r[2].w[0]);
    set32(c.r[4], ld32((c.r[18].w[0] + 16u)));
    c.budget -= 4;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029A884u); set32(c.r[5], 0u - 1u);  if (depth < kMaxDepth) unit_0018(c, 270u, depth + 1u); else { c.pc = 0x00163AACu; return; } if (c.pc != 0x0029A884u) [[unlikely]] return; }
L_0029A884:
    set32(c.r[4], ld32((c.r[18].w[0] + 20u)));
    c.budget -= 3;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029A890u); set32(c.r[5], 0u - 1u);  if (depth < kMaxDepth) unit_0018(c, 270u, depth + 1u); else { c.pc = 0x00163AACu; return; } if (c.pc != 0x0029A890u) [[unlikely]] return; }
L_0029A890:
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029A898u); c.r[4].d[0] = c.r[16].d[0] + 0ull;  if (depth < kMaxDepth) unit_0066(c, 228u, depth + 1u); else { c.pc = 0x00299F28u; return; } if (c.pc != 0x0029A898u) [[unlikely]] return; }
L_0029A898:
    c.budget -= 2;
    { const bool t = c.r[2].sd[0] <= 0; st32((c.r[18].w[0] + 36u), c.r[2].w[0]);  if (t) { goto L_0029A8A8; } }
    c.budget -= 2;
    { const bool t = 0ull == 0ull; set32(c.r[2], 0u + 40u);  if (t) { goto L_0029AD1C; } }
L_0029A8A8:
    c.budget -= 2;
    { const bool t = 0ull == 0ull; set32(c.r[2], 0u + 40u);  if (t) { goto L_0029AD1C; } }
L_0029A8B0:
    set32(c.r[2], 0u + 1u);
    st8((c.r[28].w[0] + 14600u), static_cast<std::uint8_t>(c.r[2].w[0]));
    set32(c.r[4], ld32((c.r[18].w[0] + 32u)));
    c.budget -= 5;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029A8C4u); set32(c.r[5], 0u + 1u);  if (depth < kMaxDepth) unit_0018(c, 272u, depth + 1u); else { c.pc = 0x00163B1Cu; return; } if (c.pc != 0x0029A8C4u) [[unlikely]] return; }
L_0029A8C4:
    c.budget -= 2;
    if (c.r[2].d[0] == 0ull) { set32(c.r[4], ld32((c.r[18].w[0] + 32u)));  goto L_0029A8DC; }
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029A8D4u); c.r[4].d[0] = c.r[18].d[0] + 0ull;  if (depth < kMaxDepth) unit_0066(c, 264u, depth + 1u); else { c.pc = 0x0029A40Cu; return; } if (c.pc != 0x0029A8D4u) [[unlikely]] return; }
L_0029A8D4:
    c.budget -= 2;
    { const bool t = 0ull == 0ull;  if (t) { goto L_0029A8EC; } }
L_0029A8DC:
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029A8E4u); set32(c.r[5], 0u + 1u);  if (depth < kMaxDepth) unit_0018(c, 270u, depth + 1u); else { c.pc = 0x00163AACu; return; } if (c.pc != 0x0029A8E4u) [[unlikely]] return; }
L_0029A8E4:
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029A8ECu); c.r[4].d[0] = c.r[18].d[0] + 0ull;  if (depth < kMaxDepth) unit_0066(c, 261u, depth + 1u); else { c.pc = 0x0029A3B8u; return; } if (c.pc != 0x0029A8ECu) [[unlikely]] return; }
L_0029A8EC:
    c.r[4].sd[0] = static_cast<std::int32_t>(0x00020000u);
    c.r[4].d[0] = c.r[4].d[0] | 30592ull;
    set32(c.r[4], c.r[4].w[0] + c.r[18].w[0]);
    c.r[5].sd[0] = static_cast<std::int32_t>(0x00020000u);
    c.r[5].d[0] = c.r[5].d[0] | 30684ull;
    set32(c.r[5], c.r[5].w[0] + c.r[18].w[0]);
    set32(c.r[6], 0u + 1u);
    c.budget -= 9;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029A910u); set32(c.r[7], 0u + 1u);  if (depth < kMaxDepth) unit_0066(c, 259u, depth + 1u); else { c.pc = 0x0029A380u; return; } if (c.pc != 0x0029A910u) [[unlikely]] return; }
L_0029A910:
    c.budget -= 2;
    { const bool t = 0ull == 0ull; set32(c.r[2], 0u + 22u);  if (t) { goto L_0029AD1C; } }
L_0029A918:
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029A920u);  if (depth < kMaxDepth) unit_0027(c, 322u, depth + 1u); else { c.pc = 0x0019F7F0u; return; } if (c.pc != 0x0029A920u) [[unlikely]] return; }
L_0029A920:
    set32(c.r[3], 0u + 2u);
    c.budget -= 3;
    { const bool t = c.r[2].d[0] != c.r[3].d[0]; c.r[16].d[0] = ld64((c.r[29].w[0]));  if (t) { goto L_0029AD24; } }
    c.budget -= 2;
    { const bool t = 0ull == 0ull; set32(c.r[2], 0u + 70u);  if (t) { goto L_0029ABDC; } }
L_0029A934:
    c.r[16].sd[0] = static_cast<std::int32_t>(0x00020000u);
    c.r[16].d[0] = c.r[16].d[0] | 30616ull;
    set32(c.r[16], c.r[16].w[0] + c.r[18].w[0]);
    c.r[4].d[0] = c.r[16].d[0] + 0ull;
    c.r[5].d[0] = 0ull + 0ull;
    c.budget -= 7;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029A950u); set32(c.r[6], 0u + 30u);  if (depth < kMaxDepth) unit_0077(c, 39u, depth + 1u); else { c.pc = 0x002DCBDCu; return; } if (c.pc != 0x0029A950u) [[unlikely]] return; }
L_0029A950:
    c.r[17].sd[0] = static_cast<std::int32_t>(0x00020000u);
    c.r[17].d[0] = c.r[17].d[0] | 30650ull;
    set32(c.r[17], c.r[17].w[0] + c.r[18].w[0]);
    c.r[4].d[0] = c.r[17].d[0] + 0ull;
    c.r[5].d[0] = 0ull + 0ull;
    c.budget -= 7;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029A96Cu); set32(c.r[6], 0u + 30u);  if (depth < kMaxDepth) unit_0077(c, 39u, depth + 1u); else { c.pc = 0x002DCBDCu; return; } if (c.pc != 0x0029A96Cu) [[unlikely]] return; }
L_0029A96C:
    c.r[4].sd[0] = static_cast<std::int32_t>(0x00020000u);
    set32(c.r[4], c.r[4].w[0] + c.r[18].w[0]);
    c.budget -= 4;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029A97Cu); set32(c.r[4], ld32((c.r[4].w[0] + 30584u)));  if (depth < kMaxDepth) unit_0018(c, 273u, depth + 1u); else { c.pc = 0x00163B8Cu; return; } if (c.pc != 0x0029A97Cu) [[unlikely]] return; }
L_0029A97C:
    c.r[4].d[0] = c.r[16].d[0] + 0ull;
    c.budget -= 3;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029A988u); c.r[5].d[0] = c.r[2].d[0] + 0ull;  if (depth < kMaxDepth) unit_0077(c, 151u, depth + 1u); else { c.pc = 0x002DE788u; return; } if (c.pc != 0x0029A988u) [[unlikely]] return; }
L_0029A988:
    c.r[4].sd[0] = static_cast<std::int32_t>(0x00020000u);
    set32(c.r[4], c.r[4].w[0] + c.r[18].w[0]);
    c.budget -= 4;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029A998u); set32(c.r[4], ld32((c.r[4].w[0] + 30588u)));  if (depth < kMaxDepth) unit_0018(c, 273u, depth + 1u); else { c.pc = 0x00163B8Cu; return; } if (c.pc != 0x0029A998u) [[unlikely]] return; }
L_0029A998:
    c.r[4].d[0] = c.r[17].d[0] + 0ull;
    c.budget -= 3;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029A9A4u); c.r[5].d[0] = c.r[2].d[0] + 0ull;  if (depth < kMaxDepth) unit_0077(c, 151u, depth + 1u); else { c.pc = 0x002DE788u; return; } if (c.pc != 0x0029A9A4u) [[unlikely]] return; }
L_0029A9A4:
    c.budget -= 2;
    { const bool t = 0ull == 0ull; set32(c.r[2], 0u + 60u);  if (t) { goto L_0029AD1C; } }
L_0029A9AC:
    c.r[16].sd[0] = static_cast<std::int32_t>(0x00020000u);
    c.r[16].d[0] = c.r[16].d[0] | 30684ull;
    set32(c.r[16], c.r[16].w[0] + c.r[18].w[0]);
    c.r[4].d[0] = c.r[16].d[0] + 0ull;
    c.r[5].sd[0] = static_cast<std::int32_t>(0x00C20000u);
    c.r[6].sd[0] = static_cast<std::int32_t>(0x00020000u);
    c.r[6].d[0] = c.r[6].d[0] | 30616ull;
    set32(c.r[6], c.r[6].w[0] + c.r[18].w[0]);
    c.r[7].sd[0] = static_cast<std::int32_t>(0x00020000u);
    c.r[7].d[0] = c.r[7].d[0] | 30650ull;
    set32(c.r[7], c.r[7].w[0] + c.r[18].w[0]);
    c.budget -= 13;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029A9E0u); set32(c.r[5], c.r[5].w[0] + 28600u);  if (depth < kMaxDepth) unit_0077(c, 136u, depth + 1u); else { c.pc = 0x002DE2F8u; return; } if (c.pc != 0x0029A9E0u) [[unlikely]] return; }
L_0029A9E0:
    c.r[4].sd[0] = static_cast<std::int32_t>(0x00020000u);
    c.r[4].d[0] = c.r[4].d[0] | 30592ull;
    set32(c.r[4], c.r[4].w[0] + c.r[18].w[0]);
    c.r[5].d[0] = c.r[16].d[0] + 0ull;
    set32(c.r[6], 0u + 116u);
    c.budget -= 7;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029A9FCu); set32(c.r[7], 0u + 1u);  if (depth < kMaxDepth) unit_0066(c, 259u, depth + 1u); else { c.pc = 0x0029A380u; return; } if (c.pc != 0x0029A9FCu) [[unlikely]] return; }
L_0029A9FC:
    c.budget -= 2;
    { const bool t = 0ull == 0ull; set32(c.r[2], 0u + 42u);  if (t) { goto L_0029AD1C; } }
L_0029AA04:
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029AA0Cu);  if (depth < kMaxDepth) unit_0027(c, 322u, depth + 1u); else { c.pc = 0x0019F7F0u; return; } if (c.pc != 0x0029AA0Cu) [[unlikely]] return; }
L_0029AA0C:
    set32(c.r[3], 0u + 2u);
    c.budget -= 3;
    { const bool t = c.r[2].d[0] != c.r[3].d[0]; c.r[16].d[0] = ld64((c.r[29].w[0]));  if (t) { goto L_0029AD24; } }
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029AA20u); set32(c.r[16], c.r[18].w[0] + 48u);  if (depth < kMaxDepth) unit_0028(c, 54u, depth + 1u); else { c.pc = 0x001A0198u; return; } if (c.pc != 0x0029AA20u) [[unlikely]] return; }
L_0029AA20:
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029AA28u);  if (depth < kMaxDepth) unit_0027(c, 322u, depth + 1u); else { c.pc = 0x0019F7F0u; return; } if (c.pc != 0x0029AA28u) [[unlikely]] return; }
L_0029AA28:
    c.r[2].sd[0] = static_cast<std::int32_t>(0x00020000u);
    c.r[2].d[0] = c.r[2].d[0] | 30616ull;
    set32(c.r[2], c.r[2].w[0] + c.r[18].w[0]);
    c.r[1].sd[0] = static_cast<std::int32_t>(0x00020000u);
    set32(c.r[1], c.r[1].w[0] + c.r[18].w[0]);
    st32((c.r[1].w[0] + 30604u), c.r[2].w[0]);
    c.r[2].sd[0] = static_cast<std::int32_t>(0x00020000u);
    c.r[2].d[0] = c.r[2].d[0] | 30650ull;
    set32(c.r[2], c.r[2].w[0] + c.r[18].w[0]);
    c.r[1].sd[0] = static_cast<std::int32_t>(0x00020000u);
    set32(c.r[1], c.r[1].w[0] + c.r[18].w[0]);
    st32((c.r[1].w[0] + 30608u), c.r[2].w[0]);
    c.r[1].sd[0] = static_cast<std::int32_t>(0x00020000u);
    set32(c.r[1], c.r[1].w[0] + c.r[18].w[0]);
    st32((c.r[1].w[0] + 30612u), 0u);
    c.budget -= 17;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029AA6Cu); c.r[4].d[0] = c.r[16].d[0] + 0ull;  if (depth < kMaxDepth) unit_0028(c, 112u, depth + 1u); else { c.pc = 0x001A0CD8u; return; } if (c.pc != 0x0029AA6Cu) [[unlikely]] return; }
L_0029AA6C:
    c.r[2].d[0] = ld64((c.r[18].w[0] + 13872u));
    set32(c.r[3], 0u - 1025u);
    c.r[3].d[0] = c.r[3].d[0] << 16;
    c.r[3].d[0] = c.r[3].d[0] | 65535ull;
    c.r[3].d[0] = c.r[3].d[0] << 16;
    c.r[3].d[0] = c.r[3].d[0] | 65535ull;
    c.r[2].d[0] = c.r[2].d[0] & c.r[3].d[0];
    st64((c.r[18].w[0] + 13872u), c.r[2].d[0]);
    c.r[4].d[0] = c.r[16].d[0] + 0ull;
    c.r[5].sd[0] = static_cast<std::int32_t>(0x00020000u);
    c.r[5].d[0] = c.r[5].d[0] | 30604ull;
    set32(c.r[5], c.r[5].w[0] + c.r[18].w[0]);
    c.r[6].d[0] = 0ull + 0ull;
    c.budget -= 15;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029AAA8u); c.r[7].d[0] = 0ull + 0ull;  if (depth < kMaxDepth) unit_0028(c, 232u, depth + 1u); else { c.pc = 0x001A2EECu; return; } if (c.pc != 0x0029AAA8u) [[unlikely]] return; }
L_0029AAA8:
    c.r[4].d[0] = c.r[16].d[0] + 0ull;
    c.budget -= 3;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029AAB4u); c.r[5].d[0] = 0ull + 0ull;  if (depth < kMaxDepth) unit_0028(c, 124u, depth + 1u); else { c.pc = 0x001A0F84u; return; } if (c.pc != 0x0029AAB4u) [[unlikely]] return; }
L_0029AAB4:
    c.budget -= 2;
    { const bool t = 0ull == 0ull; set32(c.r[2], 0u + 43u);  if (t) { goto L_0029AD1C; } }
L_0029AABC:
    set32(c.r[16], c.r[18].w[0] + 48u);
    c.budget -= 3;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029AAC8u); c.r[4].d[0] = c.r[16].d[0] + 0ull;  if (depth < kMaxDepth) unit_0028(c, 146u, depth + 1u); else { c.pc = 0x001A136Cu; return; } if (c.pc != 0x0029AAC8u) [[unlikely]] return; }
L_0029AAC8:
    set32(c.r[3], 0u + 1u);
    c.budget -= 3;
    if (c.r[2].d[0] != c.r[3].d[0]) { c.r[16].d[0] = ld64((c.r[29].w[0]));  goto L_0029AD24; }
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029AADCu); c.r[4].d[0] = c.r[16].d[0] + 0ull;  if (depth < kMaxDepth) unit_0028(c, 245u, depth + 1u); else { c.pc = 0x001A31A4u; return; } if (c.pc != 0x0029AADCu) [[unlikely]] return; }
L_0029AADC:
    c.budget -= 2;
    { const bool t = c.r[2].d[0] != 0ull;  if (t) { goto L_0029AAF8; } }
    c.r[2].sd[0] = static_cast<std::int32_t>(0x00020000u);
    set32(c.r[2], c.r[2].w[0] + c.r[18].w[0]);
    set32(c.r[2], ld32((c.r[2].w[0] + 30584u)));
    c.budget -= 5;
    { const bool t = 0ull == 0ull; st32((c.r[18].w[0] + 32u), c.r[2].w[0]);  if (t) { goto L_0029AB08; } }
L_0029AAF8:
    c.r[2].sd[0] = static_cast<std::int32_t>(0x00020000u);
    set32(c.r[2], c.r[2].w[0] + c.r[18].w[0]);
    set32(c.r[2], ld32((c.r[2].w[0] + 30588u)));
    st32((c.r[18].w[0] + 32u), c.r[2].w[0]);
    c.budget -= 4;
L_0029AB08:
    c.budget -= 2;
    { const bool t = 0ull == 0ull; set32(c.r[2], 0u + 21u);  if (t) { goto L_0029AD1C; } }
L_0029AB10:
    c.r[4].sd[0] = static_cast<std::int32_t>(0x00020000u);
    c.r[4].d[0] = c.r[4].d[0] | 30592ull;
    set32(c.r[4], c.r[4].w[0] + c.r[18].w[0]);
    c.r[5].sd[0] = static_cast<std::int32_t>(0x00C20000u);
    set32(c.r[5], c.r[5].w[0] + 28400u);
    set32(c.r[6], 0u + 1u);
    c.budget -= 8;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029AB30u); set32(c.r[7], 0u + 1u);  if (depth < kMaxDepth) unit_0066(c, 259u, depth + 1u); else { c.pc = 0x0029A380u; return; } if (c.pc != 0x0029AB30u) [[unlikely]] return; }
L_0029AB30:
    c.budget -= 2;
    { const bool t = 0ull == 0ull; set32(c.r[2], 0u + 31u);  if (t) { goto L_0029AD1C; } }
L_0029AB38:
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029AB40u);  if (depth < kMaxDepth) unit_0027(c, 322u, depth + 1u); else { c.pc = 0x0019F7F0u; return; } if (c.pc != 0x0029AB40u) [[unlikely]] return; }
L_0029AB40:
    set32(c.r[3], 0u + 2u);
    c.budget -= 3;
    { const bool t = c.r[2].d[0] != c.r[3].d[0]; c.r[16].d[0] = ld64((c.r[29].w[0]));  if (t) { goto L_0029AD24; } }
    set32(c.r[4], c.r[18].w[0] + 19552u);
    c.budget -= 3;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029AB58u); set32(c.r[5], 0u + 1u);  if (depth < kMaxDepth) unit_0009(c, 106u, depth + 1u); else { c.pc = 0x0012612Cu; return; } if (c.pc != 0x0029AB58u) [[unlikely]] return; }
L_0029AB58:
    c.r[2].sd[0] = static_cast<std::int32_t>(0x00010000u);
    set32(c.r[2], c.r[2].w[0] + c.r[18].w[0]);
    c.r[2].d[0] = ld16((c.r[2].w[0] - 32156u));
    c.r[2].d[0] = c.r[2].d[0] | 256ull;
    c.r[1].sd[0] = static_cast<std::int32_t>(0x00010000u);
    set32(c.r[1], c.r[1].w[0] + c.r[18].w[0]);
    st16((c.r[1].w[0] - 32156u), static_cast<std::uint16_t>(c.r[2].w[0]));
    c.r[1].sd[0] = static_cast<std::int32_t>(0x00010000u);
    set32(c.r[1], c.r[1].w[0] + c.r[18].w[0]);
    st32((c.r[1].w[0] - 26528u), 0u);
    set32(c.r[2], 0u + 5u);
    st32((c.r[18].w[0] + 19540u), c.r[2].w[0]);
    set32(c.r[2], ld32((c.r[18].w[0] + 8u)));
    c.budget -= 15;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029AB94u); st32((c.r[18].w[0]), c.r[2].w[0]);  if (depth < kMaxDepth) unit_0028(c, 54u, depth + 1u); else { c.pc = 0x001A0198u; return; } if (c.pc != 0x0029AB94u) [[unlikely]] return; }
L_0029AB94:
    c.budget -= 2;
    { const bool t = 0ull == 0ull; c.r[16].d[0] = ld64((c.r[29].w[0]));  if (t) { goto L_0029AD24; } }
L_0029AB9C:
    c.r[4].sd[0] = static_cast<std::int32_t>(0x00020000u);
    c.r[4].d[0] = c.r[4].d[0] | 30592ull;
    set32(c.r[4], c.r[4].w[0] + c.r[18].w[0]);
    c.r[5].sd[0] = static_cast<std::int32_t>(0x00C20000u);
    set32(c.r[5], c.r[5].w[0] + 28560u);
    set32(c.r[6], 0u + 1u);
    c.budget -= 8;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029ABBCu); set32(c.r[7], 0u + 1u);  if (depth < kMaxDepth) unit_0066(c, 259u, depth + 1u); else { c.pc = 0x0029A380u; return; } if (c.pc != 0x0029ABBCu) [[unlikely]] return; }
L_0029ABBC:
    c.budget -= 2;
    { const bool t = 0ull == 0ull; set32(c.r[2], 0u + 51u);  if (t) { goto L_0029AD1C; } }
L_0029ABC4:
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029ABCCu);  if (depth < kMaxDepth) unit_0027(c, 322u, depth + 1u); else { c.pc = 0x0019F7F0u; return; } if (c.pc != 0x0029ABCCu) [[unlikely]] return; }
L_0029ABCC:
    set32(c.r[3], 0u + 2u);
    c.budget -= 3;
    { const bool t = c.r[2].d[0] != c.r[3].d[0]; c.r[16].d[0] = ld64((c.r[29].w[0]));  if (t) { goto L_0029AD24; } }
    set32(c.r[2], 0u + 80u);
    c.budget -= 1;
L_0029ABDC:
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029ABE4u); st32((c.r[18].w[0]), c.r[2].w[0]);  if (depth < kMaxDepth) unit_0028(c, 60u, depth + 1u); else { c.pc = 0x001A026Cu; return; } if (c.pc != 0x0029ABE4u) [[unlikely]] return; }
L_0029ABE4:
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029ABECu);  if (depth < kMaxDepth) unit_0027(c, 322u, depth + 1u); else { c.pc = 0x0019F7F0u; return; } if (c.pc != 0x0029ABECu) [[unlikely]] return; }
L_0029ABEC:
    c.budget -= 2;
    { const bool t = 0ull == 0ull; c.r[16].d[0] = ld64((c.r[29].w[0]));  if (t) { goto L_0029AD24; } }
L_0029ABF4:
    c.r[4].d[0] = c.r[18].d[0] + 0ull;
    c.budget -= 3;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029AC00u); set32(c.r[5], 0u + 6u);  if (depth < kMaxDepth) unit_0066(c, 233u, depth + 1u); else { c.pc = 0x0029A00Cu; return; } if (c.pc != 0x0029AC00u) [[unlikely]] return; }
L_0029AC00:
    c.r[2].sd[0] = static_cast<std::int32_t>(0x00020000u);
    set32(c.r[2], c.r[2].w[0] + c.r[18].w[0]);
    c.r[2].d[0] = ld64((c.r[2].w[0] + 30960u));
    c.r[3].d[0] = 0ull | 32768ull;
    c.r[3].d[0] = c.r[3].d[0] << 18;
    c.r[2].d[0] = c.r[2].d[0] | c.r[3].d[0];
    c.r[1].sd[0] = static_cast<std::int32_t>(0x00020000u);
    set32(c.r[1], c.r[1].w[0] + c.r[18].w[0]);
    st64((c.r[1].w[0] + 30960u), c.r[2].d[0]);
    c.budget -= 11;
    { const bool t = 0ull == 0ull; set32(c.r[2], 0u + 61u);  if (t) { goto L_0029AD1C; } }
L_0029AC2C:
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029AC34u); c.r[4].d[0] = c.r[18].d[0] + 0ull;  if (depth < kMaxDepth) unit_0066(c, 243u, depth + 1u); else { c.pc = 0x0029A1FCu; return; } if (c.pc != 0x0029AC34u) [[unlikely]] return; }
L_0029AC34:
    c.r[2].sd[0] = static_cast<std::int32_t>(0x00020000u);
    set32(c.r[2], c.r[2].w[0] + c.r[18].w[0]);
    c.r[2].d[0] = ld64((c.r[2].w[0] + 30960u));
    c.r[3].d[0] = 0ull | 32768ull;
    c.r[3].d[0] = c.r[3].d[0] << 17;
    c.r[2].d[0] = c.r[2].d[0] & c.r[3].d[0];
    c.budget -= 8;
    { const bool t = c.r[2].d[0] == 0ull; c.r[16].d[0] = ld64((c.r[29].w[0]));  if (t) { goto L_0029AD24; } }
    c.r[4].d[0] = c.r[18].d[0] + 0ull;
    c.budget -= 3;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029AC60u); set32(c.r[5], 0u + 7u);  if (depth < kMaxDepth) unit_0066(c, 233u, depth + 1u); else { c.pc = 0x0029A00Cu; return; } if (c.pc != 0x0029AC60u) [[unlikely]] return; }
L_0029AC60:
    c.r[2].sd[0] = static_cast<std::int32_t>(0x00020000u);
    set32(c.r[2], c.r[2].w[0] + c.r[18].w[0]);
    c.r[2].d[0] = ld64((c.r[2].w[0] + 30960u));
    c.r[3].d[0] = 0ull | 32768ull;
    c.r[3].d[0] = c.r[3].d[0] << 18;
    c.r[2].d[0] = c.r[2].d[0] | c.r[3].d[0];
    c.r[1].sd[0] = static_cast<std::int32_t>(0x00020000u);
    set32(c.r[1], c.r[1].w[0] + c.r[18].w[0]);
    st64((c.r[1].w[0] + 30960u), c.r[2].d[0]);
    c.budget -= 11;
    { const bool t = 0ull == 0ull; set32(c.r[2], 0u + 62u);  if (t) { goto L_0029AD1C; } }
L_0029AC8C:
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029AC94u); c.r[4].d[0] = c.r[18].d[0] + 0ull;  if (depth < kMaxDepth) unit_0066(c, 243u, depth + 1u); else { c.pc = 0x0029A1FCu; return; } if (c.pc != 0x0029AC94u) [[unlikely]] return; }
L_0029AC94:
    c.r[2].sd[0] = static_cast<std::int32_t>(0x00020000u);
    set32(c.r[2], c.r[2].w[0] + c.r[18].w[0]);
    c.r[2].d[0] = ld64((c.r[2].w[0] + 30960u));
    c.r[3].d[0] = 0ull | 32768ull;
    c.r[3].d[0] = c.r[3].d[0] << 17;
    c.r[2].d[0] = c.r[2].d[0] & c.r[3].d[0];
    c.budget -= 8;
    { const bool t = c.r[2].d[0] == 0ull; set32(c.r[2], 0u + 41u);  if (t) { goto L_0029AD20; } }
    c.budget -= 2;
    { const bool t = 0ull == 0ull; st32((c.r[18].w[0]), c.r[2].w[0]);  if (t) { goto L_0029AD20; } }
L_0029ACBC:
    c.r[4].d[0] = c.r[18].d[0] + 0ull;
    c.budget -= 3;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029ACC8u); set32(c.r[5], 0u + 6u);  if (depth < kMaxDepth) unit_0066(c, 237u, depth + 1u); else { c.pc = 0x0029A0C4u; return; } if (c.pc != 0x0029ACC8u) [[unlikely]] return; }
L_0029ACC8:
    c.r[2].sd[0] = static_cast<std::int32_t>(0x00020000u);
    set32(c.r[2], c.r[2].w[0] + c.r[18].w[0]);
    c.r[2].d[0] = ld64((c.r[2].w[0] + 30960u));
    c.r[3].d[0] = 0ull | 32768ull;
    c.r[3].d[0] = c.r[3].d[0] << 18;
    c.r[2].d[0] = c.r[2].d[0] | c.r[3].d[0];
    c.r[1].sd[0] = static_cast<std::int32_t>(0x00020000u);
    set32(c.r[1], c.r[1].w[0] + c.r[18].w[0]);
    st64((c.r[1].w[0] + 30960u), c.r[2].d[0]);
    c.budget -= 11;
    { const bool t = 0ull == 0ull; set32(c.r[2], 0u + 71u);  if (t) { goto L_0029AD1C; } }
L_0029ACF4:
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029ACFCu); c.r[4].d[0] = c.r[18].d[0] + 0ull;  if (depth < kMaxDepth) unit_0066(c, 245u, depth + 1u); else { c.pc = 0x0029A220u; return; } if (c.pc != 0x0029ACFCu) [[unlikely]] return; }
L_0029ACFC:
    c.r[2].sd[0] = static_cast<std::int32_t>(0x00020000u);
    set32(c.r[2], c.r[2].w[0] + c.r[18].w[0]);
    c.r[2].d[0] = ld64((c.r[2].w[0] + 30960u));
    c.r[3].d[0] = 0ull | 32768ull;
    c.r[3].d[0] = c.r[3].d[0] << 17;
    c.r[2].d[0] = c.r[2].d[0] & c.r[3].d[0];
    c.budget -= 8;
    { const bool t = c.r[2].d[0] == 0ull; set32(c.r[2], 0u + 80u);  if (t) { goto L_0029AD20; } }
L_0029AD1C:
    st32((c.r[18].w[0]), c.r[2].w[0]);
    c.budget -= 1;
L_0029AD20:
    c.r[16].d[0] = ld64((c.r[29].w[0]));
    c.budget -= 1;
L_0029AD24:
    c.r[17].d[0] = ld64((c.r[29].w[0] + 8u));
    c.r[18].d[0] = ld64((c.r[29].w[0] + 16u));
    c.r[31].d[0] = ld64((c.r[29].w[0] + 24u));
    c.budget -= 5;
    { const std::uint32_t t = c.r[31].w[0]; set32(c.r[29], c.r[29].w[0] + 32u);  c.pc = t; return; }
L_0029AD38:
    set32(c.r[29], c.r[29].w[0] - 32u);
    st64((c.r[29].w[0]), c.r[16].d[0]);
    st64((c.r[29].w[0] + 8u), c.r[17].d[0]);
    st64((c.r[29].w[0] + 16u), c.r[31].d[0]);
    c.r[16].d[0] = c.r[5].d[0] + 0ull;
    set32(c.r[3], ld32((c.r[16].w[0])));
    c.r[2].d[0] = c.r[3].d[0] < static_cast<std::uint64_t>(81ll) ? 1ull : 0ull;
    c.budget -= 9;
    { const bool t = c.r[2].d[0] == 0ull; c.r[17].d[0] = c.r[4].d[0] + 0ull;  if (t) { goto L_0029ADF4; } }
    set32(c.r[2], c.r[3].w[0] << 2);
    c.r[1].sd[0] = static_cast<std::int32_t>(0x00DF0000u);
    set32(c.r[1], c.r[1].w[0] + c.r[2].w[0]);
    set32(c.r[2], ld32((c.r[1].w[0] - 4160u)));
    c.budget -= 6;
    { const std::uint32_t t = c.r[2].w[0];  c.pc = t; if (t - 0x00298000u < 16384u) { entry = entries_0066[(t - 0x00298000u) >> 2]; if (entry) goto dispatch_entry; } [[clang::musttail]] return dispatch(c, 0u, depth); }
L_0029AD74:
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029AD7Cu); c.r[4].d[0] = c.r[17].d[0] + 0ull;  if (depth < kMaxDepth) unit_0027(c, 312u, depth + 1u); else { c.pc = 0x0019F678u; return; } if (c.pc != 0x0029AD7Cu) [[unlikely]] return; }
L_0029AD7C:
    c.r[4].d[0] = c.r[17].d[0] + 0ull;
    c.budget -= 3;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029AD88u); set32(c.r[5], c.r[16].w[0] + 19536u);  if (depth < kMaxDepth) unit_0065(c, 103u, depth + 1u); else { c.pc = 0x00295AD8u; return; } if (c.pc != 0x0029AD88u) [[unlikely]] return; }
L_0029AD88:
    c.budget -= 2;
    { const bool t = 0ull == 0ull; c.r[16].d[0] = ld64((c.r[29].w[0]));  if (t) { goto L_0029ADF8; } }
L_0029AD90:
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029AD98u); c.r[4].d[0] = c.r[17].d[0] + 0ull;  if (depth < kMaxDepth) unit_0027(c, 312u, depth + 1u); else { c.pc = 0x0019F678u; return; } if (c.pc != 0x0029AD98u) [[unlikely]] return; }
L_0029AD98:
    c.budget -= 2;
    { const bool t = 0ull == 0ull; c.r[4].d[0] = c.r[17].d[0] + 0ull;  if (t) { goto L_0029ADBC; } }
L_0029ADA0:
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029ADA8u); c.r[4].d[0] = c.r[16].d[0] + 0ull;  if (depth < kMaxDepth) unit_0066(c, 247u, depth + 1u); else { c.pc = 0x0029A244u; return; } if (c.pc != 0x0029ADA8u) [[unlikely]] return; }
L_0029ADA8:
    c.budget -= 2;
    { const bool t = 0ull == 0ull;  if (t) { goto L_0029ADDC; } }
L_0029ADB0:
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029ADB8u); c.r[4].d[0] = c.r[16].d[0] + 0ull;  if (depth < kMaxDepth) unit_0066(c, 247u, depth + 1u); else { c.pc = 0x0029A244u; return; } if (c.pc != 0x0029ADB8u) [[unlikely]] return; }
L_0029ADB8:
    c.r[4].d[0] = c.r[17].d[0] + 0ull;
    c.budget -= 1;
L_0029ADBC:
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029ADC4u); set32(c.r[5], c.r[16].w[0] + 48u);  if (depth < kMaxDepth) unit_0028(c, 167u, depth + 1u); else { c.pc = 0x001A1F20u; return; } if (c.pc != 0x0029ADC4u) [[unlikely]] return; }
L_0029ADC4:
    c.budget -= 2;
    { const bool t = 0ull == 0ull; c.r[16].d[0] = ld64((c.r[29].w[0]));  if (t) { goto L_0029ADF8; } }
L_0029ADCC:
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029ADD4u); c.r[4].d[0] = c.r[16].d[0] + 0ull;  if (depth < kMaxDepth) unit_0066(c, 247u, depth + 1u); else { c.pc = 0x0029A244u; return; } if (c.pc != 0x0029ADD4u) [[unlikely]] return; }
L_0029ADD4:
    c.budget -= 2;
    { const bool t = 0ull == 0ull; c.r[16].d[0] = ld64((c.r[29].w[0]));  if (t) { goto L_0029ADF8; } }
L_0029ADDC:
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029ADE4u); c.r[4].d[0] = c.r[17].d[0] + 0ull;  if (depth < kMaxDepth) unit_0027(c, 312u, depth + 1u); else { c.pc = 0x0019F678u; return; } if (c.pc != 0x0029ADE4u) [[unlikely]] return; }
L_0029ADE4:
    c.budget -= 2;
    { const bool t = 0ull == 0ull; c.r[16].d[0] = ld64((c.r[29].w[0]));  if (t) { goto L_0029ADF8; } }
L_0029ADEC:
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029ADF4u); c.r[4].d[0] = c.r[16].d[0] + 0ull;  if (depth < kMaxDepth) unit_0066(c, 247u, depth + 1u); else { c.pc = 0x0029A244u; return; } if (c.pc != 0x0029ADF4u) [[unlikely]] return; }
L_0029ADF4:
    c.r[16].d[0] = ld64((c.r[29].w[0]));
    c.budget -= 1;
L_0029ADF8:
    c.r[17].d[0] = ld64((c.r[29].w[0] + 8u));
    c.r[31].d[0] = ld64((c.r[29].w[0] + 16u));
    c.budget -= 4;
    { const std::uint32_t t = c.r[31].w[0]; set32(c.r[29], c.r[29].w[0] + 32u);  c.pc = t; return; }
L_0029AE08:
    set32(c.r[29], c.r[29].w[0] - 16u);
    st64((c.r[29].w[0]), c.r[31].d[0]);
    c.budget -= 4;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029AE18u);  if (depth < kMaxDepth) unit_0066(c, 249u, depth + 1u); else { c.pc = 0x0029A268u; return; } if (c.pc != 0x0029AE18u) [[unlikely]] return; }
L_0029AE18:
    c.r[31].d[0] = ld64((c.r[29].w[0]));
    c.budget -= 3;
    { const std::uint32_t t = c.r[31].w[0]; set32(c.r[29], c.r[29].w[0] + 16u);  c.pc = t; return; }
L_0029AE24:
    set32(c.r[29], c.r[29].w[0] - 16u);
    st64((c.r[29].w[0]), c.r[31].d[0]);
    c.budget -= 4;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029AE34u);  if (depth < kMaxDepth) unit_0066(c, 269u, depth + 1u); else { c.pc = 0x0029A484u; return; } if (c.pc != 0x0029AE34u) [[unlikely]] return; }
L_0029AE34:
    c.r[31].d[0] = ld64((c.r[29].w[0]));
    c.budget -= 3;
    { const std::uint32_t t = c.r[31].w[0]; set32(c.r[29], c.r[29].w[0] + 16u);  c.pc = t; return; }
L_0029AE40:
    set32(c.r[29], c.r[29].w[0] - 16u);
    st64((c.r[29].w[0]), c.r[31].d[0]);
    c.budget -= 4;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029AE50u);  if (depth < kMaxDepth) unit_0066(c, 362u, depth + 1u); else { c.pc = 0x0029AD38u; return; } if (c.pc != 0x0029AE50u) [[unlikely]] return; }
L_0029AE50:
    c.r[31].d[0] = ld64((c.r[29].w[0]));
    c.budget -= 3;
    { const std::uint32_t t = c.r[31].w[0]; set32(c.r[29], c.r[29].w[0] + 16u);  c.pc = t; return; }
L_0029AE5C:
    c.r[12].sd[0] = static_cast<std::int32_t>(0x00020000u);
    c.r[12].d[0] = c.r[12].d[0] | 31024ull;
    set32(c.r[29], c.r[29].w[0] - c.r[12].w[0]);
    set32(c.r[13], c.r[12].w[0] + c.r[29].w[0]);
    st64((c.r[13].w[0] - 32u), c.r[16].d[0]);
    st64((c.r[13].w[0] - 24u), c.r[17].d[0]);
    st64((c.r[13].w[0] - 16u), c.r[31].d[0]);
    c.r[2].sd[0] = static_cast<std::int32_t>(0x00E30000u);
    c.budget -= 10;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029AE84u); set32(c.r[16], c.r[2].w[0] - 6608u);  if (depth < kMaxDepth) unit_0027(c, 266u, depth + 1u); else { c.pc = 0x0019F140u; return; } if (c.pc != 0x0029AE84u) [[unlikely]] return; }
L_0029AE84:
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029AE8Cu); c.r[4].d[0] = c.r[29].d[0] + 0ull;  if (depth < kMaxDepth) unit_0066(c, 379u, depth + 1u); else { c.pc = 0x0029AE08u; return; } if (c.pc != 0x0029AE8Cu) [[unlikely]] return; }
L_0029AE8C:
    c.budget -= 2;
    { const bool t = 0ull == 0ull; set32(c.r[17], 0u + 80u);  if (t) { goto L_0029AEC0; } }
L_0029AE94:
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029AE9Cu); c.r[4].d[0] = c.r[16].d[0] + 0ull;  if (depth < kMaxDepth) unit_004F(c, 362u, depth + 1u); else { c.pc = 0x0023FBE4u; return; } if (c.pc != 0x0029AE9Cu) [[unlikely]] return; }
L_0029AE9C:
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029AEA4u); c.r[4].d[0] = c.r[16].d[0] + 0ull;  if (depth < kMaxDepth) unit_0004(c, 176u, depth + 1u); else { c.pc = 0x001127A0u; return; } if (c.pc != 0x0029AEA4u) [[unlikely]] return; }
L_0029AEA4:
    c.r[4].d[0] = c.r[16].d[0] + 0ull;
    c.budget -= 3;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029AEB0u); c.r[5].d[0] = c.r[29].d[0] + 0ull;  if (depth < kMaxDepth) unit_0066(c, 383u, depth + 1u); else { c.pc = 0x0029AE40u; return; } if (c.pc != 0x0029AEB0u) [[unlikely]] return; }
L_0029AEB0:
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029AEB8u); c.r[4].d[0] = c.r[16].d[0] + 0ull;  if (depth < kMaxDepth) unit_0001(c, 96u, depth + 1u); else { c.pc = 0x00104C48u; return; } if (c.pc != 0x0029AEB8u) [[unlikely]] return; }
L_0029AEB8:
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029AEC0u); c.r[4].d[0] = c.r[16].d[0] + 0ull;  if (depth < kMaxDepth) unit_0001(c, 75u, depth + 1u); else { c.pc = 0x0010494Cu; return; } if (c.pc != 0x0029AEC0u) [[unlikely]] return; }
L_0029AEC0:
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029AEC8u);  if (depth < kMaxDepth) unit_0001(c, 209u, depth + 1u); else { c.pc = 0x001064E4u; return; } if (c.pc != 0x0029AEC8u) [[unlikely]] return; }
L_0029AEC8:
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029AED0u); c.r[4].d[0] = c.r[29].d[0] + 0ull;  if (depth < kMaxDepth) unit_0066(c, 381u, depth + 1u); else { c.pc = 0x0029AE24u; return; } if (c.pc != 0x0029AED0u) [[unlikely]] return; }
L_0029AED0:
    set32(c.r[2], ld32((c.r[29].w[0])));
    c.budget -= 3;
    { const bool t = c.r[2].d[0] != c.r[17].d[0];  if (t) { if (c.budget < 0 && preempt(c)) { c.pc = 0x0029AE94u | kUnwind; return; } goto L_0029AE94; } }
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029AEE4u);  if (depth < kMaxDepth) unit_0027(c, 266u, depth + 1u); else { c.pc = 0x0019F140u; return; } if (c.pc != 0x0029AEE4u) [[unlikely]] return; }
L_0029AEE4:
    c.r[12].sd[0] = static_cast<std::int32_t>(0x00020000u);
    c.r[12].d[0] = c.r[12].d[0] | 31024ull;
    set32(c.r[13], c.r[12].w[0] + c.r[29].w[0]);
    c.r[16].d[0] = ld64((c.r[13].w[0] - 32u));
    c.r[17].d[0] = ld64((c.r[13].w[0] - 24u));
    c.r[31].d[0] = ld64((c.r[13].w[0] - 16u));
    c.budget -= 8;
    { const std::uint32_t t = c.r[31].w[0]; set32(c.r[29], c.r[29].w[0] + c.r[12].w[0]);  c.pc = t; return; }
L_0029AF04:
    set32(c.r[29], c.r[29].w[0] - 16u);
    st64((c.r[29].w[0]), c.r[16].d[0]);
    st64((c.r[29].w[0] + 8u), c.r[31].d[0]);
    c.budget -= 5;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029AF18u); c.r[16].d[0] = c.r[4].d[0] + 0ull;  if (depth < kMaxDepth) unit_004D(c, 78u, depth + 1u); else { c.pc = 0x00234E7Cu; return; } if (c.pc != 0x0029AF18u) [[unlikely]] return; }
L_0029AF18:
    set32(c.r[2], 0u + 348u);
    st16((c.r[16].w[0] + 4u), static_cast<std::uint16_t>(c.r[2].w[0]));
    set32(c.r[2], 0u + 117u);
    st16((c.r[16].w[0] + 6u), static_cast<std::uint16_t>(c.r[2].w[0]));
    c.r[2].d[0] = ld16((c.r[16].w[0] + 26u));
    st16((c.r[16].w[0] + 8u), static_cast<std::uint16_t>(c.r[2].w[0]));
    c.r[2].d[0] = ld16((c.r[16].w[0] + 28u));
    st16((c.r[16].w[0] + 10u), static_cast<std::uint16_t>(c.r[2].w[0]));
    c.r[2].d[0] = ld8((c.r[16].w[0] + 31u));
    st8((c.r[16].w[0] + 12u), static_cast<std::uint8_t>(c.r[2].w[0]));
    st16((c.r[16].w[0]), static_cast<std::uint16_t>(0u));
    st8((c.r[16].w[0] + 13u), static_cast<std::uint8_t>(0u));
    set32(c.r[2], 0u - 1u);
    st16((c.r[16].w[0] + 34u), static_cast<std::uint16_t>(c.r[2].w[0]));
    c.r[16].d[0] = ld64((c.r[29].w[0]));
    c.r[31].d[0] = ld64((c.r[29].w[0] + 8u));
    c.budget -= 18;
    { const std::uint32_t t = c.r[31].w[0]; set32(c.r[29], c.r[29].w[0] + 16u);  c.pc = t; return; }
L_0029AF60:
    set32(c.r[29], c.r[29].w[0] - 32u);
    st64((c.r[29].w[0]), c.r[16].d[0]);
    st64((c.r[29].w[0] + 8u), c.r[17].d[0]);
    st64((c.r[29].w[0] + 16u), c.r[18].d[0]);
    st64((c.r[29].w[0] + 24u), c.r[31].d[0]);
    c.budget -= 7;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029AF7Cu); c.r[18].d[0] = c.r[5].d[0] + 0ull;  if (depth < kMaxDepth) unit_0012(c, 301u, depth + 1u); else { c.pc = 0x0014ABE4u; return; } if (c.pc != 0x0029AF7Cu) [[unlikely]] return; }
L_0029AF7C:
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029AF84u); c.r[4].d[0] = c.r[2].d[0] + 0ull;  if (depth < kMaxDepth) unit_0012(c, 306u, depth + 1u); else { c.pc = 0x0014ACBCu; return; } if (c.pc != 0x0029AF84u) [[unlikely]] return; }
L_0029AF84:
    c.r[16].d[0] = 0ull + 0ull;
    set32(c.r[17], c.r[2].w[0] + 4u);
    set32(c.r[2], c.r[16].w[0] << 1);
    c.budget -= 3;
L_0029AF90:
    set32(c.r[2], c.r[2].w[0] + c.r[17].w[0]);
    c.budget -= 3;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029AF9Cu); c.r[4].sd[0] = static_cast<std::int16_t>(ld16((c.r[2].w[0] + 80u)));  if (depth < kMaxDepth) unit_0018(c, 285u, depth + 1u); else { c.pc = 0x00163D90u; return; } if (c.pc != 0x0029AF9Cu) [[unlikely]] return; }
L_0029AF9C:
    c.budget -= 2;
    { const bool t = c.r[2].d[0] != c.r[18].d[0]; set32(c.r[16], c.r[16].w[0] + 1u);  if (t) { goto L_0029AFAC; } }
    c.budget -= 2;
    { const bool t = 0ull == 0ull; set32(c.r[2], 0u + 1u);  if (t) { goto L_0029AFBC; } }
L_0029AFAC:
    c.r[2].d[0] = c.r[16].sd[0] < 3ll ? 1ull : 0ull;
    c.budget -= 3;
    { const bool t = c.r[2].d[0] != 0ull; set32(c.r[2], c.r[16].w[0] << 1);  if (t) { if (c.budget < 0 && preempt(c)) { c.pc = 0x0029AF90u | kUnwind; return; } goto L_0029AF90; } }
    c.r[2].d[0] = 0ull + 0ull;
    c.budget -= 1;
L_0029AFBC:
    c.r[16].d[0] = ld64((c.r[29].w[0]));
    c.r[17].d[0] = ld64((c.r[29].w[0] + 8u));
    c.r[18].d[0] = ld64((c.r[29].w[0] + 16u));
    c.r[31].d[0] = ld64((c.r[29].w[0] + 24u));
    c.budget -= 6;
    { const std::uint32_t t = c.r[31].w[0]; set32(c.r[29], c.r[29].w[0] + 32u);  c.pc = t; return; }
L_0029AFD4:
    set32(c.r[29], c.r[29].w[0] - 64u);
    st64((c.r[29].w[0]), c.r[16].d[0]);
    st64((c.r[29].w[0] + 8u), c.r[17].d[0]);
    st64((c.r[29].w[0] + 16u), c.r[18].d[0]);
    st64((c.r[29].w[0] + 24u), c.r[19].d[0]);
    st64((c.r[29].w[0] + 32u), c.r[20].d[0]);
    st64((c.r[29].w[0] + 40u), c.r[21].d[0]);
    st64((c.r[29].w[0] + 48u), c.r[22].d[0]);
    st64((c.r[29].w[0] + 56u), c.r[31].d[0]);
    c.r[21].d[0] = c.r[4].d[0] + 0ull;
    c.r[19].d[0] = c.r[5].d[0] + 0ull;
    c.budget -= 13;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029B008u); c.r[4].d[0] = c.r[19].d[0] + 0ull;  if (depth < kMaxDepth) unit_0018(c, 286u, depth + 1u); else { c.pc = 0x00163DCCu; return; } if (c.pc != 0x0029B008u) [[unlikely]] return; }
L_0029B008:
    c.r[3].d[0] = c.r[2].d[0] + 0ull;
    set32(c.r[2], 0u - 1u);
    c.budget -= 4;
    if (c.r[3].d[0] != c.r[2].d[0]) { c.r[2].sd[0] = static_cast<std::int16_t>(ld16((c.r[21].w[0] + 34u)));  goto L_0029B030; }
    st16((c.r[21].w[0] + 34u), static_cast<std::uint16_t>(c.r[3].w[0]));
    set32(c.r[2], 0u + 2u);
    st16((c.r[21].w[0] + 2u), static_cast<std::uint16_t>(c.r[2].w[0]));
    set32(c.r[2], 0u + 1u);
    c.budget -= 6;
    { const bool t = 0ull == 0ull; st16((c.r[21].w[0]), static_cast<std::uint16_t>(c.r[2].w[0]));  if (t) { goto L_0029B300; } }
L_0029B030:
    c.budget -= 2;
    { const bool t = c.r[2].d[0] == c.r[19].d[0]; c.r[16].d[0] = ld64((c.r[29].w[0]));  if (t) { goto L_0029B304; } }
    st16((c.r[21].w[0] + 34u), static_cast<std::uint16_t>(c.r[19].w[0]));
    c.budget -= 3;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029B044u); c.r[4].d[0] = c.r[19].d[0] + 0ull;  if (depth < kMaxDepth) unit_0018(c, 288u, depth + 1u); else { c.pc = 0x00163E2Cu; return; } if (c.pc != 0x0029B044u) [[unlikely]] return; }
L_0029B044:
    c.r[20].d[0] = c.r[2].d[0] + 0ull;
    c.budget -= 3;
    { const bool t = c.r[20].d[0] == 0ull; c.r[2].sd[0] = static_cast<std::int32_t>(0x00320000u);  if (t) { goto L_0029B300; } }
    set32(c.r[4], c.r[2].w[0] + 2880u);
    c.r[2].sd[0] = static_cast<std::int32_t>(0x00E00000u);
    set32(c.r[2], c.r[2].w[0] + 3168u);
    st32((c.r[4].w[0] + 1280u), c.r[2].w[0]);
    st32((c.r[4].w[0] + 1384u), c.r[2].w[0]);
    c.r[3].sd[0] = static_cast<std::int16_t>(ld16((c.r[20].w[0] + 28u)));
    c.budget -= 8;
    { const bool t = c.r[3].sd[0] < 0; set32(c.r[2], c.r[3].w[0] << 3);  if (t) { goto L_0029B088; } }
    set32(c.r[2], c.r[2].w[0] - c.r[3].w[0]);
    set32(c.r[2], c.r[2].w[0] << 2);
    c.r[1].sd[0] = static_cast<std::int32_t>(0x00990000u);
    set32(c.r[1], c.r[1].w[0] + c.r[2].w[0]);
    set32(c.r[2], ld32((c.r[1].w[0] - 31896u)));
    st32((c.r[4].w[0] + 1280u), c.r[2].w[0]);
    c.budget -= 6;
L_0029B088:
    c.r[4].sd[0] = static_cast<std::int16_t>(ld16((c.r[20].w[0] + 30u)));
    c.budget -= 3;
    { const bool t = c.r[4].sd[0] < 0; c.r[2].sd[0] = static_cast<std::int32_t>(0x00320000u);  if (t) { goto L_0029B0B0; } }
    set32(c.r[3], c.r[4].w[0] << 3);
    set32(c.r[3], c.r[3].w[0] - c.r[4].w[0]);
    set32(c.r[3], c.r[3].w[0] << 2);
    c.r[1].sd[0] = static_cast<std::int32_t>(0x00990000u);
    set32(c.r[1], c.r[1].w[0] + c.r[3].w[0]);
    set32(c.r[3], ld32((c.r[1].w[0] - 31896u)));
    st32((c.r[2].w[0] + 4264u), c.r[3].w[0]);
    c.budget -= 7;
L_0029B0B0:
    c.r[3].sd[0] = static_cast<std::int32_t>(0x00320000u);
    set32(c.r[3], c.r[3].w[0] + 2880u);
    c.r[2].sd[0] = static_cast<std::int16_t>(ld16((c.r[20].w[0] + 8u)));
    st32((c.r[3].w[0] + 180u), c.r[2].w[0]);
    c.r[2].sd[0] = static_cast<std::int16_t>(ld16((c.r[20].w[0] + 10u)));
    st32((c.r[3].w[0] + 700u), c.r[2].w[0]);
    c.r[2].sd[0] = static_cast<std::int16_t>(ld16((c.r[20].w[0] + 12u)));
    st32((c.r[3].w[0] + 284u), c.r[2].w[0]);
    c.r[2].sd[0] = static_cast<std::int16_t>(ld16((c.r[20].w[0] + 14u)));
    st32((c.r[3].w[0] + 388u), c.r[2].w[0]);
    c.r[2].sd[0] = static_cast<std::int16_t>(ld16((c.r[20].w[0] + 16u)));
    st32((c.r[3].w[0] + 492u), c.r[2].w[0]);
    c.r[2].sd[0] = static_cast<std::int16_t>(ld16((c.r[20].w[0] + 18u)));
    st32((c.r[3].w[0] + 596u), c.r[2].w[0]);
    c.r[2].sd[0] = static_cast<std::int16_t>(ld16((c.r[20].w[0] + 20u)));
    st32((c.r[3].w[0] + 804u), c.r[2].w[0]);
    c.r[2].sd[0] = static_cast<std::int16_t>(ld16((c.r[20].w[0] + 22u)));
    st32((c.r[3].w[0] + 908u), c.r[2].w[0]);
    c.r[2].sd[0] = static_cast<std::int16_t>(ld16((c.r[20].w[0] + 24u)));
    st32((c.r[3].w[0] + 1012u), c.r[2].w[0]);
    c.r[2].sd[0] = static_cast<std::int16_t>(ld16((c.r[20].w[0] + 26u)));
    st32((c.r[3].w[0] + 1116u), c.r[2].w[0]);
    set32(c.r[2], 0u - 1u);
    st32((c.r[3].w[0] + 1416u), c.r[2].w[0]);
    st32((c.r[3].w[0] + 1468u), c.r[2].w[0]);
    st32((c.r[3].w[0] + 1520u), c.r[2].w[0]);
    st32((c.r[3].w[0] + 1572u), c.r[2].w[0]);
    st32((c.r[3].w[0] + 1624u), c.r[2].w[0]);
    st32((c.r[3].w[0] + 1676u), c.r[2].w[0]);
    st32((c.r[3].w[0] + 1728u), c.r[2].w[0]);
    st32((c.r[3].w[0] + 1780u), c.r[2].w[0]);
    st32((c.r[3].w[0] + 1832u), c.r[2].w[0]);
    st32((c.r[3].w[0] + 1884u), c.r[2].w[0]);
    st32((c.r[3].w[0] + 1936u), c.r[2].w[0]);
    st32((c.r[3].w[0] + 1988u), c.r[2].w[0]);
    c.r[2].sd[0] = static_cast<std::int32_t>(0x00300000u);
    set32(c.r[2], c.r[2].w[0] + 31608u);
    st32((c.r[3].w[0] + 1716u), c.r[2].w[0]);
    st32((c.r[3].w[0] + 1768u), c.r[2].w[0]);
    st32((c.r[3].w[0] + 1820u), c.r[2].w[0]);
    st32((c.r[3].w[0] + 1872u), c.r[2].w[0]);
    st32((c.r[3].w[0] + 1924u), c.r[2].w[0]);
    st32((c.r[3].w[0] + 1976u), c.r[2].w[0]);
    c.r[18].d[0] = 0ull + 0ull;
    c.r[2].sd[0] = static_cast<std::int32_t>(0x00F80000u);
    set32(c.r[2], ld32((c.r[2].w[0] - 2008u)));
    c.budget -= 48;
    { const bool t = c.r[2].sd[0] <= 0; c.r[22].d[0] = 0ull + 0ull;  if (t) { goto L_0029B2E8; } }
L_0029B170:
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029B178u); c.r[4].d[0] = c.r[22].d[0] + 0ull;  if (depth < kMaxDepth) unit_0012(c, 305u, depth + 1u); else { c.pc = 0x0014AC84u; return; } if (c.pc != 0x0029B178u) [[unlikely]] return; }
L_0029B178:
    c.r[5].d[0] = c.r[2].d[0] + 0ull;
    c.budget -= 3;
    { const bool t = c.r[5].sd[0] < 0; set32(c.r[2], c.r[5].w[0] + c.r[20].w[0]);  if (t) { goto L_0029B2D0; } }
    c.r[2].sd[0] = static_cast<std::int8_t>(ld8((c.r[2].w[0] + 34u)));
    c.budget -= 3;
    { const bool t = c.r[2].d[0] == 0ull; c.r[2].d[0] = c.r[5].d[0] < static_cast<std::uint64_t>(6ll) ? 1ull : 0ull;  if (t) { goto L_0029B2D0; } }
    c.budget -= 2;
    if (c.r[2].d[0] == 0ull) { set32(c.r[18], c.r[18].w[0] + 1u);  goto L_0029B2D0; }
    set32(c.r[2], c.r[5].w[0] << 2);
    c.r[1].sd[0] = static_cast<std::int32_t>(0x00DF0000u);
    set32(c.r[1], c.r[1].w[0] + c.r[2].w[0]);
    set32(c.r[2], ld32((c.r[1].w[0] - 3728u)));
    c.budget -= 6;
    { const std::uint32_t t = c.r[2].w[0];  c.pc = t; if (t - 0x00298000u < 16384u) { entry = entries_0066[(t - 0x00298000u) >> 2]; if (entry) goto dispatch_entry; } [[clang::musttail]] return dispatch(c, 0u, depth); }
L_0029B1B0:
    c.r[4].sd[0] = static_cast<std::int32_t>(0x00320000u);
    set32(c.r[4], c.r[4].w[0] + 2880u);
    set32(c.r[2], c.r[18].w[0] << 1);
    set32(c.r[2], c.r[2].w[0] + c.r[18].w[0]);
    set32(c.r[2], c.r[2].w[0] << 2);
    set32(c.r[2], c.r[2].w[0] + c.r[18].w[0]);
    set32(c.r[16], c.r[2].w[0] << 2);
    set32(c.r[3], c.r[16].w[0] + c.r[4].w[0]);
    c.budget -= 10;
    { const bool t = 0ull == 0ull; set32(c.r[2], 0u + 141u);  if (t) { goto L_0029B29C; } }
L_0029B1D8:
    c.r[4].sd[0] = static_cast<std::int32_t>(0x00320000u);
    set32(c.r[4], c.r[4].w[0] + 2880u);
    set32(c.r[2], c.r[18].w[0] << 1);
    set32(c.r[2], c.r[2].w[0] + c.r[18].w[0]);
    set32(c.r[2], c.r[2].w[0] << 2);
    set32(c.r[2], c.r[2].w[0] + c.r[18].w[0]);
    set32(c.r[16], c.r[2].w[0] << 2);
    set32(c.r[3], c.r[16].w[0] + c.r[4].w[0]);
    c.budget -= 10;
    { const bool t = 0ull == 0ull; set32(c.r[2], 0u + 142u);  if (t) { goto L_0029B29C; } }
L_0029B200:
    c.r[4].sd[0] = static_cast<std::int32_t>(0x00320000u);
    set32(c.r[4], c.r[4].w[0] + 2880u);
    set32(c.r[2], c.r[18].w[0] << 1);
    set32(c.r[2], c.r[2].w[0] + c.r[18].w[0]);
    set32(c.r[2], c.r[2].w[0] << 2);
    set32(c.r[2], c.r[2].w[0] + c.r[18].w[0]);
    set32(c.r[16], c.r[2].w[0] << 2);
    set32(c.r[3], c.r[16].w[0] + c.r[4].w[0]);
    c.budget -= 10;
    { const bool t = 0ull == 0ull; set32(c.r[2], 0u + 143u);  if (t) { goto L_0029B29C; } }
L_0029B228:
    c.r[4].sd[0] = static_cast<std::int32_t>(0x00320000u);
    set32(c.r[4], c.r[4].w[0] + 2880u);
    set32(c.r[2], c.r[18].w[0] << 1);
    set32(c.r[2], c.r[2].w[0] + c.r[18].w[0]);
    set32(c.r[2], c.r[2].w[0] << 2);
    set32(c.r[2], c.r[2].w[0] + c.r[18].w[0]);
    set32(c.r[16], c.r[2].w[0] << 2);
    set32(c.r[3], c.r[16].w[0] + c.r[4].w[0]);
    c.budget -= 10;
    { const bool t = 0ull == 0ull; set32(c.r[2], 0u + 144u);  if (t) { goto L_0029B29C; } }
L_0029B250:
    c.r[4].sd[0] = static_cast<std::int32_t>(0x00320000u);
    set32(c.r[4], c.r[4].w[0] + 2880u);
    set32(c.r[2], c.r[18].w[0] << 1);
    set32(c.r[2], c.r[2].w[0] + c.r[18].w[0]);
    set32(c.r[2], c.r[2].w[0] << 2);
    set32(c.r[2], c.r[2].w[0] + c.r[18].w[0]);
    set32(c.r[16], c.r[2].w[0] << 2);
    set32(c.r[3], c.r[16].w[0] + c.r[4].w[0]);
    c.budget -= 10;
    { const bool t = 0ull == 0ull; set32(c.r[2], 0u + 145u);  if (t) { goto L_0029B29C; } }
L_0029B278:
    c.r[4].sd[0] = static_cast<std::int32_t>(0x00320000u);
    set32(c.r[4], c.r[4].w[0] + 2880u);
    set32(c.r[2], c.r[18].w[0] << 1);
    set32(c.r[2], c.r[2].w[0] + c.r[18].w[0]);
    set32(c.r[2], c.r[2].w[0] << 2);
    set32(c.r[2], c.r[2].w[0] + c.r[18].w[0]);
    set32(c.r[16], c.r[2].w[0] << 2);
    set32(c.r[3], c.r[16].w[0] + c.r[4].w[0]);
    set32(c.r[2], 0u + 146u);
    c.budget -= 9;
L_0029B29C:
    st32((c.r[3].w[0] + 1428u), c.r[2].w[0]);
    set32(c.r[17], c.r[4].w[0] + 12u);
    set32(c.r[2], c.r[16].w[0] + c.r[17].w[0]);
    st32((c.r[2].w[0] + 1404u), 0u);
    c.r[4].d[0] = c.r[5].d[0] + 0ull;
    c.budget -= 7;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029B2B8u); c.r[5].d[0] = c.r[19].d[0] + 0ull;  if (depth < kMaxDepth) unit_0066(c, 399u, depth + 1u); else { c.pc = 0x0029AF60u; return; } if (c.pc != 0x0029B2B8u) [[unlikely]] return; }
L_0029B2B8:
    set32(c.r[3], 0u + 1u);
    c.budget -= 3;
    { const bool t = c.r[2].d[0] != c.r[3].d[0]; set32(c.r[18], c.r[18].w[0] + 1u);  if (t) { goto L_0029B2D0; } }
    set32(c.r[3], c.r[16].w[0] + c.r[17].w[0]);
    set32(c.r[2], 0u + 13u);
    st32((c.r[3].w[0] + 1716u), c.r[2].w[0]);
    c.budget -= 3;
L_0029B2D0:
    set32(c.r[22], c.r[22].w[0] + 1u);
    c.r[2].sd[0] = static_cast<std::int32_t>(0x00F80000u);
    set32(c.r[2], ld32((c.r[2].w[0] - 2008u)));
    c.r[2].d[0] = c.r[22].sd[0] < c.r[2].sd[0] ? 1ull : 0ull;
    c.budget -= 6;
    { const bool t = c.r[2].d[0] != 0ull;  if (t) { if (c.budget < 0 && preempt(c)) { c.pc = 0x0029B170u | kUnwind; return; } goto L_0029B170; } }
L_0029B2E8:
    set32(c.r[3], 0u + 1u);
    st16((c.r[21].w[0] + 2u), static_cast<std::uint16_t>(c.r[3].w[0]));
    set32(c.r[2], 0u + 12u);
    st16((c.r[21].w[0]), static_cast<std::uint16_t>(c.r[2].w[0]));
    st8((c.r[21].w[0] + 13u), static_cast<std::uint8_t>(c.r[3].w[0]));
    st8((c.r[21].w[0] + 32u), static_cast<std::uint8_t>(0u));
    c.budget -= 6;
L_0029B300:
    c.r[16].d[0] = ld64((c.r[29].w[0]));
    c.budget -= 1;
L_0029B304:
    c.r[17].d[0] = ld64((c.r[29].w[0] + 8u));
    c.r[18].d[0] = ld64((c.r[29].w[0] + 16u));
    c.r[19].d[0] = ld64((c.r[29].w[0] + 24u));
    c.r[20].d[0] = ld64((c.r[29].w[0] + 32u));
    c.r[21].d[0] = ld64((c.r[29].w[0] + 40u));
    c.r[22].d[0] = ld64((c.r[29].w[0] + 48u));
    c.r[31].d[0] = ld64((c.r[29].w[0] + 56u));
    c.budget -= 9;
    { const std::uint32_t t = c.r[31].w[0]; set32(c.r[29], c.r[29].w[0] + 64u);  c.pc = t; return; }
L_0029B328:
    set32(c.r[29], c.r[29].w[0] - 32u);
    st64((c.r[29].w[0]), c.r[16].d[0]);
    st64((c.r[29].w[0] + 8u), c.r[17].d[0]);
    st64((c.r[29].w[0] + 16u), c.r[31].d[0]);
    c.r[17].d[0] = c.r[4].d[0] + 0ull;
    c.r[16].d[0] = c.r[5].d[0] + 0ull;
    c.budget -= 8;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029B348u); c.r[4].d[0] = c.r[16].d[0] + 0ull;  if (depth < kMaxDepth) unit_004D(c, 79u, depth + 1u); else { c.pc = 0x00234ED4u; return; } if (c.pc != 0x0029B348u) [[unlikely]] return; }
L_0029B348:
    c.r[4].d[0] = c.r[17].d[0] + 0ull;
    c.r[5].d[0] = c.r[16].d[0] + 0ull;
    c.r[6].sd[0] = static_cast<std::int32_t>(0x00320000u);
    set32(c.r[6], c.r[6].w[0] + 2880u);
    c.r[7].d[0] = 0ull + 0ull;
    c.r[8].sd[0] = static_cast<std::int16_t>(ld16((c.r[16].w[0] + 4u)));
    c.budget -= 8;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029B368u); c.r[9].sd[0] = static_cast<std::int16_t>(ld16((c.r[16].w[0] + 6u)));  if (depth < kMaxDepth) unit_004D(c, 81u, depth + 1u); else { c.pc = 0x002350A4u; return; } if (c.pc != 0x0029B368u) [[unlikely]] return; }
L_0029B368:
    c.r[16].d[0] = ld64((c.r[29].w[0]));
    c.r[17].d[0] = ld64((c.r[29].w[0] + 8u));
    c.r[31].d[0] = ld64((c.r[29].w[0] + 16u));
    c.budget -= 5;
    { const std::uint32_t t = c.r[31].w[0]; set32(c.r[29], c.r[29].w[0] + 32u);  c.pc = t; return; }
L_0029B37C:
    set32(c.r[29], c.r[29].w[0] - 32u);
    st64((c.r[29].w[0]), c.r[16].d[0]);
    st64((c.r[29].w[0] + 8u), c.r[17].d[0]);
    st64((c.r[29].w[0] + 16u), c.r[31].d[0]);
    c.budget -= 6;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029B394u); c.r[17].d[0] = c.r[4].d[0] + 0ull;  if (depth < kMaxDepth) unit_000E(c, 199u, depth + 1u); else { c.pc = 0x00139ABCu; return; } if (c.pc != 0x0029B394u) [[unlikely]] return; }
L_0029B394:
    c.r[3].sd[0] = static_cast<std::int8_t>(ld8((c.r[28].w[0] + 14486u)));
    set32(c.r[2], 0u + 2u);
    c.budget -= 4;
    if (c.r[3].d[0] != c.r[2].d[0]) { st8((c.r[28].w[0] + 13952u), static_cast<std::uint8_t>(0u));  goto L_0029B3E0; }
    c.r[2].sd[0] = static_cast<std::int8_t>(ld8((c.r[28].w[0] + 13952u)));
    c.budget -= 3;
    { const bool t = c.r[2].d[0] != 0ull; set32(c.r[2], 0u + 2u);  if (t) { goto L_0029B3D8; } }
    c.r[16].d[0] = 0ull + 0ull;
    c.budget -= 1;
L_0029B3B4:
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029B3BCu); c.r[4].d[0] = 0ull + 0ull;  if (depth < kMaxDepth) unit_006D(c, 80u, depth + 1u); else { c.pc = 0x002B5960u; return; } if (c.pc != 0x0029B3BCu) [[unlikely]] return; }
L_0029B3BC:
    set32(c.r[16], c.r[16].w[0] + 1u);
    c.r[2].d[0] = c.r[16].sd[0] < 60ll ? 1ull : 0ull;
    c.budget -= 4;
    { const bool t = c.r[2].d[0] != 0ull; set32(c.r[2], 0u + 1u);  if (t) { if (c.budget < 0 && preempt(c)) { c.pc = 0x0029B3B4u | kUnwind; return; } goto L_0029B3B4; } }
    st8((c.r[28].w[0] + 13952u), static_cast<std::uint8_t>(c.r[2].w[0]));
    c.r[3].sd[0] = static_cast<std::int8_t>(ld8((c.r[28].w[0] + 14486u)));
    set32(c.r[2], 0u + 2u);
    c.budget -= 3;
L_0029B3D8:
    c.budget -= 2;
    if (c.r[3].d[0] != c.r[2].d[0]) { st8((c.r[28].w[0] + 13952u), static_cast<std::uint8_t>(0u));  goto L_0029B3E0; }
L_0029B3E0:
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029B3E8u); c.r[4].d[0] = c.r[17].d[0] + 0ull;  if (depth < kMaxDepth) unit_0066(c, 424u, depth + 1u); else { c.pc = 0x0029B3FCu; return; } if (c.pc != 0x0029B3E8u) [[unlikely]] return; }
L_0029B3E8:
    c.r[16].d[0] = ld64((c.r[29].w[0]));
    c.r[17].d[0] = ld64((c.r[29].w[0] + 8u));
    c.r[31].d[0] = ld64((c.r[29].w[0] + 16u));
    c.budget -= 5;
    { const std::uint32_t t = c.r[31].w[0]; set32(c.r[29], c.r[29].w[0] + 32u);  c.pc = t; return; }
L_0029B3FC:
    set32(c.r[29], c.r[29].w[0] - 288u);
    st64((c.r[29].w[0] + 256u), c.r[16].d[0]);
    st64((c.r[29].w[0] + 264u), c.r[17].d[0]);
    st64((c.r[29].w[0] + 272u), c.r[31].d[0]);
    c.r[17].d[0] = c.r[4].d[0] + 0ull;
    c.r[3].sd[0] = static_cast<std::int8_t>(ld8((c.r[28].w[0] + 14486u)));
    set32(c.r[2], 0u + 2u);
    c.budget -= 9;
    { const bool t = c.r[3].d[0] != c.r[2].d[0]; st32((c.r[28].w[0] + 13948u), c.r[3].w[0]);  if (t) { goto L_0029B440; } }
    set32(c.r[2], c.r[17].w[0] << 4);
    c.r[1].sd[0] = static_cast<std::int32_t>(0x00C20000u);
    set32(c.r[1], c.r[1].w[0] + c.r[2].w[0]);
    c.r[2].sd[0] = static_cast<std::int8_t>(ld8((c.r[1].w[0] + 28785u)));
    c.budget -= 6;
    { const bool t = c.r[2].d[0] != 0ull; set32(c.r[3], ld32((c.r[28].w[0] + 13948u)));  if (t) { goto L_0029B444; } }
    set32(c.r[2], 0u + 1u);
    st32((c.r[28].w[0] + 13948u), c.r[2].w[0]);
    c.budget -= 2;
L_0029B440:
    set32(c.r[3], ld32((c.r[28].w[0] + 13948u)));
    c.budget -= 1;
L_0029B444:
    set32(c.r[2], 0u + 1u);
    c.budget -= 3;
    if (c.r[3].d[0] != c.r[2].d[0]) { set32(c.r[16], ld32((c.r[28].w[0] + 13948u)));  goto L_0029B46C; }
    set32(c.r[2], c.r[17].w[0] << 4);
    c.r[1].sd[0] = static_cast<std::int32_t>(0x00C20000u);
    set32(c.r[1], c.r[1].w[0] + c.r[2].w[0]);
    c.r[2].sd[0] = static_cast<std::int8_t>(ld8((c.r[1].w[0] + 28784u)));
    c.r[2].d[0] = 0ull < c.r[2].d[0] ? 1ull : 0ull;
    st32((c.r[28].w[0] + 13948u), c.r[2].w[0]);
    set32(c.r[16], ld32((c.r[28].w[0] + 13948u)));
    c.budget -= 7;
L_0029B46C:
    c.r[16].d[0] = c.r[16].d[0] ^ 2ull;
    c.budget -= 3;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029B478u); c.r[16].d[0] = c.r[16].d[0] < static_cast<std::uint64_t>(1ll) ? 1ull : 0ull;  if (depth < kMaxDepth) unit_0004(c, 200u, depth + 1u); else { c.pc = 0x00112A88u; return; } if (c.pc != 0x0029B478u) [[unlikely]] return; }
L_0029B478:
    st32((c.r[28].w[0] + 13944u), c.r[17].w[0]);
    c.r[2].sd[0] = static_cast<std::int32_t>(0x00DF0000u);
    set32(c.r[2], c.r[2].w[0] - 3256u);
    c.r[3].d[0] = ld64((c.r[2].w[0]));
    st64((c.r[29].w[0]), c.r[3].d[0]);
    c.r[2].d[0] = ld8((c.r[2].w[0] + 8u));
    st8((c.r[29].w[0] + 8u), static_cast<std::uint8_t>(c.r[2].w[0]));
    set32(c.r[17], c.r[17].w[0] << 2);
    set32(c.r[16], c.r[17].w[0] + c.r[16].w[0]);
    set32(c.r[16], c.r[16].w[0] << 2);
    c.r[5].sd[0] = static_cast<std::int32_t>(0x00C20000u);
    set32(c.r[5], c.r[5].w[0] + c.r[16].w[0]);
    set32(c.r[5], ld32((c.r[5].w[0] + 28776u)));
    c.budget -= 15;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029B4B4u); c.r[4].d[0] = c.r[29].d[0] + 0ull;  if (depth < kMaxDepth) unit_0077(c, 138u, depth + 1u); else { c.pc = 0x002DE388u; return; } if (c.pc != 0x0029B4B4u) [[unlikely]] return; }
L_0029B4B4:
    c.r[4].d[0] = c.r[29].d[0] + 0ull;
    c.r[5].sd[0] = static_cast<std::int32_t>(0x00E00000u);
    c.budget -= 4;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029B4C4u); set32(c.r[5], c.r[5].w[0] + 3192u);  if (depth < kMaxDepth) unit_0077(c, 138u, depth + 1u); else { c.pc = 0x002DE388u; return; } if (c.pc != 0x0029B4C4u) [[unlikely]] return; }
L_0029B4C4:
    c.r[2].sd[0] = static_cast<std::int32_t>(0x00FC0000u);
    set32(c.r[2], c.r[2].w[0] + c.r[17].w[0]);
    set32(c.r[2], ld32((c.r[2].w[0] - 15520u)));
    st32((c.r[28].w[0] + 14020u), c.r[2].w[0]);
    c.r[2].sd[0] = static_cast<std::int32_t>(0x00FC0000u);
    set32(c.r[2], c.r[2].w[0] + c.r[17].w[0]);
    set32(c.r[2], ld32((c.r[2].w[0] - 15544u)));
    st32((c.r[28].w[0] + 14016u), c.r[2].w[0]);
    set32(c.r[4], 0u + 1u);
    c.r[5].d[0] = 0ull | 33088ull;
    c.r[6].d[0] = 0ull + 0ull;
    c.r[7].sd[0] = static_cast<std::int32_t>(0x00E10000u);
    c.budget -= 14;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029B4FCu); set32(c.r[7], c.r[7].w[0] - 9600u);  if (depth < kMaxDepth) unit_0074(c, 91u, depth + 1u); else { c.pc = 0x002D06D0u; return; } if (c.pc != 0x0029B4FCu) [[unlikely]] return; }
L_0029B4FC:
    c.r[16].d[0] = 0ull + 0ull;
    set32(c.r[4], 0u + 1u);
    c.budget -= 2;
L_0029B504:
    c.r[5].d[0] = 0ull | 32880ull;
    c.r[6].d[0] = c.r[16].d[0] | 2ull;
    c.budget -= 4;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029B514u); c.r[7].d[0] = 0ull + 0ull;  if (depth < kMaxDepth) unit_0074(c, 91u, depth + 1u); else { c.pc = 0x002D06D0u; return; } if (c.pc != 0x0029B514u) [[unlikely]] return; }
L_0029B514:
    set32(c.r[4], 0u + 1u);
    c.r[5].d[0] = 0ull | 32784ull;
    c.r[6].d[0] = c.r[16].d[0] | 2944ull;
    c.budget -= 5;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029B528u); c.r[7].d[0] = 0ull + 0ull;  if (depth < kMaxDepth) unit_0074(c, 91u, depth + 1u); else { c.pc = 0x002D06D0u; return; } if (c.pc != 0x0029B528u) [[unlikely]] return; }
L_0029B528:
    set32(c.r[4], 0u + 1u);
    c.r[5].d[0] = 0ull | 32784ull;
    c.r[6].d[0] = c.r[16].d[0] | 3200ull;
    c.budget -= 5;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029B53Cu); c.r[7].d[0] = 0ull + 0ull;  if (depth < kMaxDepth) unit_0074(c, 91u, depth + 1u); else { c.pc = 0x002D06D0u; return; } if (c.pc != 0x0029B53Cu) [[unlikely]] return; }
L_0029B53C:
    set32(c.r[16], c.r[16].w[0] + 1u);
    c.r[2].d[0] = c.r[16].sd[0] < 2ll ? 1ull : 0ull;
    c.budget -= 4;
    if (c.r[2].d[0] != 0ull) { set32(c.r[4], 0u + 1u);  if (c.budget < 0 && preempt(c)) { c.pc = 0x0029B504u | kUnwind; return; } goto L_0029B504; }
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029B554u); c.r[4].d[0] = c.r[29].d[0] + 0ull;  if (depth < kMaxDepth) unit_0066(c, 436u, depth + 1u); else { c.pc = 0x0029B58Cu; return; } if (c.pc != 0x0029B554u) [[unlikely]] return; }
L_0029B554:
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029B55Cu); c.r[16].d[0] = c.r[2].d[0] + 0ull;  if (depth < kMaxDepth) unit_000E(c, 187u, depth + 1u); else { c.pc = 0x001399A8u; return; } if (c.pc != 0x0029B55Cu) [[unlikely]] return; }
L_0029B55C:
    set32(c.r[4], 0u + 1u);
    c.r[5].d[0] = 0ull | 33072ull;
    c.r[6].d[0] = 0ull + 0ull;
    c.r[7].sd[0] = static_cast<std::int32_t>(0x00E10000u);
    c.budget -= 6;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029B574u); set32(c.r[7], c.r[7].w[0] - 9600u);  if (depth < kMaxDepth) unit_0074(c, 91u, depth + 1u); else { c.pc = 0x002D06D0u; return; } if (c.pc != 0x0029B574u) [[unlikely]] return; }
L_0029B574:
    c.r[2].d[0] = c.r[16].d[0] + 0ull;
    c.r[16].d[0] = ld64((c.r[29].w[0] + 256u));
    c.r[17].d[0] = ld64((c.r[29].w[0] + 264u));
    c.r[31].d[0] = ld64((c.r[29].w[0] + 272u));
    c.budget -= 6;
    { const std::uint32_t t = c.r[31].w[0]; set32(c.r[29], c.r[29].w[0] + 288u);  c.pc = t; return; }
L_0029B58C:
    set32(c.r[29], c.r[29].w[0] - 16u);
    st64((c.r[29].w[0]), c.r[16].d[0]);
    st64((c.r[29].w[0] + 8u), c.r[31].d[0]);
    c.budget -= 5;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029B5A0u); c.r[16].d[0] = c.r[4].d[0] + 0ull;  if (depth < kMaxDepth) unit_006E(c, 245u, depth + 1u); else { c.pc = 0x002BAED0u; return; } if (c.pc != 0x0029B5A0u) [[unlikely]] return; }
L_0029B5A0:
    c.r[4].d[0] = c.r[2].d[0] + 0ull;
    c.budget -= 3;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029B5ACu); set32(c.r[5], 0u + 2u);  if (depth < kMaxDepth) unit_006E(c, 241u, depth + 1u); else { c.pc = 0x002BAE70u; return; } if (c.pc != 0x0029B5ACu) [[unlikely]] return; }
L_0029B5AC:
    c.r[2].sd[0] = static_cast<std::int32_t>(0x00FC0000u);
    c.r[3].sd[0] = static_cast<std::int32_t>(0x00E30000u);
    set32(c.r[2], c.r[2].w[0] - 15488u);
    set32(c.r[3], c.r[3].w[0] - 6608u);
    set32(c.r[4], c.r[3].w[0] + 800u);
    c.budget -= 5;
L_0029B5C0:
    c.r[5].d[0] = ld64((c.r[3].w[0]));
    c.r[6].d[0] = ld64((c.r[3].w[0] + 8u));
    c.r[7].d[0] = ld64((c.r[3].w[0] + 16u));
    c.r[8].d[0] = ld64((c.r[3].w[0] + 24u));
    st64((c.r[2].w[0]), c.r[5].d[0]);
    st64((c.r[2].w[0] + 8u), c.r[6].d[0]);
    st64((c.r[2].w[0] + 16u), c.r[7].d[0]);
    st64((c.r[2].w[0] + 24u), c.r[8].d[0]);
    set32(c.r[3], c.r[3].w[0] + 32u);
    c.budget -= 13;
    { const bool t = c.r[3].d[0] != c.r[4].d[0]; set32(c.r[2], c.r[2].w[0] + 32u);  if (t) { if (c.budget < 0 && preempt(c)) { c.pc = 0x0029B5C0u | kUnwind; return; } goto L_0029B5C0; } }
    c.r[4].d[0] = ld64((c.r[3].w[0]));
    c.r[5].d[0] = ld64((c.r[3].w[0] + 8u));
    st64((c.r[2].w[0]), c.r[4].d[0]);
    st64((c.r[2].w[0] + 8u), c.r[5].d[0]);
    c.budget -= 6;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029B60Cu); c.r[4].d[0] = 0ull + 0ull;  if (depth < kMaxDepth) unit_006E(c, 277u, depth + 1u); else { c.pc = 0x002BB260u; return; } if (c.pc != 0x0029B60Cu) [[unlikely]] return; }
L_0029B60C:
    set32(c.r[4], 0u + 64u);
    c.r[5].sd[0] = static_cast<std::int32_t>(0x003E0000u);
    c.budget -= 4;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029B61Cu); c.r[5].d[0] = c.r[5].d[0] | 64512ull;  if (depth < kMaxDepth) unit_0000(c, 43u, depth + 1u); else { c.pc = 0x001000C8u; return; } if (c.pc != 0x0029B61Cu) [[unlikely]] return; }
L_0029B61C:
    st32((c.r[28].w[0] + 14616u), c.r[2].w[0]);
    set32(c.r[3], ld32((c.r[28].w[0] + 13948u)));
    set32(c.r[2], 0u + 2u);
    c.budget -= 5;
    { const bool t = c.r[3].d[0] != c.r[2].d[0]; set32(c.r[2], 0u + 1u);  if (t) { goto L_0029B63C; } }
    st32((c.r[28].w[0] + 13972u), c.r[2].w[0]);
    c.budget -= 3;
    { const bool t = 0ull == 0ull; st32((c.r[28].w[0] + 13968u), 0u);  if (t) { goto L_0029B65C; } }
L_0029B63C:
    st32((c.r[28].w[0] + 13968u), c.r[2].w[0]);
    st32((c.r[28].w[0] + 13972u), 0u);
    set32(c.r[2], ld32((c.r[28].w[0] + 13948u)));
    c.budget -= 5;
    { const bool t = c.r[2].d[0] != 0ull; set32(c.r[2], 0u + 1u);  if (t) { goto L_0029B658; } }
    c.budget -= 2;
    { const bool t = 0ull == 0ull; st32((c.r[28].w[0] + 13976u), 0u);  if (t) { goto L_0029B65C; } }
L_0029B658:
    st32((c.r[28].w[0] + 13976u), c.r[2].w[0]);
    c.budget -= 1;
L_0029B65C:
    set32(c.r[3], ld32((c.r[28].w[0] + 13980u)));
    set32(c.r[2], ld32((c.r[28].w[0] + 13968u)));
    if (c.r[3].d[0] != 0) c.r[2].d[0] = 0ull;
    st32((c.r[28].w[0] + 13968u), c.r[2].w[0]);
    set32(c.r[3], ld32((c.r[28].w[0] + 13984u)));
    set32(c.r[2], ld32((c.r[28].w[0] + 13972u)));
    if (c.r[3].d[0] != 0) c.r[2].d[0] = 0ull;
    st32((c.r[28].w[0] + 13972u), c.r[2].w[0]);
    c.budget -= 10;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029B684u); c.r[4].d[0] = c.r[16].d[0] + 0ull;  if (depth < kMaxDepth) unit_0066(c, 446u, depth + 1u); else { c.pc = 0x0029B6D4u; return; } if (c.pc != 0x0029B684u) [[unlikely]] return; }
L_0029B684:
    c.r[16].d[0] = c.r[2].d[0] + 0ull;
    c.r[2].sd[0] = static_cast<std::int32_t>(0x00FC0000u);
    set32(c.r[2], c.r[2].w[0] - 14672u);
    set32(c.r[4], ld32((c.r[2].w[0] + 4u)));
    c.budget -= 6;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029B69Cu); set32(c.r[5], ld32((c.r[2].w[0])));  if (depth < kMaxDepth) unit_000F(c, 101u, depth + 1u); else { c.pc = 0x0013CEDCu; return; } if (c.pc != 0x0029B69Cu) [[unlikely]] return; }
L_0029B69C:
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029B6A4u);  if (depth < kMaxDepth) unit_000F(c, 147u, depth + 1u); else { c.pc = 0x0013D4D0u; return; } if (c.pc != 0x0029B6A4u) [[unlikely]] return; }
L_0029B6A4:
    c.r[2].sd[0] = static_cast<std::int32_t>(0x00F80000u);
    set32(c.r[2], c.r[2].w[0] - 7936u);
    set32(c.r[3], 0u + 4096u);
    st32((c.r[2].w[0] + 4u), c.r[3].w[0]);
    st32((c.r[2].w[0]), c.r[3].w[0]);
    c.budget -= 7;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029B6C0u); set32(c.r[4], ld32((c.r[28].w[0] + 14616u)));  if (depth < kMaxDepth) unit_0000(c, 51u, depth + 1u); else { c.pc = 0x00100100u; return; } if (c.pc != 0x0029B6C0u) [[unlikely]] return; }
L_0029B6C0:
    c.r[2].d[0] = c.r[16].d[0] + 0ull;
    c.r[16].d[0] = ld64((c.r[29].w[0]));
    c.r[31].d[0] = ld64((c.r[29].w[0] + 8u));
    c.budget -= 5;
    { const std::uint32_t t = c.r[31].w[0]; set32(c.r[29], c.r[29].w[0] + 16u);  c.pc = t; return; }
L_0029B6D4:
    set32(c.r[29], c.r[29].w[0] - 16u);
    st64((c.r[29].w[0]), c.r[16].d[0]);
    st64((c.r[29].w[0] + 8u), c.r[31].d[0]);
    c.r[16].d[0] = c.r[4].d[0] + 0ull;
    set32(c.r[3], c.r[28].w[0] + 14000u);
    set32(c.r[2], ld32((c.r[3].w[0])));
    c.r[5].d[0] = c.r[2].d[0] + 0ull;
    set32(c.r[2], c.r[2].w[0] + 1u);
    st32((c.r[3].w[0]), c.r[2].w[0]);
    c.r[4].sd[0] = static_cast<std::int32_t>(0x00DF0000u);
    c.budget -= 12;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029B704u); set32(c.r[4], c.r[4].w[0] - 3240u);  if (depth < kMaxDepth) unit_0077(c, 49u, depth + 1u); else { c.pc = 0x002DCDD0u; return; } if (c.pc != 0x0029B704u) [[unlikely]] return; }
L_0029B704:
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029B70Cu); c.r[4].d[0] = c.r[16].d[0] + 0ull;  if (depth < kMaxDepth) unit_0066(c, 483u, depth + 1u); else { c.pc = 0x0029BA94u; return; } if (c.pc != 0x0029B70Cu) [[unlikely]] return; }
L_0029B70C:
    set32(c.r[5], ld32((c.r[28].w[0] + 14616u)));
    c.r[4].sd[0] = static_cast<std::int32_t>(0x00FC0000u);
    set32(c.r[4], c.r[4].w[0] - 14504u);
    c.r[1].sd[0] = static_cast<std::int32_t>(0x00150000u);
    c.r[1].d[0] = c.r[1].d[0] | 39872ull;
    set32(c.r[5], c.r[1].w[0] + c.r[5].w[0]);
    c.r[6].sd[0] = static_cast<std::int32_t>(0x00FC0000u);
    c.budget -= 9;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029B730u); set32(c.r[6], c.r[6].w[0] - 14320u);  if (depth < kMaxDepth) unit_0066(c, 451u, depth + 1u); else { c.pc = 0x0029B74Cu; return; } if (c.pc != 0x0029B730u) [[unlikely]] return; }
L_0029B730:
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029B738u);  if (depth < kMaxDepth) unit_0066(c, 508u, depth + 1u); else { c.pc = 0x0029BDD4u; return; } if (c.pc != 0x0029B738u) [[unlikely]] return; }
L_0029B738:
    set32(c.r[2], ld32((c.r[28].w[0] + 14620u)));
    c.r[16].d[0] = ld64((c.r[29].w[0]));
    c.r[31].d[0] = ld64((c.r[29].w[0] + 8u));
    c.budget -= 5;
    { const std::uint32_t t = c.r[31].w[0]; set32(c.r[29], c.r[29].w[0] + 16u);  c.pc = t; return; }
L_0029B74C:
    set32(c.r[29], c.r[29].w[0] - 128u);
    st64((c.r[29].w[0] + 48u), c.r[16].d[0]);
    st64((c.r[29].w[0] + 56u), c.r[17].d[0]);
    st64((c.r[29].w[0] + 64u), c.r[18].d[0]);
    st64((c.r[29].w[0] + 72u), c.r[19].d[0]);
    st64((c.r[29].w[0] + 80u), c.r[20].d[0]);
    st64((c.r[29].w[0] + 88u), c.r[21].d[0]);
    st64((c.r[29].w[0] + 96u), c.r[22].d[0]);
    st64((c.r[29].w[0] + 104u), c.r[23].d[0]);
    st64((c.r[29].w[0] + 112u), c.r[30].d[0]);
    st64((c.r[29].w[0] + 120u), c.r[31].d[0]);
    c.r[18].d[0] = c.r[4].d[0] + 0ull;
    c.r[17].d[0] = c.r[5].d[0] + 0ull;
    c.r[21].d[0] = c.r[6].d[0] + 0ull;
    set32(c.r[19], ld32((c.r[21].w[0] + 4u)));
    c.r[20].d[0] = c.r[19].d[0] + 0ull;
    c.r[22].d[0] = 0ull + 0ull;
    c.r[2].d[0] = c.r[19].sd[0] < 5ll ? 1ull : 0ull;
    c.budget -= 20;
    { const bool t = c.r[2].d[0] != 0ull; c.r[30].d[0] = 0ull + 0ull;  if (t) { goto L_0029B960; } }
    set32(c.r[3], ld32((c.r[18].w[0] + 168u)));
    set32(c.r[2], 0u + 3u);
    c.budget -= 4;
    { const bool t = c.r[3].d[0] == c.r[2].d[0]; c.r[2].sd[0] = static_cast<std::int32_t>(0x00FC0000u);  if (t) { goto L_0029B960; } }
    set32(c.r[23], c.r[2].w[0] - 14672u);
    c.r[4].d[0] = 0ull + 0ull;
    c.budget -= 2;
L_0029B7B4:
    c.r[5].d[0] = 0ull + 0ull;
    c.budget -= 3;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029B7C0u); c.r[6].d[0] = c.r[29].d[0] + 0ull;  if (depth < kMaxDepth) unit_0071(c, 27u, depth + 1u); else { c.pc = 0x002C45A8u; return; } if (c.pc != 0x0029B7C0u) [[unlikely]] return; }
L_0029B7C0:
    c.budget -= 2;
    if (c.r[2].sd[0] <= 0) { st32((c.r[28].w[0] + 14620u), 0u);  goto L_0029B7E0; }
    c.r[2].d[0] = ld8((c.r[29].w[0] + 2u));
    set32(c.r[2], c.r[2].w[0] << 8);
    c.r[3].d[0] = ld8((c.r[29].w[0] + 3u));
    c.r[2].d[0] = c.r[2].d[0] | c.r[3].d[0];
    c.r[2].d[0] = c.r[2].d[0] ^ 65535ull;
    st32((c.r[28].w[0] + 14620u), c.r[2].w[0]);
    c.budget -= 6;
L_0029B7E0:
    set32(c.r[3], ld32((c.r[28].w[0] + 14620u)));
    c.r[2].d[0] = c.r[30].d[0] ^ c.r[3].d[0];
    c.r[2].d[0] = c.r[2].d[0] & c.r[3].d[0];
    c.r[2].d[0] = c.r[2].d[0] & 2048ull;
    c.budget -= 6;
    { const bool t = c.r[2].d[0] == 0ull; c.r[30].d[0] = c.r[3].d[0] + 0ull;  if (t) { goto L_0029B820; } }
    set32(c.r[2], ld32((c.r[18].w[0] + 8u)));
    c.r[2].d[0] = c.r[2].sd[0] < 31ll ? 1ull : 0ull;
    c.budget -= 4;
    { const bool t = c.r[2].d[0] != 0ull; c.r[4].d[0] = c.r[17].d[0] + 0ull;  if (t) { goto L_0029B824; } }
    c.r[2].d[0] = 0ull + 0ull;
    c.budget -= 3;
    { const bool t = c.r[2].d[0] != 0ull;  if (t) { goto L_0029B824; } }
    c.r[4].sd[0] = static_cast<std::int32_t>(0x00FC0000u);
    c.budget -= 3;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029B820u); set32(c.r[4], c.r[4].w[0] - 14504u);  if (depth < kMaxDepth) unit_0067(c, 235u, depth + 1u); else { c.pc = 0x0029E734u; return; } if (c.pc != 0x0029B820u) [[unlikely]] return; }
L_0029B820:
    c.r[4].d[0] = c.r[17].d[0] + 0ull;
    c.budget -= 1;
L_0029B824:
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029B82Cu); set32(c.r[5], c.r[29].w[0] + 32u);  if (depth < kMaxDepth) unit_0067(c, 29u, depth + 1u); else { c.pc = 0x0029C3F8u; return; } if (c.pc != 0x0029B82Cu) [[unlikely]] return; }
L_0029B82C:
    c.budget -= 2;
    { const bool t = c.r[20].sd[0] <= 0; c.r[3].d[0] = c.r[2].d[0] + 0ull;  if (t) { goto L_0029B868; } }
    c.r[2].sd[0] = static_cast<std::int32_t>(0x00010000u);
    c.r[2].d[0] = c.r[2].d[0] | 65535ull;
    c.r[2].d[0] = c.r[2].sd[0] < c.r[3].sd[0] ? 1ull : 0ull;
    c.budget -= 5;
    { const bool t = c.r[2].d[0] == 0ull; c.r[4].d[0] = c.r[21].d[0] + 0ull;  if (t) { goto L_0029B868; } }
    set32(c.r[5], ld32((c.r[29].w[0] + 32u)));
    c.budget -= 3;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029B854u); c.r[6].sd[0] = static_cast<std::int32_t>(0x00020000u);  if (depth < kMaxDepth) unit_0067(c, 361u, depth + 1u); else { c.pc = 0x0029F460u; return; } if (c.pc != 0x0029B854u) [[unlikely]] return; }
L_0029B854:
    c.r[16].d[0] = c.r[2].d[0] + 0ull;
    c.r[4].d[0] = c.r[17].d[0] + 0ull;
    c.budget -= 4;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029B864u); c.r[5].d[0] = c.r[16].d[0] + 0ull;  if (depth < kMaxDepth) unit_0067(c, 30u, depth + 1u); else { c.pc = 0x0029C438u; return; } if (c.pc != 0x0029B864u) [[unlikely]] return; }
L_0029B864:
    set32(c.r[20], c.r[20].w[0] - c.r[16].w[0]);
    c.budget -= 1;
L_0029B868:
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029B870u);  if (depth < kMaxDepth) unit_0066(c, 477u, depth + 1u); else { c.pc = 0x0029BA10u; return; } if (c.pc != 0x0029B870u) [[unlikely]] return; }
L_0029B870:
    c.r[4].d[0] = c.r[17].d[0] + 0ull;
    c.budget -= 3;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029B87Cu); set32(c.r[5], c.r[29].w[0] + 36u);  if (depth < kMaxDepth) unit_0067(c, 31u, depth + 1u); else { c.pc = 0x0029C49Cu; return; } if (c.pc != 0x0029B87Cu) [[unlikely]] return; }
L_0029B87C:
    c.budget -= 2;
    { const bool t = c.r[2].sd[0] <= 0; c.r[4].d[0] = c.r[18].d[0] + 0ull;  if (t) { goto L_0029B8B4; } }
    set32(c.r[5], ld32((c.r[29].w[0] + 36u)));
    c.r[6].d[0] = c.r[2].d[0] + 0ull;
    c.r[8].sd[0] = static_cast<std::int32_t>(0x00200000u);
    set32(c.r[8], c.r[8].w[0] + c.r[17].w[0]);
    set32(c.r[8], ld32((c.r[8].w[0] + 8u)));
    c.budget -= 7;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029B8A0u); c.r[7].d[0] = c.r[17].d[0] + 0ull;  if (depth < kMaxDepth) unit_0072(c, 75u, depth + 1u); else { c.pc = 0x002C8D88u; return; } if (c.pc != 0x0029B8A0u) [[unlikely]] return; }
L_0029B8A0:
    c.r[16].d[0] = c.r[2].d[0] + 0ull;
    c.r[4].d[0] = c.r[17].d[0] + 0ull;
    c.budget -= 4;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029B8B0u); c.r[5].d[0] = c.r[16].d[0] + 0ull;  if (depth < kMaxDepth) unit_0067(c, 32u, depth + 1u); else { c.pc = 0x0029C4F8u; return; } if (c.pc != 0x0029B8B0u) [[unlikely]] return; }
L_0029B8B0:
    set32(c.r[19], c.r[19].w[0] - c.r[16].w[0]);
    c.budget -= 1;
L_0029B8B4:
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029B8BCu);  if (depth < kMaxDepth) unit_0066(c, 530u, depth + 1u); else { c.pc = 0x0029BF04u; return; } if (c.pc != 0x0029B8BCu) [[unlikely]] return; }
L_0029B8BC:
    c.budget -= 2;
    { const bool t = c.r[22].d[0] != 0ull; c.r[2].d[0] = 0ull + 0ull;  if (t) { goto L_0029B930; } }
    set32(c.r[3], ld32((c.r[23].w[0] + 12u)));
    set32(c.r[2], ld32((c.r[23].w[0] + 16u)));
    c.budget -= 4;
    if (c.r[3].d[0] != c.r[2].d[0]) { c.r[2].d[0] = 0ull + 0ull;  goto L_0029B930; }
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029B8DCu);  if (depth < kMaxDepth) unit_0066(c, 479u, depth + 1u); else { c.pc = 0x0029BA2Cu; return; } if (c.pc != 0x0029B8DCu) [[unlikely]] return; }
L_0029B8DC:
    c.budget -= 2;
    if (c.r[2].d[0] == 0ull) { c.r[2].d[0] = 0ull + 0ull;  goto L_0029B930; }
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029B8ECu);  if (depth < kMaxDepth) unit_0066(c, 481u, depth + 1u); else { c.pc = 0x0029BA60u; return; } if (c.pc != 0x0029B8ECu) [[unlikely]] return; }
L_0029B8EC:
    c.budget -= 2;
    { const bool t = c.r[2].d[0] == 0ull; set32(c.r[2], ld32((c.r[28].w[0] + 13968u)));  if (t) { goto L_0029B92C; } }
    c.budget -= 2;
    if (c.r[2].d[0] == 0ull) { set32(c.r[2], ld32((c.r[28].w[0] + 13972u)));  goto L_0029B90C; }
    c.r[4].sd[0] = static_cast<std::int32_t>(0x00FC0000u);
    c.budget -= 3;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029B908u); set32(c.r[4], c.r[4].w[0] - 14648u);  if (depth < kMaxDepth) unit_0067(c, 54u, depth + 1u); else { c.pc = 0x0029C778u; return; } if (c.pc != 0x0029B908u) [[unlikely]] return; }
L_0029B908:
    set32(c.r[2], ld32((c.r[28].w[0] + 13972u)));
    c.budget -= 1;
L_0029B90C:
    c.budget -= 2;
    { const bool t = c.r[2].d[0] == 0ull;  if (t) { goto L_0029B920; } }
    c.r[4].sd[0] = static_cast<std::int32_t>(0x00FC0000u);
    c.budget -= 3;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029B920u); set32(c.r[4], c.r[4].w[0] - 14552u);  if (depth < kMaxDepth) unit_0067(c, 107u, depth + 1u); else { c.pc = 0x0029D070u; return; } if (c.pc != 0x0029B920u) [[unlikely]] return; }
L_0029B920:
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029B928u); set32(c.r[4], 0u + 1u);  if (depth < kMaxDepth) unit_0067(c, 326u, depth + 1u); else { c.pc = 0x0029F0B0u; return; } if (c.pc != 0x0029B928u) [[unlikely]] return; }
L_0029B928:
    set32(c.r[22], 0u + 1u);
    c.budget -= 1;
L_0029B92C:
    c.r[2].d[0] = 0ull + 0ull;
    c.budget -= 1;
L_0029B930:
    c.budget -= 2;
    if (c.r[2].d[0] != 0ull) { c.r[4].d[0] = 0ull + 0ull;  if (c.budget < 0 && preempt(c)) { c.pc = 0x0029B7B4u | kUnwind; return; } goto L_0029B7B4; }
    c.r[2].d[0] = c.r[19].sd[0] < 5ll ? 1ull : 0ull;
    c.budget -= 3;
    { const bool t = c.r[2].d[0] != 0ull; set32(c.r[2], 0u + 3u);  if (t) { goto L_0029B960; } }
    set32(c.r[3], ld32((c.r[18].w[0] + 168u)));
    c.budget -= 3;
    if (c.r[3].d[0] != c.r[2].d[0]) { c.r[4].d[0] = 0ull + 0ull;  if (c.budget < 0 && preempt(c)) { c.pc = 0x0029B7B4u | kUnwind; return; } goto L_0029B7B4; }
    c.budget -= 2;
    { const bool t = 0ull == 0ull;  if (t) { goto L_0029B960; } }
L_0029B958:
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029B960u);  if (depth < kMaxDepth) unit_0066(c, 477u, depth + 1u); else { c.pc = 0x0029BA10u; return; } if (c.pc != 0x0029B960u) [[unlikely]] return; }
L_0029B960:
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029B968u); c.r[4].d[0] = c.r[18].d[0] + 0ull;  if (depth < kMaxDepth) unit_0067(c, 241u, depth + 1u); else { c.pc = 0x0029E7C0u; return; } if (c.pc != 0x0029B968u) [[unlikely]] return; }
L_0029B968:
    c.budget -= 2;
    { const bool t = c.r[2].d[0] == 0ull; set32(c.r[16], 0u + 3u);  if (t) { if (c.budget < 0 && preempt(c)) { c.pc = 0x0029B958u | kUnwind; return; } goto L_0029B958; } }
    c.budget -= 2;
    { const bool t = 0ull == 0ull;  if (t) { goto L_0029B980; } }
L_0029B978:
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029B980u);  if (depth < kMaxDepth) unit_0066(c, 477u, depth + 1u); else { c.pc = 0x0029BA10u; return; } if (c.pc != 0x0029B980u) [[unlikely]] return; }
L_0029B980:
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029B988u); c.r[4].d[0] = c.r[18].d[0] + 0ull;  if (depth < kMaxDepth) unit_0067(c, 248u, depth + 1u); else { c.pc = 0x0029E8F8u; return; } if (c.pc != 0x0029B988u) [[unlikely]] return; }
L_0029B988:
    c.budget -= 2;
    { const bool t = c.r[2].d[0] != 0ull;  if (t) { goto L_0029B99C; } }
    set32(c.r[2], ld32((c.r[18].w[0] + 168u)));
    c.budget -= 3;
    { const bool t = c.r[2].d[0] != c.r[16].d[0];  if (t) { if (c.budget < 0 && preempt(c)) { c.pc = 0x0029B978u | kUnwind; return; } goto L_0029B978; } }
L_0029B99C:
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029B9A4u);  if (depth < kMaxDepth) unit_0067(c, 329u, depth + 1u); else { c.pc = 0x0029F0F0u; return; } if (c.pc != 0x0029B9A4u) [[unlikely]] return; }
L_0029B9A4:
    set32(c.r[2], ld32((c.r[28].w[0] + 13968u)));
    c.budget -= 3;
    if (c.r[2].d[0] == 0ull) { set32(c.r[2], ld32((c.r[28].w[0] + 13972u)));  goto L_0029B9C0; }
    c.r[4].sd[0] = static_cast<std::int32_t>(0x00FC0000u);
    c.budget -= 3;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029B9BCu); set32(c.r[4], c.r[4].w[0] - 14648u);  if (depth < kMaxDepth) unit_0067(c, 55u, depth + 1u); else { c.pc = 0x0029C790u; return; } if (c.pc != 0x0029B9BCu) [[unlikely]] return; }
L_0029B9BC:
    set32(c.r[2], ld32((c.r[28].w[0] + 13972u)));
    c.budget -= 1;
L_0029B9C0:
    c.budget -= 2;
    if (c.r[2].d[0] == 0ull) { set32(c.r[2], ld32((c.r[18].w[0] + 168u)));  goto L_0029B9D8; }
    c.r[4].sd[0] = static_cast<std::int32_t>(0x00FC0000u);
    c.budget -= 3;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029B9D4u); set32(c.r[4], c.r[4].w[0] - 14552u);  if (depth < kMaxDepth) unit_0067(c, 108u, depth + 1u); else { c.pc = 0x0029D088u; return; } if (c.pc != 0x0029B9D4u) [[unlikely]] return; }
L_0029B9D4:
    set32(c.r[2], ld32((c.r[18].w[0] + 168u)));
    c.budget -= 1;
L_0029B9D8:
    c.r[2].d[0] = c.r[2].d[0] ^ 3ull;
    c.r[2].d[0] = 0ull < c.r[2].d[0] ? 1ull : 0ull;
    c.r[16].d[0] = ld64((c.r[29].w[0] + 48u));
    c.r[17].d[0] = ld64((c.r[29].w[0] + 56u));
    c.r[18].d[0] = ld64((c.r[29].w[0] + 64u));
    c.r[19].d[0] = ld64((c.r[29].w[0] + 72u));
    c.r[20].d[0] = ld64((c.r[29].w[0] + 80u));
    c.r[21].d[0] = ld64((c.r[29].w[0] + 88u));
    c.r[22].d[0] = ld64((c.r[29].w[0] + 96u));
    c.r[23].d[0] = ld64((c.r[29].w[0] + 104u));
    c.r[30].d[0] = ld64((c.r[29].w[0] + 112u));
    c.r[31].d[0] = ld64((c.r[29].w[0] + 120u));
    c.budget -= 14;
    { const std::uint32_t t = c.r[31].w[0]; set32(c.r[29], c.r[29].w[0] + 128u);  c.pc = t; return; }
L_0029BA10:
    set32(c.r[29], c.r[29].w[0] - 16u);
    st64((c.r[29].w[0]), c.r[31].d[0]);
    c.budget -= 4;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029BA20u); set32(c.r[4], 0u + 2u);  if (depth < kMaxDepth) unit_006E(c, 243u, depth + 1u); else { c.pc = 0x002BAE90u; return; } if (c.pc != 0x0029BA20u) [[unlikely]] return; }
L_0029BA20:
    c.r[31].d[0] = ld64((c.r[29].w[0]));
    c.budget -= 3;
    { const std::uint32_t t = c.r[31].w[0]; set32(c.r[29], c.r[29].w[0] + 16u);  c.pc = t; return; }
L_0029BA2C:
    set32(c.r[29], c.r[29].w[0] - 16u);
    st64((c.r[29].w[0]), c.r[31].d[0]);
    set32(c.r[2], ld32((c.r[28].w[0] + 13968u)));
    c.budget -= 5;
    { const bool t = c.r[2].d[0] == 0ull; c.r[4].sd[0] = static_cast<std::int32_t>(0x00FC0000u);  if (t) { goto L_0029BA50; } }
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029BA48u); set32(c.r[4], c.r[4].w[0] - 14648u);  if (depth < kMaxDepth) unit_0067(c, 62u, depth + 1u); else { c.pc = 0x0029C990u; return; } if (c.pc != 0x0029BA48u) [[unlikely]] return; }
L_0029BA48:
    c.budget -= 2;
    { const bool t = 0ull == 0ull; c.r[31].d[0] = ld64((c.r[29].w[0]));  if (t) { goto L_0029BA58; } }
L_0029BA50:
    set32(c.r[2], 0u + 1u);
    c.r[31].d[0] = ld64((c.r[29].w[0]));
    c.budget -= 2;
L_0029BA58:
    c.budget -= 2;
    { const std::uint32_t t = c.r[31].w[0]; set32(c.r[29], c.r[29].w[0] + 16u);  c.pc = t; return; }
L_0029BA60:
    set32(c.r[29], c.r[29].w[0] - 16u);
    st64((c.r[29].w[0]), c.r[31].d[0]);
    set32(c.r[2], ld32((c.r[28].w[0] + 13972u)));
    c.budget -= 5;
    { const bool t = c.r[2].d[0] == 0ull; c.r[4].sd[0] = static_cast<std::int32_t>(0x00FC0000u);  if (t) { goto L_0029BA84; } }
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029BA7Cu); set32(c.r[4], c.r[4].w[0] - 14552u);  if (depth < kMaxDepth) unit_0067(c, 110u, depth + 1u); else { c.pc = 0x0029D0C0u; return; } if (c.pc != 0x0029BA7Cu) [[unlikely]] return; }
L_0029BA7C:
    c.budget -= 2;
    { const bool t = 0ull == 0ull; c.r[31].d[0] = ld64((c.r[29].w[0]));  if (t) { goto L_0029BA8C; } }
L_0029BA84:
    set32(c.r[2], 0u + 1u);
    c.r[31].d[0] = ld64((c.r[29].w[0]));
    c.budget -= 2;
L_0029BA8C:
    c.budget -= 2;
    { const std::uint32_t t = c.r[31].w[0]; set32(c.r[29], c.r[29].w[0] + 16u);  c.pc = t; return; }
L_0029BA94:
    set32(c.r[29], c.r[29].w[0] - 80u);
    st64((c.r[29].w[0] + 48u), c.r[16].d[0]);
    st64((c.r[29].w[0] + 56u), c.r[17].d[0]);
    st64((c.r[29].w[0] + 64u), c.r[18].d[0]);
    st64((c.r[29].w[0] + 72u), c.r[31].d[0]);
    c.r[18].d[0] = c.r[4].d[0] + 0ull;
    c.r[3].sd[0] = static_cast<std::int32_t>(0x10000000u);
    c.r[3].d[0] = c.r[3].d[0] | 57344ull;
    set32(c.r[2], ld32((c.r[3].w[0])));
    c.r[2].d[0] = c.r[2].d[0] | 3ull;
    st32((c.r[3].w[0]), c.r[2].w[0]);
    c.r[3].sd[0] = static_cast<std::int32_t>(0x10000000u);
    c.r[3].d[0] = c.r[3].d[0] | 57360ull;
    set32(c.r[2], 0u + 4u);
    c.budget -= 16;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029BAD4u); st32((c.r[3].w[0]), c.r[2].w[0]);  if (depth < kMaxDepth) unit_000F(c, 50u, depth + 1u); else { c.pc = 0x0013C7B8u; return; } if (c.pc != 0x0029BAD4u) [[unlikely]] return; }
L_0029BAD4:
    set32(c.r[4], ld32((c.r[28].w[0] + 14616u)));
    c.r[1].sd[0] = static_cast<std::int32_t>(0x00150000u);
    c.r[1].d[0] = c.r[1].d[0] | 39872ull;
    c.budget -= 5;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029BAE8u); set32(c.r[4], c.r[1].w[0] + c.r[4].w[0]);  if (depth < kMaxDepth) unit_0067(c, 27u, depth + 1u); else { c.pc = 0x0029C3C4u; return; } if (c.pc != 0x0029BAE8u) [[unlikely]] return; }
L_0029BAE8:
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029BAF0u);  if (depth < kMaxDepth) unit_0070(c, 339u, depth + 1u); else { c.pc = 0x002C2D08u; return; } if (c.pc != 0x0029BAF0u) [[unlikely]] return; }
L_0029BAF0:
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029BAF8u);  if (depth < kMaxDepth) unit_0072(c, 171u, depth + 1u); else { c.pc = 0x002C9908u; return; } if (c.pc != 0x0029BAF8u) [[unlikely]] return; }
L_0029BAF8:
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029BB00u);  if (depth < kMaxDepth) unit_0070(c, 341u, depth + 1u); else { c.pc = 0x002C2D50u; return; } if (c.pc != 0x0029BB00u) [[unlikely]] return; }
L_0029BB00:
    c.r[4].sd[0] = static_cast<std::int32_t>(0x00DF0000u);
    set32(c.r[4], c.r[4].w[0] - 3168u);
    c.r[5].sd[0] = static_cast<std::int32_t>(0x00130000u);
    c.budget -= 5;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029BB14u); c.r[5].d[0] = c.r[5].d[0] | 51048ull;  if (depth < kMaxDepth) unit_0077(c, 49u, depth + 1u); else { c.pc = 0x002DCDD0u; return; } if (c.pc != 0x0029BB14u) [[unlikely]] return; }
L_0029BB14:
    set32(c.r[10], ld32((c.r[28].w[0] + 14616u)));
    c.r[4].sd[0] = static_cast<std::int32_t>(0x00FC0000u);
    set32(c.r[4], c.r[4].w[0] - 14504u);
    c.r[5].sd[0] = static_cast<std::int32_t>(0x00010000u);
    c.r[5].d[0] = c.r[5].d[0] | 52288ull;
    set32(c.r[5], c.r[5].w[0] + c.r[10].w[0]);
    c.r[6].sd[0] = static_cast<std::int32_t>(0x00130000u);
    c.r[6].d[0] = c.r[6].d[0] | 51048ull;
    c.r[7].sd[0] = static_cast<std::int32_t>(0x00360000u);
    c.r[7].d[0] = c.r[7].d[0] | 41984ull;
    set32(c.r[7], c.r[7].w[0] + c.r[10].w[0]);
    c.r[8].sd[0] = static_cast<std::int32_t>(0x00010000u);
    c.r[8].d[0] = c.r[8].d[0] | 48128ull;
    set32(c.r[8], c.r[8].w[0] + c.r[10].w[0]);
    set32(c.r[9], 0u + 256u);
    c.r[1].sd[0] = static_cast<std::int32_t>(0x003E0000u);
    c.r[1].d[0] = c.r[1].d[0] | 58368ull;
    set32(c.r[10], c.r[1].w[0] + c.r[10].w[0]);
    c.budget -= 20;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029BB64u); set32(c.r[11], 0u + 256u);  if (depth < kMaxDepth) unit_0067(c, 198u, depth + 1u); else { c.pc = 0x0029E470u; return; } if (c.pc != 0x0029BB64u) [[unlikely]] return; }
L_0029BB64:
    set32(c.r[2], ld32((c.r[28].w[0] + 13968u)));
    c.budget -= 3;
    { const bool t = c.r[2].d[0] == 0ull; set32(c.r[5], ld32((c.r[28].w[0] + 14616u)));  if (t) { goto L_0029BB90; } }
    c.r[4].sd[0] = static_cast<std::int32_t>(0x00FC0000u);
    set32(c.r[4], c.r[4].w[0] - 14648u);
    c.r[1].sd[0] = static_cast<std::int32_t>(0x00350000u);
    c.r[1].d[0] = c.r[1].d[0] | 39936ull;
    set32(c.r[5], c.r[1].w[0] + c.r[5].w[0]);
    c.r[6].d[0] = 0ull | 49152ull;
    c.budget -= 8;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029BB90u); set32(c.r[7], 0u + 24576u);  if (depth < kMaxDepth) unit_0067(c, 33u, depth + 1u); else { c.pc = 0x0029C530u; return; } if (c.pc != 0x0029BB90u) [[unlikely]] return; }
L_0029BB90:
    set32(c.r[2], ld32((c.r[28].w[0] + 13972u)));
    c.budget -= 3;
    { const bool t = c.r[2].d[0] == 0ull; set32(c.r[5], ld32((c.r[28].w[0] + 14616u)));  if (t) { goto L_0029BBBC; } }
    c.r[4].sd[0] = static_cast<std::int32_t>(0x00FC0000u);
    set32(c.r[4], c.r[4].w[0] - 14552u);
    c.r[1].sd[0] = static_cast<std::int32_t>(0x00360000u);
    c.r[1].d[0] = c.r[1].d[0] | 23552ull;
    set32(c.r[5], c.r[1].w[0] + c.r[5].w[0]);
    set32(c.r[6], 0u + 18432u);
    c.budget -= 8;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029BBBCu); c.r[7].d[0] = 0ull | 36864ull;  if (depth < kMaxDepth) unit_0067(c, 90u, depth + 1u); else { c.pc = 0x0029CE50u; return; } if (c.pc != 0x0029BBBCu) [[unlikely]] return; }
L_0029BBBC:
    set32(c.r[8], ld32((c.r[28].w[0] + 14616u)));
    c.r[17].sd[0] = static_cast<std::int32_t>(0x00150000u);
    c.r[17].d[0] = c.r[17].d[0] | 39872ull;
    c.r[16].sd[0] = static_cast<std::int32_t>(0x00FC0000u);
    set32(c.r[4], c.r[16].w[0] - 14504u);
    c.r[5].d[0] = 0ull + 0ull;
    c.r[6].d[0] = 0ull + 0ull;
    c.r[7].sd[0] = static_cast<std::int32_t>(0x002A0000u);
    set32(c.r[7], c.r[7].w[0] - 16456u);
    c.budget -= 11;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029BBE8u); set32(c.r[8], c.r[8].w[0] + c.r[17].w[0]);  if (depth < kMaxDepth) unit_0067(c, 223u, depth + 1u); else { c.pc = 0x0029E654u; return; } if (c.pc != 0x0029BBE8u) [[unlikely]] return; }
L_0029BBE8:
    set32(c.r[2], ld32((c.r[28].w[0] + 13968u)));
    c.budget -= 3;
    { const bool t = c.r[2].d[0] == 0ull; set32(c.r[4], c.r[16].w[0] - 14504u);  if (t) { goto L_0029BC10; } }
    set32(c.r[8], ld32((c.r[28].w[0] + 14616u)));
    set32(c.r[5], 0u + 2u);
    set32(c.r[6], ld32((c.r[28].w[0] + 13976u)));
    c.r[7].sd[0] = static_cast<std::int32_t>(0x002A0000u);
    set32(c.r[7], c.r[7].w[0] - 15940u);
    c.budget -= 7;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029BC10u); set32(c.r[8], c.r[8].w[0] + c.r[17].w[0]);  if (depth < kMaxDepth) unit_0067(c, 223u, depth + 1u); else { c.pc = 0x0029E654u; return; } if (c.pc != 0x0029BC10u) [[unlikely]] return; }
L_0029BC10:
    set32(c.r[2], ld32((c.r[28].w[0] + 13972u)));
    c.budget -= 3;
    { const bool t = c.r[2].d[0] == 0ull; c.r[4].sd[0] = static_cast<std::int32_t>(0x00FC0000u);  if (t) { goto L_0029BC44; } }
    set32(c.r[8], ld32((c.r[28].w[0] + 14616u)));
    set32(c.r[4], c.r[4].w[0] - 14504u);
    set32(c.r[5], 0u + 4u);
    c.r[6].d[0] = 0ull + 0ull;
    c.r[7].sd[0] = static_cast<std::int32_t>(0x002A0000u);
    c.r[1].sd[0] = static_cast<std::int32_t>(0x00150000u);
    c.r[1].d[0] = c.r[1].d[0] | 39872ull;
    set32(c.r[8], c.r[1].w[0] + c.r[8].w[0]);
    c.budget -= 10;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029BC44u); set32(c.r[7], c.r[7].w[0] - 15492u);  if (depth < kMaxDepth) unit_0067(c, 223u, depth + 1u); else { c.pc = 0x0029E654u; return; } if (c.pc != 0x0029BC44u) [[unlikely]] return; }
L_0029BC44:
    set32(c.r[6], ld32((c.r[28].w[0] - 7800u)));
    c.r[5].sd[0] = static_cast<std::int32_t>(0x00060000u);
    c.r[5].d[0] = c.r[5].d[0] | 46656ull;
    set32(c.r[5], c.r[5].w[0] + c.r[6].w[0]);
    c.r[2].sd[0] = static_cast<std::int32_t>(0x0FFF0000u);
    c.r[2].d[0] = c.r[2].d[0] | 65535ull;
    c.r[5].d[0] = c.r[5].d[0] & c.r[2].d[0];
    c.r[3].sd[0] = static_cast<std::int32_t>(0x20000000u);
    c.r[1].sd[0] = static_cast<std::int32_t>(0x00180000u);
    c.r[1].d[0] = c.r[1].d[0] | 13888ull;
    set32(c.r[6], c.r[1].w[0] + c.r[6].w[0]);
    c.r[6].d[0] = c.r[6].d[0] & c.r[2].d[0];
    c.r[4].sd[0] = static_cast<std::int32_t>(0x00FC0000u);
    set32(c.r[4], c.r[4].w[0] - 14672u);
    c.r[5].d[0] = c.r[5].d[0] | c.r[3].d[0];
    c.r[6].d[0] = c.r[6].d[0] | c.r[3].d[0];
    set32(c.r[7], ld32((c.r[28].w[0] + 14616u)));
    c.budget -= 19;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029BC90u); set32(c.r[8], 0u + 1u);  if (depth < kMaxDepth) unit_0067(c, 284u, depth + 1u); else { c.pc = 0x0029EBCCu; return; } if (c.pc != 0x0029BC90u) [[unlikely]] return; }
L_0029BC90:
    c.r[2].sd[0] = static_cast<std::int32_t>(0x002A0000u);
    set32(c.r[2], c.r[2].w[0] - 16696u);
    st32((c.r[29].w[0] + 4u), c.r[2].w[0]);
    set32(c.r[2], ld32((c.r[28].w[0] + 14616u)));
    c.r[1].sd[0] = static_cast<std::int32_t>(0x00150000u);
    c.r[1].d[0] = c.r[1].d[0] | 37824ull;
    set32(c.r[2], c.r[1].w[0] + c.r[2].w[0]);
    st32((c.r[29].w[0] + 8u), c.r[2].w[0]);
    set32(c.r[2], 0u + 2048u);
    st32((c.r[29].w[0] + 12u), c.r[2].w[0]);
    set32(c.r[17], 0u + 2u);
    st32((c.r[29].w[0] + 20u), c.r[17].w[0]);
    c.r[16].sd[0] = static_cast<std::int32_t>(0x00E00000u);
    set32(c.r[16], c.r[16].w[0] - 10768u);
    st32((c.r[29].w[0] + 16u), c.r[16].w[0]);
    st32((c.r[29].w[0] + 32u), 0u);
    c.budget -= 18;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029BCD8u); c.r[4].d[0] = c.r[29].d[0] + 0ull;  if (depth < kMaxDepth) unit_006E(c, 231u, depth + 1u); else { c.pc = 0x002BADE0u; return; } if (c.pc != 0x0029BCD8u) [[unlikely]] return; }
L_0029BCD8:
    st32((c.r[28].w[0] + 14604u), c.r[2].w[0]);
    c.r[4].d[0] = c.r[2].d[0] + 0ull;
    c.budget -= 4;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029BCE8u); c.r[5].d[0] = 0ull + 0ull;  if (depth < kMaxDepth) unit_006E(c, 235u, depth + 1u); else { c.pc = 0x002BAE00u; return; } if (c.pc != 0x0029BCE8u) [[unlikely]] return; }
L_0029BCE8:
    c.r[2].sd[0] = static_cast<std::int32_t>(0x002A0000u);
    set32(c.r[2], c.r[2].w[0] - 5800u);
    st32((c.r[29].w[0] + 4u), c.r[2].w[0]);
    set32(c.r[2], ld32((c.r[28].w[0] + 14616u)));
    c.r[1].sd[0] = static_cast<std::int32_t>(0x003E0000u);
    c.r[1].d[0] = c.r[1].d[0] | 41984ull;
    set32(c.r[2], c.r[1].w[0] + c.r[2].w[0]);
    st32((c.r[29].w[0] + 8u), c.r[2].w[0]);
    set32(c.r[2], 0u + 16384u);
    st32((c.r[29].w[0] + 12u), c.r[2].w[0]);
    st32((c.r[29].w[0] + 20u), c.r[17].w[0]);
    st32((c.r[29].w[0] + 16u), c.r[16].w[0]);
    st32((c.r[29].w[0] + 32u), 0u);
    c.budget -= 15;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029BD24u); c.r[4].d[0] = c.r[29].d[0] + 0ull;  if (depth < kMaxDepth) unit_006E(c, 231u, depth + 1u); else { c.pc = 0x002BADE0u; return; } if (c.pc != 0x0029BD24u) [[unlikely]] return; }
L_0029BD24:
    st32((c.r[28].w[0] + 14608u), c.r[2].w[0]);
    c.r[4].d[0] = c.r[2].d[0] + 0ull;
    c.r[5].sd[0] = static_cast<std::int32_t>(0x00FC0000u);
    c.budget -= 5;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029BD38u); set32(c.r[5], c.r[5].w[0] - 14504u);  if (depth < kMaxDepth) unit_006E(c, 235u, depth + 1u); else { c.pc = 0x002BAE00u; return; } if (c.pc != 0x0029BD38u) [[unlikely]] return; }
L_0029BD38:
    set32(c.r[2], ld32((c.r[28].w[0] + 14012u)));
    if (c.r[2].d[0] != 0) c.r[2].d[0] = 0ull;
    st32((c.r[28].w[0] + 14012u), c.r[2].w[0]);
    c.r[17].sd[0] = static_cast<std::int32_t>(0x00FC0000u);
    c.budget -= 6;
    { const bool t = 0ull == 0ull; c.r[16].sd[0] = static_cast<std::int32_t>(0x00DF0000u);  if (t) { goto L_0029BD5C; } }
L_0029BD50:
    set32(c.r[4], c.r[16].w[0] - 3144u);
    c.budget -= 3;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029BD5Cu); c.r[5].d[0] = c.r[18].d[0] + 0ull;  if (depth < kMaxDepth) unit_0077(c, 49u, depth + 1u); else { c.pc = 0x002DCDD0u; return; } if (c.pc != 0x0029BD5Cu) [[unlikely]] return; }
L_0029BD5C:
    set32(c.r[4], c.r[17].w[0] - 14320u);
    c.budget -= 3;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029BD68u); c.r[5].d[0] = c.r[18].d[0] + 0ull;  if (depth < kMaxDepth) unit_0067(c, 335u, depth + 1u); else { c.pc = 0x0029F168u; return; } if (c.pc != 0x0029BD68u) [[unlikely]] return; }
L_0029BD68:
    c.budget -= 2;
    { const bool t = c.r[2].d[0] == 0ull; set32(c.r[4], 0u + 2u);  if (t) { if (c.budget < 0 && preempt(c)) { c.pc = 0x0029BD50u | kUnwind; return; } goto L_0029BD50; } }
    c.r[5].sd[0] = static_cast<std::int32_t>(0x002A0000u);
    set32(c.r[5], c.r[5].w[0] - 4120u);
    c.budget -= 4;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029BD80u); c.r[6].d[0] = 0ull + 0ull;  if (depth < kMaxDepth) unit_006E(c, 203u, depth + 1u); else { c.pc = 0x002BACC0u; return; } if (c.pc != 0x0029BD80u) [[unlikely]] return; }
L_0029BD80:
    c.r[16].sd[0] = static_cast<std::int32_t>(0x00FC0000u);
    set32(c.r[16], c.r[16].w[0] - 14504u);
    st32((c.r[16].w[0] + 180u), c.r[2].w[0]);
    c.budget -= 5;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029BD94u); set32(c.r[4], 0u + 2u);  if (depth < kMaxDepth) unit_006E(c, 360u, depth + 1u); else { c.pc = 0x002BBB28u; return; } if (c.pc != 0x0029BD94u) [[unlikely]] return; }
L_0029BD94:
    st32((c.r[28].w[0] + 14004u), c.r[2].w[0]);
    set32(c.r[4], 0u + 2u);
    c.r[5].sd[0] = static_cast<std::int32_t>(0x002A0000u);
    set32(c.r[5], c.r[5].w[0] - 3976u);
    c.budget -= 6;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029BDACu); c.r[6].d[0] = 0ull + 0ull;  if (depth < kMaxDepth) unit_006E(c, 207u, depth + 1u); else { c.pc = 0x002BACF0u; return; } if (c.pc != 0x0029BDACu) [[unlikely]] return; }
L_0029BDAC:
    st32((c.r[16].w[0] + 176u), c.r[2].w[0]);
    c.budget -= 3;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029BDB8u); set32(c.r[4], 0u + 2u);  if (depth < kMaxDepth) unit_006E(c, 368u, depth + 1u); else { c.pc = 0x002BBBF8u; return; } if (c.pc != 0x0029BDB8u) [[unlikely]] return; }
L_0029BDB8:
    st32((c.r[28].w[0] + 14008u), c.r[2].w[0]);
    c.r[16].d[0] = ld64((c.r[29].w[0] + 48u));
    c.r[17].d[0] = ld64((c.r[29].w[0] + 56u));
    c.r[18].d[0] = ld64((c.r[29].w[0] + 64u));
    c.r[31].d[0] = ld64((c.r[29].w[0] + 72u));
    c.budget -= 7;
    { const std::uint32_t t = c.r[31].w[0]; set32(c.r[29], c.r[29].w[0] + 80u);  c.pc = t; return; }
L_0029BDD4:
    set32(c.r[29], c.r[29].w[0] - 16u);
    st64((c.r[29].w[0]), c.r[31].d[0]);
    set32(c.r[4], ld32((c.r[28].w[0] + 14616u)));
    c.r[1].sd[0] = static_cast<std::int32_t>(0x00150000u);
    c.r[1].d[0] = c.r[1].d[0] | 39872ull;
    c.budget -= 7;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029BDF0u); set32(c.r[4], c.r[1].w[0] + c.r[4].w[0]);  if (depth < kMaxDepth) unit_0067(c, 28u, depth + 1u); else { c.pc = 0x0029C3F0u; return; } if (c.pc != 0x0029BDF0u) [[unlikely]] return; }
L_0029BDF0:
    c.r[4].sd[0] = static_cast<std::int32_t>(0x00FC0000u);
    c.budget -= 3;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029BDFCu); set32(c.r[4], c.r[4].w[0] - 14672u);  if (depth < kMaxDepth) unit_0067(c, 286u, depth + 1u); else { c.pc = 0x0029EC04u; return; } if (c.pc != 0x0029BDFCu) [[unlikely]] return; }
L_0029BDFC:
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029BE04u); set32(c.r[4], ld32((c.r[28].w[0] + 14608u)));  if (depth < kMaxDepth) unit_006E(c, 239u, depth + 1u); else { c.pc = 0x002BAE30u; return; } if (c.pc != 0x0029BE04u) [[unlikely]] return; }
L_0029BE04:
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029BE0Cu); set32(c.r[4], ld32((c.r[28].w[0] + 14608u)));  if (depth < kMaxDepth) unit_006E(c, 233u, depth + 1u); else { c.pc = 0x002BADF0u; return; } if (c.pc != 0x0029BE0Cu) [[unlikely]] return; }
L_0029BE0C:
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029BE14u); set32(c.r[4], ld32((c.r[28].w[0] + 14604u)));  if (depth < kMaxDepth) unit_006E(c, 239u, depth + 1u); else { c.pc = 0x002BAE30u; return; } if (c.pc != 0x0029BE14u) [[unlikely]] return; }
L_0029BE14:
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029BE1Cu); set32(c.r[4], ld32((c.r[28].w[0] + 14604u)));  if (depth < kMaxDepth) unit_006E(c, 233u, depth + 1u); else { c.pc = 0x002BADF0u; return; } if (c.pc != 0x0029BE1Cu) [[unlikely]] return; }
L_0029BE1C:
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029BE24u); set32(c.r[4], 0u + 2u);  if (depth < kMaxDepth) unit_006E(c, 364u, depth + 1u); else { c.pc = 0x002BBB90u; return; } if (c.pc != 0x0029BE24u) [[unlikely]] return; }
L_0029BE24:
    c.r[2].sd[0] = static_cast<std::int32_t>(0x00FC0000u);
    set32(c.r[4], 0u + 2u);
    c.budget -= 4;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029BE34u); set32(c.r[5], ld32((c.r[2].w[0] - 14328u)));  if (depth < kMaxDepth) unit_006E(c, 211u, depth + 1u); else { c.pc = 0x002BAD10u; return; } if (c.pc != 0x0029BE34u) [[unlikely]] return; }
L_0029BE34:
    set32(c.r[2], ld32((c.r[28].w[0] + 14008u)));
    c.budget -= 3;
    { const bool t = c.r[2].d[0] != 0ull;  if (t) { goto L_0029BE48; } }
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029BE48u); set32(c.r[4], 0u + 2u);  if (depth < kMaxDepth) unit_006E(c, 360u, depth + 1u); else { c.pc = 0x002BBB28u; return; } if (c.pc != 0x0029BE48u) [[unlikely]] return; }
L_0029BE48:
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029BE50u); set32(c.r[4], 0u + 2u);  if (depth < kMaxDepth) unit_006E(c, 356u, depth + 1u); else { c.pc = 0x002BBAC0u; return; } if (c.pc != 0x0029BE50u) [[unlikely]] return; }
L_0029BE50:
    c.r[2].sd[0] = static_cast<std::int32_t>(0x00FC0000u);
    set32(c.r[4], 0u + 2u);
    c.budget -= 4;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029BE60u); set32(c.r[5], ld32((c.r[2].w[0] - 14324u)));  if (depth < kMaxDepth) unit_006E(c, 205u, depth + 1u); else { c.pc = 0x002BACE0u; return; } if (c.pc != 0x0029BE60u) [[unlikely]] return; }
L_0029BE60:
    set32(c.r[2], ld32((c.r[28].w[0] + 14004u)));
    c.budget -= 3;
    if (c.r[2].d[0] != 0ull) { c.r[4].sd[0] = static_cast<std::int32_t>(0x00FC0000u);  goto L_0029BE78; }
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029BE74u); set32(c.r[4], 0u + 2u);  if (depth < kMaxDepth) unit_006E(c, 360u, depth + 1u); else { c.pc = 0x002BBB28u; return; } if (c.pc != 0x0029BE74u) [[unlikely]] return; }
L_0029BE74:
    c.r[4].sd[0] = static_cast<std::int32_t>(0x00FC0000u);
    c.budget -= 1;
L_0029BE78:
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029BE80u); set32(c.r[4], c.r[4].w[0] - 14504u);  if (depth < kMaxDepth) unit_0067(c, 230u, depth + 1u); else { c.pc = 0x0029E6F0u; return; } if (c.pc != 0x0029BE80u) [[unlikely]] return; }
L_0029BE80:
    set32(c.r[2], ld32((c.r[28].w[0] + 13968u)));
    c.budget -= 3;
    if (c.r[2].d[0] == 0ull) { set32(c.r[2], ld32((c.r[28].w[0] + 13972u)));  goto L_0029BE9C; }
    c.r[4].sd[0] = static_cast<std::int32_t>(0x00FC0000u);
    c.budget -= 3;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029BE98u); set32(c.r[4], c.r[4].w[0] - 14648u);  if (depth < kMaxDepth) unit_0067(c, 41u, depth + 1u); else { c.pc = 0x0029C620u; return; } if (c.pc != 0x0029BE98u) [[unlikely]] return; }
L_0029BE98:
    set32(c.r[2], ld32((c.r[28].w[0] + 13972u)));
    c.budget -= 1;
L_0029BE9C:
    c.budget -= 2;
    if (c.r[2].d[0] == 0ull) { c.r[4].sd[0] = static_cast<std::int32_t>(0x00FC0000u);  goto L_0029BEB4; }
    c.r[4].sd[0] = static_cast<std::int32_t>(0x00FC0000u);
    c.budget -= 3;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029BEB0u); set32(c.r[4], c.r[4].w[0] - 14552u);  if (depth < kMaxDepth) unit_0067(c, 96u, depth + 1u); else { c.pc = 0x0029CF40u; return; } if (c.pc != 0x0029BEB0u) [[unlikely]] return; }
L_0029BEB0:
    c.r[4].sd[0] = static_cast<std::int32_t>(0x00FC0000u);
    c.budget -= 1;
L_0029BEB4:
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029BEBCu); set32(c.r[4], c.r[4].w[0] - 14320u);  if (depth < kMaxDepth) unit_0067(c, 357u, depth + 1u); else { c.pc = 0x0029F410u; return; } if (c.pc != 0x0029BEBCu) [[unlikely]] return; }
L_0029BEBC:
    c.r[31].d[0] = ld64((c.r[29].w[0]));
    c.budget -= 3;
    { const std::uint32_t t = c.r[31].w[0]; set32(c.r[29], c.r[29].w[0] + 16u);  c.pc = t; return; }
L_0029BEC8:
    set32(c.r[29], c.r[29].w[0] - 16u);
    st64((c.r[29].w[0]), c.r[31].d[0]);
    c.budget -= 2;
L_0029BED0:
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029BED8u);  if (depth < kMaxDepth) unit_0066(c, 477u, depth + 1u); else { c.pc = 0x0029BA10u; return; } if (c.pc != 0x0029BED8u) [[unlikely]] return; }
L_0029BED8:
    c.budget -= 2;
    { const bool t = 0ull == 0ull;  if (t) { if (c.budget < 0 && preempt(c)) { c.pc = 0x0029BED0u | kUnwind; return; } goto L_0029BED0; } }
L_0029BEE0:
    set32(c.r[29], c.r[29].w[0] - 16u);
    st64((c.r[29].w[0]), c.r[31].d[0]);
    c.r[5].d[0] = c.r[4].d[0] + 0ull;
    c.r[4].sd[0] = static_cast<std::int32_t>(0x00DF0000u);
    c.budget -= 6;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029BEF8u); set32(c.r[4], c.r[4].w[0] - 3120u);  if (depth < kMaxDepth) unit_0077(c, 49u, depth + 1u); else { c.pc = 0x002DCDD0u; return; } if (c.pc != 0x0029BEF8u) [[unlikely]] return; }
L_0029BEF8:
    c.r[31].d[0] = ld64((c.r[29].w[0]));
    c.budget -= 3;
    { const std::uint32_t t = c.r[31].w[0]; set32(c.r[29], c.r[29].w[0] + 16u);  c.pc = t; return; }
L_0029BF04:
    set32(c.r[29], c.r[29].w[0] - 16u);
    st64((c.r[29].w[0]), c.r[31].d[0]);
    set32(c.r[2], ld32((c.r[28].w[0] + 13968u)));
    c.budget -= 5;
    { const bool t = c.r[2].d[0] == 0ull; c.r[2].sd[0] = static_cast<std::int32_t>(0x00FC0000u);  if (t) { goto L_0029BF5C; } }
    set32(c.r[4], c.r[2].w[0] - 14648u);
    set32(c.r[3], ld32((c.r[4].w[0] + 40u)));
    set32(c.r[2], ld32((c.r[28].w[0] + 14016u)));
    set32(c.r[3], c.r[3].w[0] - c.r[2].w[0]);
    set32(c.r[2], ld32((c.r[4].w[0] + 84u)));
    c.r[2].d[0] = c.r[2].sd[0] < c.r[3].sd[0] ? 1ull : 0ull;
    c.budget -= 8;
    if (c.r[2].d[0] != 0ull) { c.r[4].sd[0] = static_cast<std::int32_t>(0x00FC0000u);  goto L_0029BF54; }
    set32(c.r[2], ld32((c.r[4].w[0] + 92u)));
    c.budget -= 3;
    if (c.r[2].d[0] != 0ull) { c.r[4].sd[0] = static_cast<std::int32_t>(0x00FC0000u);  goto L_0029BF54; }
    set32(c.r[2], 0u + 1u);
    c.budget -= 3;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029BF50u); st32((c.r[4].w[0] + 92u), c.r[2].w[0]);  if (depth < kMaxDepth) unit_0067(c, 45u, depth + 1u); else { c.pc = 0x0029C668u; return; } if (c.pc != 0x0029BF50u) [[unlikely]] return; }
L_0029BF50:
    c.r[4].sd[0] = static_cast<std::int32_t>(0x00FC0000u);
    c.budget -= 1;
L_0029BF54:
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029BF5Cu); set32(c.r[4], c.r[4].w[0] - 14648u);  if (depth < kMaxDepth) unit_0067(c, 63u, depth + 1u); else { c.pc = 0x0029C9A8u; return; } if (c.pc != 0x0029BF5Cu) [[unlikely]] return; }
L_0029BF5C:
    set32(c.r[2], ld32((c.r[28].w[0] + 13972u)));
    c.budget -= 3;
    { const bool t = c.r[2].d[0] == 0ull; c.r[2].sd[0] = static_cast<std::int32_t>(0x00FC0000u);  if (t) { goto L_0029BFAC; } }
    set32(c.r[4], c.r[2].w[0] - 14552u);
    set32(c.r[3], ld32((c.r[4].w[0] + 36u)));
    c.budget -= 4;
    if (c.r[3].d[0] == 0ull) { c.r[4].sd[0] = static_cast<std::int32_t>(0x00FC0000u);  goto L_0029BFA4; }
    set32(c.r[2], ld32((c.r[4].w[0] + 24u)));
    c.r[2].d[0] = c.r[2].sd[0] < c.r[3].sd[0] ? 1ull : 0ull;
    c.budget -= 4;
    if (c.r[2].d[0] != 0ull) { c.r[4].sd[0] = static_cast<std::int32_t>(0x00FC0000u);  goto L_0029BFA4; }
    set32(c.r[2], ld32((c.r[4].w[0] + 40u)));
    c.budget -= 3;
    if (c.r[2].d[0] != 0ull) { c.r[4].sd[0] = static_cast<std::int32_t>(0x00FC0000u);  goto L_0029BFA4; }
    set32(c.r[2], 0u + 1u);
    c.budget -= 3;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029BFA0u); st32((c.r[4].w[0] + 40u), c.r[2].w[0]);  if (depth < kMaxDepth) unit_0067(c, 99u, depth + 1u); else { c.pc = 0x0029CF80u; return; } if (c.pc != 0x0029BFA0u) [[unlikely]] return; }
L_0029BFA0:
    c.r[4].sd[0] = static_cast<std::int32_t>(0x00FC0000u);
    c.budget -= 1;
L_0029BFA4:
    c.budget -= 2;
    { c.r[31].sd[0] = static_cast<std::int32_t>(0x0029BFACu); set32(c.r[4], c.r[4].w[0] - 14552u);  if (depth < kMaxDepth) unit_0067(c, 115u, depth + 1u); else { c.pc = 0x0029D1B8u; return; } if (c.pc != 0x0029BFACu) [[unlikely]] return; }
L_0029BFAC:
    c.r[31].d[0] = ld64((c.r[29].w[0]));
    c.budget -= 3;
    { const std::uint32_t t = c.r[31].w[0]; set32(c.r[29], c.r[29].w[0] + 16u);  c.pc = t; return; }
L_0029BFB8:
    set32(c.r[29], c.r[29].w[0] - 128u);
    st64((c.r[29].w[0] + 48u), c.r[16].d[0]);
    st64((c.r[29].w[0] + 56u), c.r[17].d[0]);
    st64((c.r[29].w[0] + 64u), c.r[18].d[0]);
    st64((c.r[29].w[0] + 72u), c.r[19].d[0]);
    st64((c.r[29].w[0] + 80u), c.r[20].d[0]);
    st64((c.r[29].w[0] + 88u), c.r[21].d[0]);
    st64((c.r[29].w[0] + 96u), c.r[22].d[0]);
    st64((c.r[29].w[0] + 104u), c.r[23].d[0]);
    st64((c.r[29].w[0] + 112u), c.r[30].d[0]);
    st64((c.r[29].w[0] + 120u), c.r[31].d[0]);
    c.r[30].d[0] = c.r[5].d[0] + 0ull;
    set32(c.r[20], ld32((c.r[30].w[0] + 8u)));
    c.r[22].d[0] = c.r[6].d[0] + 0ull;
    c.r[2].sd[0] = static_cast<std::int32_t>(0x00200000u);
    set32(c.r[2], c.r[2].w[0] + c.r[22].w[0]);
    set32(c.r[2], ld32((c.r[2].w[0] + 8u)));
    set32(c.r[16], c.r[22].w[0] + c.r[2].w[0]);
    c.budget -= 18;
    [[clang::musttail]] return unit_0067(c, 1u, depth);
}

}
