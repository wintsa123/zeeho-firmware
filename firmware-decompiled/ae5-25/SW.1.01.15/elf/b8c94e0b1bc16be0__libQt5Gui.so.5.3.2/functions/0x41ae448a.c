// 功能：功能未能确认。
// 名称：moveEvent
// 地址：0x41ae448a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindow::moveEvent(QMoveEvent*) */

QWindow * __thiscall QWindow::moveEvent(QWindow *this,QMoveEvent *param_1)

{
  param_1[10] = (QMoveEvent)((byte)param_1[10] & 0xfb);
  return this;
}
