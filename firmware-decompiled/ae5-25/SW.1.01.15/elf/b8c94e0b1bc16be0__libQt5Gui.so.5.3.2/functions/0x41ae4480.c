// 功能：功能未能确认。
// 名称：exposeEvent
// 地址：0x41ae4480
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindow::exposeEvent(QExposeEvent*) */

QWindow * __thiscall QWindow::exposeEvent(QWindow *this,QExposeEvent *param_1)

{
  param_1[10] = (QExposeEvent)((byte)param_1[10] & 0xfb);
  return this;
}
