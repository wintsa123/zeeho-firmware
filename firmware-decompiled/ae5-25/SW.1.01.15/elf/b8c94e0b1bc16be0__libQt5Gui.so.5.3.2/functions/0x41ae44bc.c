// 功能：功能未能确认。
// 名称：focusOutEvent
// 地址：0x41ae44bc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindow::focusOutEvent(QFocusEvent*) */

QWindow * __thiscall QWindow::focusOutEvent(QWindow *this,QFocusEvent *param_1)

{
  param_1[10] = (QFocusEvent)((byte)param_1[10] & 0xfb);
  return this;
}
