// 功能：调用 memset 按字节填充内存。
// 名称：nmea_zero_GPGSA
// 地址：0x1491c
// 组件：libnmea.so.0.5.3
// 反编译器：Ghidra 12.2

void nmea_zero_GPGSA(undefined1 *param_1)

{
  memset(param_1,0,0x50);
  *param_1 = 0x41;
  *(undefined4 *)(param_1 + 4) = 1;
  return;
}
