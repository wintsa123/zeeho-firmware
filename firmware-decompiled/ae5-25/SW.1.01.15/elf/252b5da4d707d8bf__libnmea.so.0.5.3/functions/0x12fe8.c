// 功能：功能未能确认；可见对 nmea_ndeg2degree、nmea_degree2radian 的调用。
// 名称：nmea_ndeg2radian
// 地址：0x12fe8
// 组件：libnmea.so.0.5.3
// 反编译器：Ghidra 12.2

void nmea_ndeg2radian(void)

{
  nmea_ndeg2degree();
  nmea_degree2radian();
  return;
}
