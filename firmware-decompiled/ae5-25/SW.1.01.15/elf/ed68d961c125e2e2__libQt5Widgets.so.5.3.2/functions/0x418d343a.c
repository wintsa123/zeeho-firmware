// 功能：QDial：设置 NotchTarget。
// 名称：setNotchTarget
// 地址：0x418d343a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDial::setNotchTarget(double) */

void QDial::setNotchTarget(double param_1)

{
  QWidget *in_r0;

  *(float *)(*(int *)(in_r0 + 4) + 0x134) = (float)param_1;
  QWidget::update(in_r0);
  return;
}
