// 功能：QWindow：显示 Minimized。
// 名称：showMinimized
// 地址：0x41ae5c34
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindow::showMinimized() */

void __thiscall QWindow::showMinimized(QWindow *this)

{
  setWindowState(this,1);
  setVisible(this,true);
  return;
}
