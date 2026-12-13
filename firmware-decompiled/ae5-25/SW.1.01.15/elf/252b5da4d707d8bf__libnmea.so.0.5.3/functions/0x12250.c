// 功能：将调用转交给 nmea_printf。
// 名称：nmea_gen_GPGSA
// 地址：0x12250
// 组件：libnmea.so.0.5.3
// 反编译器：Ghidra 12.2

void nmea_gen_GPGSA(undefined4 param_1,undefined4 param_2,undefined1 *param_3)

{
  nmea_printf(param_1,param_2,
              "$GPGSA,%C,%1d,%02d,%02d,%02d,%02d,%02d,%02d,%02d,%02d,%02d,%02d,%02d,%02d,%03.1f,%03.1f,%03.1f"
              ,*param_3,*(undefined4 *)(param_3 + 4),*(undefined4 *)(param_3 + 8),
              *(undefined4 *)(param_3 + 0xc),*(undefined4 *)(param_3 + 0x10),
              *(undefined4 *)(param_3 + 0x14),*(undefined4 *)(param_3 + 0x18),
              *(undefined4 *)(param_3 + 0x1c),*(undefined4 *)(param_3 + 0x20),
              *(undefined4 *)(param_3 + 0x24),*(undefined4 *)(param_3 + 0x28),
              *(undefined4 *)(param_3 + 0x2c),*(undefined4 *)(param_3 + 0x30),
              *(undefined4 *)(param_3 + 0x34));
  return;
}
