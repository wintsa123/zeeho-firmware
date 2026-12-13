// 功能：QWindow：处理尺寸变化事件。
// 名称：resizeEvent
// 地址：0x41ae4494
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindow::resizeEvent(QResizeEvent*) */

QWindow * __thiscall QWindow::resizeEvent(QWindow *this,QResizeEvent *param_1)

{
  param_1[10] = (QResizeEvent)((byte)param_1[10] & 0xfb);
  return this;
}
