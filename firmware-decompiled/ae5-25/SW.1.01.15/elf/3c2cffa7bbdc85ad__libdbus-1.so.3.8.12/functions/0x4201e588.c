// 功能：功能未能确认；可见对 dbus_set_error_const 的调用。
// 名称：FUN_4201e588
// 地址：0x4201e588
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 FUN_4201e588(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;

  puVar1 = (undefined4 *)FUN_4201dbac(param_1 + 0x34,param_1 + 0x38,param_3,param_4,param_4);
  if (puVar1 != (undefined4 *)0x0) {
LAB_4201e5a0:
    return *puVar1;
  }
  iVar2 = FUN_4202eca4(param_1 + 4,param_2);
  if ((iVar2 != 0) && (iVar2 = FUN_4201dbec(param_1,1,param_2), iVar2 != 0)) {
    puVar1 = (undefined4 *)FUN_4201dbac(param_1 + 0x34,param_1 + 0x38);
    if (puVar1 != (undefined4 *)0x0) goto LAB_4201e5a0;
    dbus_set_error_const
              (param_2,"org.freedesktop.DBus.Error.Failed",
               "No recent-enough key found in keyring, and unable to create a new key");
  }
  return 0xffffffff;
}
