// 功能：返回表达式 *(undefined4 *)(*(int *)(*(int *)(this + 4) + 0x100) + 0x3c4) 的值。
// 名称：tabShape
// 地址：0x418e4002
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMainWindow::tabShape() const */

undefined4 __thiscall QMainWindow::tabShape(QMainWindow *this)

{
  return *(undefined4 *)(*(int *)(*(int *)(this + 4) + 0x100) + 0x3c4);
}
