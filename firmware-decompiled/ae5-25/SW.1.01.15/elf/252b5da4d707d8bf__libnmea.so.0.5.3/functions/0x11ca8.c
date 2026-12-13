// 功能：通过过程链接表转发对 nmea_parser_push 的调用。
// 名称：nmea_parser_push
// 地址：0x11ca8
// 组件：libnmea.so.0.5.3
// 反编译器：Ghidra 12.2

void nmea_parser_push(void)

{
  nmea_parser_push();
  return;
}
