// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QStyleOptionButton::QStyleOptionButton、QPushButton::initStyleOption、QWidgetPrivate::setLayoutItemMargins、FUN_418a7e88，读写参数对象字段。
// 名称：FUN_418f084a
// 地址：0x418f084a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418f084a(QWidgetPrivate *param_1)

{
  QPushButton *this;
  QStyleOptionButton aQStack_54 [68];

  this = *(QPushButton **)(param_1 + 4);
  QStyleOptionButton::QStyleOptionButton(aQStack_54);
  QPushButton::initStyleOption(this,aQStack_54);
  QWidgetPrivate::setLayoutItemMargins(param_1,0x26,aQStack_54);
  FUN_418a7e88(aQStack_54);
  return;
}
