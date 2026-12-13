// 功能：调用 memset 按字节填充内存。
// 名称：nmea_zero_GPGGA
// 地址：0x148f0
// 组件：libnmea.so.0.5.3
// 反编译器：Ghidra 12.2

void nmea_zero_GPGGA(void *param_1)

{
  memset(param_1,0,0x80);
  nmea_time_now(param_1);
  *(undefined1 *)((int)param_1 + 0x38) = 0x45;
  *(undefined1 *)((int)param_1 + 0x28) = 0x4e;
  *(undefined1 *)((int)param_1 + 0x58) = 0x4d;
  *(undefined1 *)((int)param_1 + 0x68) = 0x4d;
  return;
}
