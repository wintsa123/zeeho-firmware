// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x118) 的值。
// 名称：toggleViewAction
// 地址：0x41900b30
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QToolBar::toggleViewAction() const */

undefined4 __thiscall QToolBar::toggleViewAction(QToolBar *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x118);
}
