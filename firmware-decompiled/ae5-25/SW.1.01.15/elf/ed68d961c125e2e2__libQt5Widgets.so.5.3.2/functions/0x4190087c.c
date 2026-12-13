// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x108) 的值。
// 名称：orientation
// 地址：0x4190087c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QToolBar::orientation() const */

undefined4 __thiscall QToolBar::orientation(QToolBar *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x108);
}
