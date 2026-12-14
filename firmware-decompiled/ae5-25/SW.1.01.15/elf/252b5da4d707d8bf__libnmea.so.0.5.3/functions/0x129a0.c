// 功能：实现 nmea_igen_pos_rmove_init：初始化、分配或创建对象并建立所需关联；读写参数对象字段，使用常量 0x40340000，返回处理结果。
// 名称：nmea_igen_pos_rmove_init
// 地址：0x129a0
// 组件：libnmea.so.0.5.3
// 反编译器：Ghidra 12.2

undefined4 nmea_igen_pos_rmove_init(undefined4 param_1,int param_2)

{
  *(undefined4 *)(param_2 + 0x20) = 3;
  *(undefined4 *)(param_2 + 0x24) = 3;
  *(undefined4 *)(param_2 + 0x58) = 0;
  *(undefined4 *)(param_2 + 0x5c) = 0x40340000;
  *(undefined4 *)(param_2 + 0x68) = 0;
  *(undefined4 *)(param_2 + 0x6c) = 0;
  *(undefined4 *)(param_2 + 0x60) = 0;
  *(undefined4 *)(param_2 + 100) = 0;
  return 1;
}
