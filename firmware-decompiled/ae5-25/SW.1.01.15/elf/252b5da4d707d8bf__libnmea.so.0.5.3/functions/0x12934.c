// 功能：实现 nmea_igen_static_init：初始化、分配或创建对象并建立所需关联；调用 nmea_igen_static_reset，读写参数对象字段，返回处理结果。
// 名称：nmea_igen_static_init
// 地址：0x12934
// 组件：libnmea.so.0.5.3
// 反编译器：Ghidra 12.2

undefined4 nmea_igen_static_init(undefined4 param_1,int param_2)

{
  *(undefined4 *)(param_2 + 0x20) = 3;
  *(undefined4 *)(param_2 + 0x24) = 3;
  nmea_igen_static_reset();
  return 1;
}
