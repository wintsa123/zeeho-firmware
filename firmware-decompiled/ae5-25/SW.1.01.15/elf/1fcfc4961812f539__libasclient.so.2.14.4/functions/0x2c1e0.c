// 功能：功能未能确认；检查条件 param_1 < 0x1d。
// 名称：asGetChannelNumber
// 地址：0x2c1e0
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* asGetChannelNumber(unsigned int) */

undefined4 asGetChannelNumber(uint param_1)

{
  if (param_1 < 0x1d) {
    return *(undefined4 *)(&DAT_00032258 + param_1 * 4);
  }
  return 2;
}
