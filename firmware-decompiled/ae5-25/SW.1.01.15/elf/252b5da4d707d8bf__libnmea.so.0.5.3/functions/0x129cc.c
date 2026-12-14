// 功能：实现 nmea_igen_static_loop：处理相关业务逻辑；调用 nmea_time_now，读写参数对象字段，返回处理结果。
// 名称：nmea_igen_static_loop
// 地址：0x129cc
// 组件：libnmea.so.0.5.3
// 反编译器：Ghidra 12.2

undefined4 nmea_igen_static_loop(undefined4 param_1,int param_2)

{
  nmea_time_now(param_2 + 4);
  return 1;
}
