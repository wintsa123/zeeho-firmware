// 功能：QTabBar：设置 Movable。
// 名称：setMovable
// 地址：0x418f74e8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTabBar::setMovable(bool) */

void __thiscall QTabBar::setMovable(QTabBar *this,bool param_1)

{
  *(bool *)(*(int *)(this + 4) + 0x151) = param_1;
  return;
}
