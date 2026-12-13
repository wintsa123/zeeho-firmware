// 功能：QWidget：设置 Geometry。
// 名称：setGeometry
// 地址：0x41fe961e
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* QWidget::setGeometry(int, int, int, int) */

void QWidget::setGeometry(int param_1,int param_2,int param_3,int param_4)

{
  QWidget::setGeometry((QRect *)param_1);
  return;
}
