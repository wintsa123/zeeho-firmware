// 功能：功能未能确认；检查条件 param_1 < 0x11。
// 名称：FUN_00037954
// 地址：0x37954
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined1 FUN_00037954(uint param_1)

{
  if (param_1 < 0x11) {
    return (&DAT_0004126c)[param_1 * 4];
  }
  return 0x10;
}
