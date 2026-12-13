// 功能：功能未能确认；可见对 SUB84 的调用。
// 名称：nmea_dop2meters
// 地址：0x13034
// 组件：libnmea.so.0.5.3
// 反编译器：Ghidra 12.2

undefined4 nmea_dop2meters(void)

{
  double in_d0;

  return SUB84(in_d0 * 5.0,0);
}
