// 功能：功能未能确认；可见对 QAccessibleWidget::QAccessibleWidget 的调用。
// 名称：FUN_0001d23c
// 地址：0x1d23c
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

QAccessibleWidget * FUN_0001d23c(QAccessibleWidget *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *local_14;
  undefined4 uStack_10;

  local_14 = &QArrayData::shared_null;
  uStack_10 = param_3;
  QAccessibleWidget::QAccessibleWidget(param_1,param_2,0x34,&local_14,param_1);
  FUN_0001b912(&local_14);
  *(undefined ***)param_1 = &PTR_FUN_0001d79c_1_00036774;
  *(undefined ***)(param_1 + 8) = &PTR_LAB_0001d7bc_1_000367f0;
  *(undefined ***)(param_1 + 0x10) = &PTR_LAB_0001d7c2_1_00036814;
  return param_1;
}
