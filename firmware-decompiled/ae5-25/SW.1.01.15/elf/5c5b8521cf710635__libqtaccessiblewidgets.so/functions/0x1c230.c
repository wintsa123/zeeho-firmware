// 功能：功能未能确认；可见对 QAccessibleWidget::QAccessibleWidget 的调用。
// 名称：FUN_0001c230
// 地址：0x1c230
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

QAccessibleWidget * FUN_0001c230(QAccessibleWidget *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *local_14;
  undefined4 uStack_10;

  local_14 = &QArrayData::shared_null;
  uStack_10 = param_3;
  QAccessibleWidget::QAccessibleWidget(param_1,param_2,10,&local_14,param_1);
  FUN_0001b912(&local_14);
  *(undefined ***)param_1 = &PTR_FUN_0001cde8_1_00036184;
  *(undefined ***)(param_1 + 8) = &PTR_LAB_0001ce08_1_000361ec;
  return param_1;
}
