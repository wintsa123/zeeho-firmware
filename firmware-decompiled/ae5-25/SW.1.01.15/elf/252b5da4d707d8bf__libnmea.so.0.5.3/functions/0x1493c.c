// 功能：调用 memset 按字节填充内存。
// 名称：nmea_zero_GPRMC
// 地址：0x1493c
// 组件：libnmea.so.0.5.3
// 反编译器：Ghidra 12.2

void nmea_zero_GPRMC(void *param_1)

{
  memset(param_1,0,0x60);
  nmea_time_now(param_1);
  *(undefined1 *)((int)param_1 + 0x28) = 0x4e;
  *(undefined1 *)((int)param_1 + 0x1c) = 0x56;
  *(undefined1 *)((int)param_1 + 0x38) = 0x45;
  *(undefined1 *)((int)param_1 + 0x58) = 0x45;
  return;
}
