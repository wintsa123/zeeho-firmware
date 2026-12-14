// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0002865c、FUN_0002908c、FUN_00028570、FUN_0001a714、FUN_00026440，使用字符串 "/org/freedesktop/DBus"，并访问全局量 DAT_00047660，根据条件分支处理。
// 名称：FUN_0001bc78
// 地址：0x1bc78
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4
FUN_0001bc78(undefined4 param_1,undefined *param_2,undefined *param_3,undefined4 param_4,
            undefined4 param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined **ppuVar4;
  undefined **ppuVar5;
  undefined *local_24;
  undefined *local_20;
  undefined4 auStack_1c [2];
  undefined *local_14;

  local_14 = &DAT_00047660;
  local_24 = param_3;
  local_20 = param_2;
  auStack_1c[0] = param_1;
  iVar1 = FUN_0002865c("/org/freedesktop/DBus","org.freedesktop.DBus","NameOwnerChanged");
  if (iVar1 != 0) {
    iVar2 = FUN_0002908c(iVar1,"org.freedesktop.DBus");
    if (iVar2 != 0) {
      ppuVar5 = &local_14;
      if (local_20 != (undefined *)0x0) {
        ppuVar5 = &local_20;
      }
      ppuVar4 = &local_14;
      if (local_24 != (undefined *)0x0) {
        ppuVar4 = &local_24;
      }
      iVar2 = FUN_00028570(iVar1,0x73,auStack_1c,0x73,ppuVar5,0x73,ppuVar4,0);
      if (iVar2 != 0) {
        uVar3 = FUN_0001a714(param_4,0,0,iVar1,param_5);
        FUN_00026440(iVar1);
        return uVar3;
      }
    }
    FUN_00026440(iVar1);
  }
  FUN_0002410c(param_5,"org.freedesktop.DBus.Error.NoMemory",
               "Memory allocation failure in message bus");
  return 0;
}
