// 功能：调用 memset 按字节填充内存。
// 名称：nmea_zero_PASCD
// 地址：0x14994
// 组件：libnmea.so.0.5.3
// 反编译器：Ghidra 12.2

void nmea_zero_PASCD(void *param_1)

{
  memset(param_1,0,0x1a0);
  *(undefined1 *)((int)param_1 + 4) = 0x43;
  return;
}
