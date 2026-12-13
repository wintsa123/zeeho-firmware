// 功能：功能未能确认；可见对 QTabBar::count 的调用。
// 名称：FUN_418f84ba
// 地址：0x418f84ba
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418f84ba(int param_1,int param_2)

{
  int iVar1;
  QTabBar *this;

  this = *(QTabBar **)(param_1 + 4);
  for (; iVar1 = QTabBar::count(this), param_2 < iVar1; param_2 = param_2 + 1) {
    FUN_418f83c0(param_1,param_2);
  }
  return;
}
