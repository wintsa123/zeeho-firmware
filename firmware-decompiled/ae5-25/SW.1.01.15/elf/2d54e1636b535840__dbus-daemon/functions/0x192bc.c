// 功能：功能未能确认；函数体调用了 FUN_000150c8、FUN_00024214。
// 名称：FUN_000192bc
// 地址：0x192bc
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_000192bc(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 local_1c [2];

  iVar2 = *(int *)(param_1 + 8);
  iVar1 = FUN_000150c8(*(undefined4 *)(param_1 + 0x14));
  if (iVar1 <= iVar2) {
    FUN_00024214(param_3,"org.freedesktop.DBus.Error.LimitsExceeded",
                 "The maximum number of active connections has been reached");
    return 0;
  }
  iVar1 = FUN_00020760(param_2,local_1c);
  if (iVar1 != 0) {
    iVar1 = FUN_0002f04c(*(undefined4 *)(param_1 + 0x18),local_1c[0]);
    iVar2 = FUN_000150d0(*(undefined4 *)(param_1 + 0x14));
    if (iVar2 <= iVar1) {
      FUN_00024214(param_3,"org.freedesktop.DBus.Error.LimitsExceeded",
                   "The maximum number of active connections for UID %lu has been reached",
                   local_1c[0]);
      return 0;
    }
  }
  return 1;
}
