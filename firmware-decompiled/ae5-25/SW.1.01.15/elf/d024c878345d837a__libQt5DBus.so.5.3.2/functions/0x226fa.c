// 功能：功能未能确认；函数体调用了 FUN_00021e0e、FUN_00022e74。
// 名称：disconnectFromBus
// 地址：0x226fa
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusConnection::disconnectFromBus(QString const&) */

void QDBusConnection::disconnectFromBus(QString *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_14 [8];

  iVar1 = FUN_00021e0e();
  if (iVar1 != 0) {
    uVar2 = FUN_00021e0e();
    FUN_00022e74(auStack_14,uVar2);
    uVar2 = FUN_00021e0e();
    iVar1 = FUN_000225d4(uVar2,param_1);
    if ((iVar1 == 0) || (*(int *)(iVar1 + 0x1c) == 2)) {
      uVar2 = FUN_00021e0e();
      FUN_00022674(uVar2,param_1);
    }
    FUN_00021de4(auStack_14);
  }
  return;
}
