// 功能：功能未能确认；可见调用方 QTreeView::moveCursor。
// 名称：FUN_419431e6
// 地址：0x419431e6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_419431e6(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = param_2;
  do {
    iVar2 = iVar2 + 1;
    iVar1 = FUN_4194319e(param_1,iVar2);
  } while (iVar1 != 0);
  if (iVar2 < *(int *)(*(int *)(param_1 + 0x2e4) + 4)) {
    param_2 = iVar2;
  }
  return param_2;
}
