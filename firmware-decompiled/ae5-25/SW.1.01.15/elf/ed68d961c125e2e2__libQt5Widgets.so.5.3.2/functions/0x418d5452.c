// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x110) 的值。
// 名称：toggleViewAction
// 地址：0x418d5452
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDockWidget::toggleViewAction() const */

undefined4 __thiscall QDockWidget::toggleViewAction(QDockWidget *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x110);
}
