// 功能：功能未能确认。
// 名称：FUN_00020882
// 地址：0x20882
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

int FUN_00020882(int param_1)

{
  if ((param_1 != 0) && ((*(byte *)(*(int *)(param_1 + 4) + 0x10) & 1) == 0)) {
    param_1 = 0;
  }
  return param_1;
}
