// 功能：实现 qt_qscrollbarStyleOption：处理相关业务逻辑；调用 QStyleOptionSlider::QStyleOptionSlider、QScrollBar::initStyleOption，返回处理结果。
// 名称：qt_qscrollbarStyleOption
// 地址：0x418f22ce
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* qt_qscrollbarStyleOption(QScrollBar*) */

QScrollBar * qt_qscrollbarStyleOption(QScrollBar *param_1)

{
  QScrollBar *in_r1;

  QStyleOptionSlider::QStyleOptionSlider((QStyleOptionSlider *)param_1);
  QScrollBar::initStyleOption(in_r1,(QStyleOptionSlider *)param_1);
  return param_1;
}
