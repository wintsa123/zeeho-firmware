// 功能：功能未能确认；可见对 modf、SUB84 的调用。
// 名称：nmea_degree2ndeg
// 地址：0x12fb0
// 组件：libnmea.so.0.5.3
// 反编译器：Ghidra 12.2

undefined4 nmea_degree2ndeg(void)

{
  double in_d0;
  double dVar1;
  double local_10;

  dVar1 = modf(in_d0,&local_10);
  return SUB84(dVar1 * 60.0 + local_10 * 100.0,0);
}
