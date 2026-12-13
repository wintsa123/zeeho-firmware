// 功能：功能未能确认；可见对 QStyleOptionSlider::QStyleOptionSlider、QSlider::initStyleOption 的调用。
// 名称：FUN_418f2446
// 地址：0x418f2446
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418f2446(QWidgetPrivate *param_1)

{
  QSlider *this;
  QStyleOptionSlider aQStack_78 [104];

  this = *(QSlider **)(param_1 + 4);
  QStyleOptionSlider::QStyleOptionSlider(aQStack_78);
  QSlider::initStyleOption(this,aQStack_78);
  QWidgetPrivate::setLayoutItemMargins(param_1,0x28,aQStack_78);
  QStyleOption::~QStyleOption((QStyleOption *)aQStack_78);
  return;
}
