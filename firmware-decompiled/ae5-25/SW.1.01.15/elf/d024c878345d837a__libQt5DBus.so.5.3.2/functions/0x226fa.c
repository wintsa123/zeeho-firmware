// 功能：实现 disconnectFromBus：清理、释放相关资源或注销对象；调用 QDBusConnection::disconnectFromBus、FUN_00021e0e、FUN_00022e74、FUN_000225d4、FUN_00022674，根据条件分支处理，读写参数对象字段，返回处理结果。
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
