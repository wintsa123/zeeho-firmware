// 功能：功能未能确认；函数体调用了 FUN_00028a78、FUN_00028d70。
// 名称：FUN_0001c040
// 地址：0x1c040
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_0001c040(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_00028a78(param_1,"/org/freedesktop/DBus");
  if (iVar1 == 0) {
    uVar2 = FUN_00028d70(param_1);
    FUN_00024214(param_2,"org.freedesktop.DBus.Error.AccessDenied",
                 "Method \'%s\' is only available at the canonical object path \'%s\'",uVar2,
                 "/org/freedesktop/DBus");
    return 0;
  }
  return 1;
}
