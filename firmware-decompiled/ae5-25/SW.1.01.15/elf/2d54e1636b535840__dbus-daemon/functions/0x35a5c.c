// 功能：功能未能确认；函数体调用了 FUN_0002f548、FUN_0002410c。
// 名称：FUN_00035a5c
// 地址：0x35a5c
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_00035a5c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_0002f548();
  if (iVar1 == 0) {
    FUN_0002410c(param_3,"org.freedesktop.DBus.Error.NoMemory",DAT_0005935c,&DAT_0005935c,param_4);
    return 0;
  }
  iVar2 = FUN_0002f9f0(param_2,iVar1);
  if (iVar2 == 0) {
    FUN_000305a8(iVar1);
    FUN_0002410c(param_3,"org.freedesktop.DBus.Error.NoMemory",DAT_0005935c,&DAT_0005935c,param_4);
    return 0;
  }
  return 1;
}
