// 功能：调用 memset 按字节填充内存。
// 名称：nmea_zero_INFO
// 地址：0x13ae8
// 组件：libnmea.so.0.5.3
// 反编译器：Ghidra 12.2

void nmea_zero_INFO(void *param_1)

{
  memset(param_1,0,0x168);
  nmea_time_now((int)param_1 + 4);
  *(undefined4 *)((int)param_1 + 0x20) = 0;
  *(undefined4 *)((int)param_1 + 0x24) = 1;
  return;
}
