// 功能：功能未能确认；可见对 QWidget::layoutDirection 的调用。
// 名称：FUN_4192ed3e
// 地址：0x4192ed3e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_4192ed3e(int param_1)

{
  int iVar1;
  bool bVar2;

  if (*(int *)(param_1 + 0x2a4) == 1) {
    iVar1 = QWidget::layoutDirection();
    bVar2 = iVar1 == 1;
  }
  else {
    bVar2 = false;
  }
  return bVar2;
}
