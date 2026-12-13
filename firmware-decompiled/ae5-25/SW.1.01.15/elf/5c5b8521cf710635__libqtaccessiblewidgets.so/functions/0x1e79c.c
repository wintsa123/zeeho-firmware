// 功能：功能未能确认。
// 名称：FUN_0001e79c
// 地址：0x1e79c
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

int FUN_0001e79c(int *param_1)

{
  int iVar1;

  iVar1 = 0;
  if ((*param_1 != 0) && (iVar1 = 0, *(int *)(*param_1 + 4) != 0)) {
    iVar1 = param_1[1];
  }
  return iVar1;
}
