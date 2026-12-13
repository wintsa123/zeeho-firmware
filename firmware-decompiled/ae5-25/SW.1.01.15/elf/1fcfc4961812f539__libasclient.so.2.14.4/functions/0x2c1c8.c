// 功能：功能未能确认；检查条件 param_1 < 0x11。
// 名称：asGetBitDepth
// 地址：0x2c1c8
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* asGetBitDepth(unsigned int) */

undefined1 asGetBitDepth(uint param_1)

{
  if (param_1 < 0x11) {
    return (&DAT_00032214)[param_1 * 4];
  }
  return 0x10;
}
