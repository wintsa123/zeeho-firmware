// 功能：功能未能确认；可见对 nmea_igen_rotate_reset 的调用。
// 名称：nmea_igen_rotate_init
// 地址：0x12990
// 组件：libnmea.so.0.5.3
// 反编译器：Ghidra 12.2

undefined4 nmea_igen_rotate_init(undefined4 param_1,int param_2)

{
  *(undefined4 *)(param_2 + 0x20) = 3;
  *(undefined4 *)(param_2 + 0x24) = 3;
  nmea_igen_rotate_reset();
  return 1;
}
