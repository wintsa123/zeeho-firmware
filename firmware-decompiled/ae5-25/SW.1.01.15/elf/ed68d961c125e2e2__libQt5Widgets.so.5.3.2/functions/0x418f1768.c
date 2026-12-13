// 功能：QRubberBand：设置 Geometry。
// 名称：setGeometry
// 地址：0x418f1768
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRubberBand::setGeometry(QRect const&) */

void QRubberBand::setGeometry(QRect *param_1)

{
  QRect *in_r1;

  QWidget::setGeometry((QWidget *)param_1,in_r1);
  return;
}
