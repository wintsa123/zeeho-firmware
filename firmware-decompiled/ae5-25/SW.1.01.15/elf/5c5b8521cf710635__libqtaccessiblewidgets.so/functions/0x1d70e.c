// 功能：功能未能确认；可见对 QString::fromLatin1_helper、QAccessibleWidget::addControllingSignal 的调用。
// 名称：FUN_0001d70e
// 地址：0x1d70e
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

QString * FUN_0001d70e(QString *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_14;
  undefined4 uStack_10;

  local_14 = param_2;
  uStack_10 = param_3;
  FUN_0001d586(param_1,param_2,0x31,param_4,param_1);
  *(undefined ***)param_1 = &PTR_FUN_0001d8e0_1_000369c0;
  *(undefined ***)(param_1 + 8) = &PTR_LAB_0001d908_1_00036a3c;
  *(undefined ***)(param_1 + 0x10) = &PTR_LAB_0001d90e_1_00036a60;
  local_14 = QString::fromLatin1_helper("valueChanged(int)",0x11);
  QAccessibleWidget::addControllingSignal(param_1);
  FUN_0001b912(&local_14);
  return param_1;
}
