// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x110) 的值。
// 名称：toolButtonStyle
// 地址：0x418e3a36
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMainWindow::toolButtonStyle() const */

undefined4 __thiscall QMainWindow::toolButtonStyle(QMainWindow *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x110);
}
