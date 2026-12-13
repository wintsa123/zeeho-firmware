// 功能：功能未能确认；可见对 sqrt、SUB84 的调用。
// 名称：nmea_calc_pdop
// 地址：0x13008
// 组件：libnmea.so.0.5.3
// 反编译器：Ghidra 12.2

undefined4 nmea_calc_pdop(void)

{
  double in_d0;
  double __x;
  double in_d1;

  __x = in_d0 * in_d0 + in_d1 * in_d1;
  if (__x < 0.0) {
    sqrt(__x);
  }
  return SUB84(SQRT(__x),0);
}
