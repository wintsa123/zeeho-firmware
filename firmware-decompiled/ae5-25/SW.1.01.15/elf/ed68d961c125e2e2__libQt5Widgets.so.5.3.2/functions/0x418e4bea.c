// 功能：功能未能确认；可见对 QWidgetItemV2::QWidgetItemV2 的调用。
// 名称：FUN_418e4bea
// 地址：0x418e4bea
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418e4bea(int param_1,QWidget *param_2)

{
  QWidgetItemV2 *this;

  FUN_418e4b82();
  this = (QWidgetItemV2 *)0x0;
  if (param_2 != (QWidget *)0x0) {
    this = operator_new(0x44);
    QWidgetItemV2::QWidgetItemV2(this,param_2);
  }
  *(QWidgetItemV2 **)(param_1 + 0xcc) = this;
  return;
}
