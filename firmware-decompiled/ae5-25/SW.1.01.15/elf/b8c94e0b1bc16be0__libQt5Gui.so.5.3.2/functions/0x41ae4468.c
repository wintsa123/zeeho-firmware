// 功能：将调用转交给 surfaceType。
// 名称：surfaceType
// 地址：0x41ae4468
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* non-virtual thunk to QWindow::surfaceType() const */

void __thiscall QWindow::surfaceType(QWindow *this)

{
  surfaceType(this + -8);
  return;
}
