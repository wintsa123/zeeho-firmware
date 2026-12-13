// 功能：功能未能确认；可见对 QAccessibleWidget::QAccessibleWidget、QString::fromLatin1_helper 的调用。
// 名称：FUN_0001c274
// 地址：0x1c274
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

QString * FUN_0001c274(QString *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_14;
  undefined4 uStack_10;

  local_14 = param_2;
  uStack_10 = param_3;
  QAccessibleWidget::QAccessibleWidget((QAccessibleWidget *)param_1,param_2,0x2a,param_3,param_1);
  *(undefined ***)param_1 = &PTR_FUN_0001cea8_1_00036328;
  *(undefined ***)(param_1 + 8) = &PTR_LAB_0001cec8_1_000363dc;
  *(undefined ***)(param_1 + 0x10) = &PTR_LAB_0001cece_1_00036400;
  *(undefined ***)(param_1 + 0x14) = &PTR_LAB_0001ced4_1_00036450;
  local_14 = QString::fromLatin1_helper("textChanged(const QString&)",0x1b);
  QAccessibleWidget::addControllingSignal(param_1);
  FUN_0001b912(&local_14);
  local_14 = QString::fromLatin1_helper("returnPressed()",0xf);
  QAccessibleWidget::addControllingSignal(param_1);
  FUN_0001b912(&local_14);
  return param_1;
}
