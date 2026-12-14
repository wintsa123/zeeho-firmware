// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QStyleOptionSlider::QStyleOptionSlider、QSlider::initStyleOption、QWidgetPrivate::setLayoutItemMargins、QStyleOption::~QStyleOption，读写参数对象字段。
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
