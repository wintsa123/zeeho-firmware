// 功能：功能未能确认；可见对 QAccessible::queryAccessibleInterface 的调用。
// 名称：FUN_41899b9c
// 地址：0x41899b9c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_41899b9c(QObject *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  bool bVar3;

  piVar1 = (int *)QAccessible::queryAccessibleInterface(param_1);
  bVar3 = false;
  if (piVar1 != (int *)0x0) {
    iVar2 = (**(code **)(*piVar1 + 0x3c))();
    bVar3 = iVar2 == param_2;
  }
  return bVar3;
}
