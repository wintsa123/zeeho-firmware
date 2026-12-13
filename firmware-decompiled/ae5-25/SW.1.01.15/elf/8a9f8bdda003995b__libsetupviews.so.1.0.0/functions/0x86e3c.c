// 功能：StringWheelWidget：设置 FitCountHeight。
// 名称：setFitCountHeight
// 地址：0x86e3c
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* StringWheelWidget::setFitCountHeight(int) */

void StringWheelWidget::setFitCountHeight(int param_1)

{
  (**(code **)(*(int *)param_1 + 0xcc))();
  QWidget::setFixedHeight(param_1);
  return;
}
