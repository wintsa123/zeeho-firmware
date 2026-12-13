// 功能：功能未能确认；可见对 QCalendarWidget::QCalendarWidget、QCalendarWidget::setVerticalHeaderFormat 的调用。
// 名称：FUN_418d0370
// 地址：0x418d0370
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QCalendarWidget * FUN_418d0370(QWidget *param_1)

{
  QCalendarWidget *this;

  if (((*(int *)(param_1 + 0x18) == 0) || (*(int *)(*(int *)(param_1 + 0x18) + 4) == 0)) ||
     (this = *(QCalendarWidget **)(param_1 + 0x1c), this == (QCalendarWidget *)0x0)) {
    this = operator_new(0x18);
    QCalendarWidget::QCalendarWidget(this,param_1);
    QCalendarWidget::setVerticalHeaderFormat(this,0);
    FUN_418d0248(param_1,this);
  }
  return this;
}
