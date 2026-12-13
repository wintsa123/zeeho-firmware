// 功能：功能未能确认；可见对 QProgressBar::value、QVariant::QVariant 的调用。
// 名称：FUN_0001c91c
// 地址：0x1c91c
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

QVariant * FUN_0001c91c(QVariant *param_1,undefined4 param_2)

{
  int iVar1;

  FUN_0001c8f4(param_2);
  iVar1 = QProgressBar::value();
  QVariant::QVariant(param_1,iVar1);
  return param_1;
}
