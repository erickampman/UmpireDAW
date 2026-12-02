#pragma once

#include <cstdint>

namespace umpire::ui {

// Where input went and how often the window drew: the self-test checks these,
// and View > Diagnostics shows them.
struct Probe {
    int canvasPresses = 0, imguiPresses = 0;   // mouse presses, by who took them
    int canvasMotions = 0;                     // motion events the canvas handled
    int canvasKeys = 0, imguiKeys = 0;         // key presses, by who took them
    int canvasScrolls = 0, imguiScrolls = 0;

    // Every input event that reached the window, whoever took it. The
    // self-test injects none while it counts idle frames, so what arrives
    // then is real: the pointer over the window, a key, a resize.
    struct WindowInput {
        int motions = 0, buttons = 0, scrolls = 0, keys = 0, resizes = 0;
    } windowInput;   // the grid window counts these

    int framesLastSecond = 0;   // updated by MainWindow::idle()
};

} // namespace umpire::ui
