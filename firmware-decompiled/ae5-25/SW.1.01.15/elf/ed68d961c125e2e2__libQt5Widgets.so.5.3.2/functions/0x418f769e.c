// 功能：功能未能确认；可见对 QVariant::QVariant 的调用。
// 名称：tabData
// 地址：0x418f769e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTabBar::tabData(int) const */

int QTabBar::tabData(int param_1)

{
  int iVar1;
  int in_r1;

  iVar1 = FUN_418f75ee(*(undefined4 *)(in_r1 + 4));
  if (iVar1 == 0) {
    *(undefined4 *)param_1 = 0;
    *(undefined4 *)(param_1 + 8) = 0x80000000;
  }
  else {
    ::QVariant::QVariant((QVariant *)param_1,(QVariant *)(iVar1 + 0x50));
  }
  return param_1;
}
