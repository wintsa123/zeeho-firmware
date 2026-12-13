// 功能：功能未能确认；函数体调用了 FUN_0003afa0、FUN_00032134。
// 名称：FUN_0003b97c
// 地址：0x3b97c
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_0003b97c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;

  puVar1 = (undefined4 *)FUN_0003afa0(param_1 + 0x34,param_1 + 0x38,param_3,param_4,param_4);
  if (puVar1 != (undefined4 *)0x0) {
LAB_0003b994:
    return *puVar1;
  }
  iVar2 = FUN_00032134(param_1 + 4,param_2);
  if ((iVar2 != 0) && (iVar2 = FUN_0003afe0(param_1,1,param_2), iVar2 != 0)) {
    puVar1 = (undefined4 *)FUN_0003afa0(param_1 + 0x34,param_1 + 0x38);
    if (puVar1 != (undefined4 *)0x0) goto LAB_0003b994;
    FUN_0002410c(param_2,"org.freedesktop.DBus.Error.Failed",
                 "No recent-enough key found in keyring, and unable to create a new key");
  }
  return 0xffffffff;
}
