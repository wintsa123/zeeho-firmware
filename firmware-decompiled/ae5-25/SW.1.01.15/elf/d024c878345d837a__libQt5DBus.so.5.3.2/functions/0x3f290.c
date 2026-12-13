// 功能：功能未能确认；可见对 QMetaObject::cast 的调用。
// 名称：FUN_0003f290
// 地址：0x3f290
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_0003f290(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;

  iVar1 = QMetaObject::cast((QObject *)&QDBusAbstractAdaptor::staticMetaObject);
  if (iVar1 != 0) {
    param_1 = *(int **)(param_1[1] + 8);
  }
  puVar2 = (undefined4 *)(**(code **)(*param_1 + 4))(param_1,"QDBusContext");
  uVar3 = 0;
  if (puVar2 != (undefined4 *)0x0) {
    uVar3 = *puVar2;
    *puVar2 = param_2;
  }
  return uVar3;
}
