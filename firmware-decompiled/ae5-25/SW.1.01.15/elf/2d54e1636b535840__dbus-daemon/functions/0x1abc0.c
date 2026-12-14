// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0001ab50、FUN_000350e8、FUN_0002410c、FUN_00020810、FUN_00035128，使用字符串 "credentials"，根据条件分支处理，返回处理结果。
// 名称：FUN_0001abc0
// 地址：0x1abc0
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_0001abc0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 local_90;
  undefined1 auStack_8c [4];
  undefined1 auStack_88 [56];
  undefined1 auStack_50 [56];

  iVar1 = FUN_0001ab50(param_1,param_3,"credentials",auStack_8c,param_4);
  if (iVar1 != 0) {
    iVar2 = FUN_000350e8(param_3,auStack_88,auStack_50);
    if (iVar2 == 0) {
      FUN_0002410c(param_4,"org.freedesktop.DBus.Error.NoMemory",
                   "Memory allocation failure in message bus");
      return 0;
    }
    iVar3 = FUN_00020810(iVar1,&local_90);
    if ((((iVar3 == 0) || (iVar3 = FUN_00035128(auStack_50,"ProcessID",local_90), iVar3 != 0)) &&
        ((iVar1 = FUN_00020760(iVar1,&local_90), iVar1 == 0 ||
         (iVar1 = FUN_00035128(auStack_50,"UnixUserID",local_90), iVar1 != 0)))) &&
       (iVar1 = thunk_FUN_000281a0(auStack_88,auStack_50), iVar1 != 0)) {
      iVar1 = FUN_000193fc(param_2,param_1,iVar2);
      if (iVar1 != 0) {
        return 1;
      }
      FUN_00026440(iVar2);
      FUN_0002410c(param_4,"org.freedesktop.DBus.Error.NoMemory",
                   "Memory allocation failure in message bus");
    }
    else {
      FUN_0002410c(param_4,"org.freedesktop.DBus.Error.NoMemory",
                   "Memory allocation failure in message bus");
      thunk_FUN_000282d0(auStack_88,auStack_50);
      FUN_00026440(iVar2);
    }
  }
  return 0;
}
