@defgroup    boards_nrf54l15dk nRF54L15DK
@ingroup     boards
@brief       Support for the nRF54L15DK board

### General information

The nRF54L15DK is a devboard based on nRF54L15 MCU which offers a dual core
Cortex-M33 with one application core and one TODO
The network core is able to handle Bluetooth 5.3, BLE, mesh, NFC (only tag emulation, no reader support), Thread and
Zigbee connectivity. TODO
Currently only the application core can be used with RIOT-OS.

The board features four LEDs, four user buttons/switches and a reset button. TODO

### Links

- [nRF54L15DK web page](https://docs.nordicsemi.com/bundle/ug_nrf54l15_dk/page/UG/nRF54L15_DK/intro/intro.html)

### Flash the board

The board is flashed using JLink or nrfjprog software. Programs needs to
be installed.

The process is automated in the usual `make flash` target.

### Accessing STDIO via UART

The STDIO is directly accessible via the USB port. On a Linux host, it's
generally mapped to `/dev/ttyACM0`.

Use the `term` target to connect to the board serial port<br/>
```
    make BOARD=nrf54l15dk -C examples/basic/hello-world term
```
