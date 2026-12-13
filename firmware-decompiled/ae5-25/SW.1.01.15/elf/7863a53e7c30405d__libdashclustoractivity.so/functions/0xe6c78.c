// 功能：QWidget：设置 Geometry。
// 名称：setGeometry
// 地址：0xe6c78
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QWidget::setGeometry(int, int, int, int) */

void QWidget::setGeometry(int param_1,int param_2,int param_3,int param_4)

{
  QWidget::setGeometry((QRect *)param_1);
  return;
}
