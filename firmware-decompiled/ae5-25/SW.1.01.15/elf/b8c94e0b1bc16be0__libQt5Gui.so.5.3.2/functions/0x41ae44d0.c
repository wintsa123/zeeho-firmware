// 功能：功能未能确认。
// 名称：touchEvent
// 地址：0x41ae44d0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindow::touchEvent(QTouchEvent*) */

QWindow * __thiscall QWindow::touchEvent(QWindow *this,QTouchEvent *param_1)

{
  param_1[10] = (QTouchEvent)((byte)param_1[10] & 0xfb);
  return this;
}
