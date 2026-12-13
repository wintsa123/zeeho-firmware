// 功能：功能未能确认；可见调用方 dbus_bus_get。
// 名称：FUN_4202d180
// 地址：0x4202d180
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 FUN_4202d180(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_42029ca0(7);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = FUN_4202d158(param_1,param_2);
    FUN_42029b98(7);
  }
  return uVar2;
}
