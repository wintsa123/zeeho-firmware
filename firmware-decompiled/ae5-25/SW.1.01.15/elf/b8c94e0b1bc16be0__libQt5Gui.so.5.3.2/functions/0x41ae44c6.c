// 功能：QWindow：处理鼠标按下事件。
// 名称：mousePressEvent
// 地址：0x41ae44c6
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindow::mousePressEvent(QMouseEvent*) */

QWindow * __thiscall QWindow::mousePressEvent(QWindow *this,QMouseEvent *param_1)

{
  param_1[10] = (QMouseEvent)((byte)param_1[10] & 0xfb);
  return this;
}
