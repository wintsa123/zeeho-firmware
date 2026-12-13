// 功能：功能未能确认；可见调用方 dbus_connection_send。
// 名称：FUN_4201b54c
// 地址：0x4201b54c
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 FUN_4201b54c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_4201909c();
  if (iVar1 == 0) {
    FUN_42019184(param_1);
    return 0;
  }
  FUN_4201a638(param_1,iVar1,param_2,param_3,param_4);
  uVar2 = FUN_42019408(param_1);
  FUN_4201a944(param_1,uVar2);
  return 1;
}
