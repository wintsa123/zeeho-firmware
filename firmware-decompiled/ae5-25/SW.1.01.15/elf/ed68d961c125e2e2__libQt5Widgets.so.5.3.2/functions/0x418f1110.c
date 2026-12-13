// 功能：功能未能确认；可见对 QAbstractButton::setCheckable、QAbstractButton::setAutoExclusive 的调用。
// 名称：FUN_418f1110
// 地址：0x418f1110
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418f1110(QWidgetPrivate *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  QAbstractButton *this;

  this = *(QAbstractButton **)(param_1 + 4);
  QAbstractButton::setCheckable(this,true);
  QAbstractButton::setAutoExclusive(this,true);
  QWidget::setAttribute(this,2,1);
  QWidget::setForegroundRole((QWidget *)this,0);
  QWidgetPrivate::setLayoutItemMargins(param_1,0x27,0,param_4);
  return;
}
