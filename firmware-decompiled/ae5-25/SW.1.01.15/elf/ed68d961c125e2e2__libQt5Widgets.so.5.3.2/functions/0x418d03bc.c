// 功能：功能未能确认；可见对 QCalendarWidget::setMinimumDate、QCalendarWidget::setMaximumDate 的调用。
// 名称：FUN_418d03bc
// 地址：0x418d03bc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418d03bc(undefined4 param_1,QDate *param_2,QDate *param_3)

{
  QCalendarWidget *this;

  this = (QCalendarWidget *)FUN_418d0370();
  QCalendarWidget::setMinimumDate(this,param_2);
  QCalendarWidget::setMaximumDate(this,param_3);
  return;
}
