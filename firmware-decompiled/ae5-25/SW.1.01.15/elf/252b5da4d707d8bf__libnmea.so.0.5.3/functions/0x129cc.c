// 功能：功能未能确认；可见对 nmea_time_now 的调用。
// 名称：nmea_igen_static_loop
// 地址：0x129cc
// 组件：libnmea.so.0.5.3
// 反编译器：Ghidra 12.2

undefined4 nmea_igen_static_loop(undefined4 param_1,int param_2)

{
  nmea_time_now(param_2 + 4);
  return 1;
}
