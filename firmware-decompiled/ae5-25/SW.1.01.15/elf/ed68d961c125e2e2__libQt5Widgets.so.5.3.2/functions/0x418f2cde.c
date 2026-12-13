// 功能：功能未能确认；可见对 QStyleOptionSlider::QStyleOptionSlider、QSlider::initStyleOption 的调用。
// 名称：qt_qsliderStyleOption
// 地址：0x418f2cde
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* qt_qsliderStyleOption(QSlider*) */

QSlider * qt_qsliderStyleOption(QSlider *param_1)

{
  QSlider *in_r1;

  QStyleOptionSlider::QStyleOptionSlider((QStyleOptionSlider *)param_1);
  QSlider::initStyleOption(in_r1,(QStyleOptionSlider *)param_1);
  return param_1;
}
