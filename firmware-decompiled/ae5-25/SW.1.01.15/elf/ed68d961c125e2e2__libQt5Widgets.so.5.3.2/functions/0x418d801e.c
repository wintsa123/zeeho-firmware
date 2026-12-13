// 功能：功能未能确认；可见对 QTabBar::setShape 的调用。
// 名称：FUN_418d801e
// 地址：0x418d801e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418d801e(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  if (*(int *)(param_1 + 0x30) != param_2) {
    *(int *)(param_1 + 0x30) = param_2;
    if (*(int *)(param_1 + 0x2c) != 0) {
      QTabBar::setShape();
    }
    for (iVar2 = 0; iVar1 = FUN_418dc26c(param_1 + 0x24), iVar2 < iVar1; iVar2 = iVar2 + 1) {
      iVar1 = FUN_418dc668(param_1 + 0x24,iVar2);
      if (*(int *)(iVar1 + 4) != 0) {
        FUN_418d801e(*(int *)(iVar1 + 4),param_2);
      }
    }
  }
  return;
}
