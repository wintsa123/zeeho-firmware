// 功能：功能未能确认；可见调用方 QTreeViewPrivate::columnRanges。
// 名称：FUN_4193c7f8
// 地址：0x4193c7f8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4193c7f8(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;

  piVar2 = (int *)*param_1;
  iVar1 = *piVar2;
  while( true ) {
    piVar2 = piVar2 + -1;
    if (*piVar2 <= iVar1) break;
    *(int *)*param_1 = *piVar2;
    *param_1 = piVar2;
  }
  *(int *)*param_1 = iVar1;
  return;
}
