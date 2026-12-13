// 功能：功能未能确认；可见对 QAccessibleWidget::QAccessibleWidget 的调用。
// 名称：FUN_0001dd1a
// 地址：0x1dd1a
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

QAccessibleWidget * FUN_0001dd1a(QAccessibleWidget *param_1,undefined4 param_2)

{
  undefined4 *local_14;

  local_14 = &QArrayData::shared_null;
  QAccessibleWidget::QAccessibleWidget(param_1,param_2,0x3c,&local_14,param_1);
  FUN_0001b912(&local_14);
  *(undefined ***)(param_1 + 8) = &PTR_LAB_0001e3b8_1_00036f44;
  *(undefined ***)param_1 = &PTR_FUN_0001e306_1_00036edc;
  *(undefined4 **)(param_1 + 0x10) = &QHashData::shared_null;
  return param_1;
}
