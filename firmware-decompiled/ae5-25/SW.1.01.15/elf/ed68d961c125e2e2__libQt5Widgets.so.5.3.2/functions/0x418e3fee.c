// 功能：返回表达式 *(undefined1 *)(*(int *)(*(int *)(this + 4) + 0x100) + 0x398) 的值。
// 名称：documentMode
// 地址：0x418e3fee
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMainWindow::documentMode() const */

undefined1 __thiscall QMainWindow::documentMode(QMainWindow *this)

{
  return *(undefined1 *)(*(int *)(*(int *)(this + 4) + 0x100) + 0x398);
}
