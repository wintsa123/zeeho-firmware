// 功能：QGroupBox：处理尺寸变化事件。
// 名称：resizeEvent
// 地址：0x418de444
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGroupBox::resizeEvent(QResizeEvent*) */

void QGroupBox::resizeEvent(QResizeEvent *param_1)

{
  QWidget::paintEvent((QPaintEvent *)param_1);
  return;
}
