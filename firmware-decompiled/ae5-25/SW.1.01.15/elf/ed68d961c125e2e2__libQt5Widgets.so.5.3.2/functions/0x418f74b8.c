// 功能：返回表达式 *(undefined1 *)(*(int *)(this + 4) + 0x13d) 的值。
// 名称：usesScrollButtons
// 地址：0x418f74b8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTabBar::usesScrollButtons() const */

undefined1 __thiscall QTabBar::usesScrollButtons(QTabBar *this)

{
  return *(undefined1 *)(*(int *)(this + 4) + 0x13d);
}
