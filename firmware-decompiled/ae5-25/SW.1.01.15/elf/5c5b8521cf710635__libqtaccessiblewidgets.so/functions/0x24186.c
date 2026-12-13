// 功能：功能未能确认。
// 名称：FUN_00024186
// 地址：0x24186
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

bool FUN_00024186(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 4);
  *(int *)(param_1 + 4) = iVar1 + 1;
  if (iVar1 == 0) {
    return *(int *)(param_1 + 8) != *(int *)(param_1 + 0xc);
  }
  return false;
}
