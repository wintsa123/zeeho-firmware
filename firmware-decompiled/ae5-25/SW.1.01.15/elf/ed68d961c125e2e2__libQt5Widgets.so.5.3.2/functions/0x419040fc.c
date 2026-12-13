// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x15c) 的值。
// 名称：toolButtonStyle
// 地址：0x419040fc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QToolButton::toolButtonStyle() const */

undefined4 __thiscall QToolButton::toolButtonStyle(QToolButton *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x15c);
}
