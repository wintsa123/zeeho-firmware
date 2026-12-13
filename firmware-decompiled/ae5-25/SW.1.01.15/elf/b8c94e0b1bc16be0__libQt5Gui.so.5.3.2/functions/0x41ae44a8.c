// 功能：QWindow：隐藏 Event。
// 名称：hideEvent
// 地址：0x41ae44a8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindow::hideEvent(QHideEvent*) */

QWindow * __thiscall QWindow::hideEvent(QWindow *this,QHideEvent *param_1)

{
  param_1[10] = (QHideEvent)((byte)param_1[10] & 0xfb);
  return this;
}
