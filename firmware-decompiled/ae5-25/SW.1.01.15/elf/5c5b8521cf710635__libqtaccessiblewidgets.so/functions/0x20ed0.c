// 功能：功能未能确认；可见对 QAccessible::queryAccessibleInterface、QAccessible::registerAccessibleInterface 的调用。
// 名称：FUN_00020ed0
// 地址：0x20ed0
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

QAccessibleInterface * FUN_00020ed0(undefined4 param_1,QObject *param_2)

{
  QAccessibleInterface *pQVar1;

  pQVar1 = (QAccessibleInterface *)QAccessible::queryAccessibleInterface(param_2);
  if (pQVar1 == (QAccessibleInterface *)0x0) {
    pQVar1 = operator_new(0x14);
    FUN_00020ea4(pQVar1,param_1,param_2);
    QAccessible::registerAccessibleInterface(pQVar1);
  }
  return pQVar1;
}
