// 功能：QWindow：处理按键按下事件。
// 名称：keyPressEvent
// 地址：0x41ae44b2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindow::keyPressEvent(QKeyEvent*) */

QWindow * __thiscall QWindow::keyPressEvent(QWindow *this,QKeyEvent *param_1)

{
  param_1[10] = (QKeyEvent)((byte)param_1[10] & 0xfb);
  return this;
}
