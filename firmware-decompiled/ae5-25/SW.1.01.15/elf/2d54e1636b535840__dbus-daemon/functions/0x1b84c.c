// 功能：功能未能确认；函数体调用了 FUN_00018e24、FUN_00015884。
// 名称：FUN_0001b84c
// 地址：0x1b84c
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_0001b84c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  uVar1 = FUN_00018e24();
  iVar2 = FUN_00015884(uVar1,param_4);
  if (iVar2 == 0) {
    return 0;
  }
  iVar2 = FUN_000291b8(param_3);
  if (iVar2 == 0) {
    FUN_0002410c(param_4,"org.freedesktop.DBus.Error.NoMemory",
                 "Memory allocation failure in message bus");
    return 0;
  }
  iVar3 = FUN_000193fc(param_2,param_1,iVar2);
  if (iVar3 == 0) {
    FUN_0002410c(param_4,"org.freedesktop.DBus.Error.NoMemory",
                 "Memory allocation failure in message bus");
    FUN_00026440(iVar2);
    return 0;
  }
  FUN_00026440(iVar2);
  return 1;
}
