// 功能：功能未能确认；可见对 disableEventFilter、restoreCursor 的调用。
// 名称：cancel
// 地址：0x41addfb2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBasicDrag::cancel() */

void __thiscall QBasicDrag::cancel(QBasicDrag *this)

{
  disableEventFilter(this);
  restoreCursor(this);
  QWindow::setVisible(*(QWindow **)(this + 0x24),false);
  return;
}
