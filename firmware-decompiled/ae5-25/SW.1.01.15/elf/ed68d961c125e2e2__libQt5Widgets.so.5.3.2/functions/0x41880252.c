// 功能：QWidget：处理鼠标释放事件。
// 名称：mouseReleaseEvent
// 地址：0x41880252
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::mouseReleaseEvent(QMouseEvent*) */

QWidget * __thiscall QWidget::mouseReleaseEvent(QWidget *this,QMouseEvent *param_1)

{
  param_1[10] = (QMouseEvent)((byte)param_1[10] & 0xfb);
  return this;
}
