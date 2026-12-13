// 功能：按字节填充内存（memset）。
// 名称：nmea_zero_GPGSV
// 地址：0x14934
// 组件：libnmea.so.0.5.3
// 反编译器：Ghidra 12.2

void nmea_zero_GPGSV(void *param_1)

{
  memset(param_1,0,0x5c);
  return;
}
