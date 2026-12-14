// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0001ab50、FUN_000291b8、FUN_0002410c、FUN_000208c0、FUN_00024214，使用字符串 "audit session data"，根据条件分支处理，返回处理结果。
// 名称：FUN_0001afb8
// 地址：0x1afb8
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_0001afb8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int local_2c;
  undefined4 local_28;
  undefined4 local_24;

  local_2c = 0;
  iVar1 = FUN_0001ab50(param_1,param_3,"audit session data",&local_24,param_4);
  if (iVar1 != 0) {
    iVar2 = FUN_000291b8(param_3);
    if (iVar2 == 0) {
      FUN_0002410c(param_4,"org.freedesktop.DBus.Error.NoMemory",
                   "Memory allocation failure in message bus");
      return 0;
    }
    iVar1 = FUN_000208c0(iVar1,&local_2c,&local_28);
    if ((iVar1 == 0) || (local_2c == 0)) {
      FUN_00024214(param_4,"org.freedesktop.DBus.Error.AdtAuditDataUnknown",
                   "Could not determine audit session data for \'%s\'",local_24);
      FUN_00026440(iVar2);
    }
    else {
      iVar1 = FUN_00028570(iVar2,0x61,0x79,&local_2c,local_28,0);
      if ((iVar1 != 0) && (iVar1 = FUN_000193fc(param_2,param_1,iVar2), iVar1 != 0)) {
        FUN_00026440(iVar2);
        return 1;
      }
      FUN_0002410c(param_4,"org.freedesktop.DBus.Error.NoMemory",
                   "Memory allocation failure in message bus");
      FUN_00026440(iVar2);
    }
  }
  return 0;
}
