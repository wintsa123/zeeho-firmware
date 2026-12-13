// 功能：将调用转交给 nmea_gen_destroy，不传入参数。
// 名称：nmea_destroy_generator
// 地址：0x12f44
// 组件：libnmea.so.0.5.3
// 反编译器：Ghidra 12.2

void nmea_destroy_generator(void)

{
  nmea_gen_destroy();
  return;
}
