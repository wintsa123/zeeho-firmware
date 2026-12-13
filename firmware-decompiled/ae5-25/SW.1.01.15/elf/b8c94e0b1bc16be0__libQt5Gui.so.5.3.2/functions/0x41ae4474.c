// 功能：将调用转交给 surfaceHandle。
// 名称：surfaceHandle
// 地址：0x41ae4474
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* non-virtual thunk to QWindow::surfaceHandle() const */

void __thiscall QWindow::surfaceHandle(QWindow *this)

{
  surfaceHandle(this + -8);
  return;
}
