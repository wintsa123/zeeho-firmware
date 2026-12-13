// 功能：功能未能确认；可见对 QComboBox::view、QAccessible::queryAccessibleInterface 的调用。
// 名称：FUN_0001db90
// 地址：0x1db90
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0001db90(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  QObject *pQVar2;
  int iVar3;

  if (param_2 == 0) {
    FUN_0001db66();
    pQVar2 = (QObject *)QComboBox::view();
LAB_0001db9e:
    uVar1 = QAccessible::queryAccessibleInterface(pQVar2);
    return uVar1;
  }
  if (param_2 == 1) {
    FUN_0001db66();
    iVar3 = QComboBox::isEditable();
    if (iVar3 != 0) {
      FUN_0001db66(param_1);
      pQVar2 = (QObject *)QComboBox::lineEdit();
      goto LAB_0001db9e;
    }
  }
  return 0;
}
