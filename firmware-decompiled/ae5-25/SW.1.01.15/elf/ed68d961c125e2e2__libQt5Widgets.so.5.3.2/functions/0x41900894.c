// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x10c) 的值。
// 名称：toolButtonStyle
// 地址：0x41900894
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QToolBar::toolButtonStyle() const */

undefined4 __thiscall QToolBar::toolButtonStyle(QToolBar *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x10c);
}
