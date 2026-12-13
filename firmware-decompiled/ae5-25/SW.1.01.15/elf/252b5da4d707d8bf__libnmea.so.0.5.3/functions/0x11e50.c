// 功能：通过过程链接表转发对 nmea_gen_destroy 的调用。
// 名称：nmea_gen_destroy
// 地址：0x11e50
// 组件：libnmea.so.0.5.3
// 反编译器：Ghidra 12.2

void nmea_gen_destroy(void)

{
  nmea_gen_destroy();
  return;
}
