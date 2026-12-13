// 功能：返回表达式 *(undefined1 *)(*(int *)(this + 4) + 0x44) 的值。
// 名称：type
// 地址：0x41ae499a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindow::type() const */

undefined1 __thiscall QWindow::type(QWindow *this)

{
  return *(undefined1 *)(*(int *)(this + 4) + 0x44);
}
