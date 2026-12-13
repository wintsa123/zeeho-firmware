// 功能：QTabBar：设置 ElideMode。
// 名称：setElideMode
// 地址：0x418f97d0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTabBar::setElideMode(Qt::TextElideMode) */

void __thiscall QTabBar::setElideMode(QTabBar *this,undefined4 param_2)

{
  int iVar1;

  iVar1 = *(int *)(this + 4);
  *(undefined4 *)(iVar1 + 0x138) = param_2;
  *(undefined1 *)(iVar1 + 0x13c) = 1;
  FUN_418f9734();
  return;
}
