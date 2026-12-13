// 功能：功能未能确认；可见调用方 QCss::Parser::next。
// 名称：FUN_41b4ca08
// 地址：0x41b4ca08
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41b4ca08(int *param_1)

{
  int iVar1;

  iVar1 = param_1[1];
  param_1[1] = iVar1 + 1;
  return *(undefined4 *)(*param_1 + iVar1 * 0x10 + *(int *)(*param_1 + 0xc));
}
