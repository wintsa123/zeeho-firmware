// 功能：功能未能确认；可见对 QAccessibleWidget::QAccessibleWidget 的调用。
// 名称：FUN_0001c1ec
// 地址：0x1c1ec
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001c1ec(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *local_14;
  undefined4 uStack_10;

  local_14 = &QArrayData::shared_null;
  uStack_10 = param_3;
  QAccessibleWidget::QAccessibleWidget();
  FUN_0001b912(&local_14);
  *param_1 = &PTR_FUN_0001cf00_1_0003646c;
  param_1[2] = &PTR_LAB_0001cf20_1_000364e0;
  param_1[4] = &PTR_LAB_0001cf26_1_00036504;
  return param_1;
}
