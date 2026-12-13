// 功能：功能未能确认；函数体调用了 FUN_0003096c、FUN_0002410c。
// 名称：FUN_0001ae3c
// 地址：0x1ae3c
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_0001ae3c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 local_2c;
  undefined4 local_28 [4];

  iVar1 = FUN_0003096c(local_28);
  if (iVar1 == 0) {
    FUN_0002410c(param_4,"org.freedesktop.DBus.Error.NoMemory",
                 "Memory allocation failure in message bus");
    return 0;
  }
  uVar2 = FUN_00018e24(param_1);
  iVar1 = FUN_00014f2c(uVar2,local_28);
  if ((iVar1 == 0) || (iVar1 = FUN_000291b8(param_3), iVar1 == 0)) {
    FUN_0002410c(param_4,"org.freedesktop.DBus.Error.NoMemory",
                 "Memory allocation failure in message bus");
  }
  else {
    local_2c = local_28[0];
    iVar3 = FUN_00028570(iVar1,0x73,&local_2c,0);
    if ((iVar3 != 0) && (iVar3 = FUN_000193fc(param_2,param_1,iVar1), iVar3 != 0)) {
      FUN_000309b0(local_28);
      FUN_00026440(iVar1);
      return 1;
    }
    FUN_0002410c(param_4,"org.freedesktop.DBus.Error.NoMemory",
                 "Memory allocation failure in message bus");
    FUN_00026440(iVar1);
  }
  FUN_000309b0(local_28);
  return 0;
}
