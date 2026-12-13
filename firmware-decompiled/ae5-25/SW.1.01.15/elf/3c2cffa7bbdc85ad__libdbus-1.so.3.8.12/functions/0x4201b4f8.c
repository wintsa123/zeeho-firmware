// 功能：功能未能确认；可见对 dbus_connection_get_dispatch_status 的调用。
// 名称：dbus_connection_pop_message
// 地址：0x4201b4f8
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 dbus_connection_pop_message(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  iVar1 = dbus_connection_get_dispatch_status();
  uVar3 = 0;
  if (iVar1 == 0) {
    FUN_42029b3c(*(undefined4 *)(param_1 + 4));
    *(byte *)(param_1 + 0x88) = *(byte *)(param_1 + 0x88) | 0x20;
    FUN_4201a76c(param_1);
    if ((*(int *)(param_1 + 0x2c) < 1) || (iVar1 = FUN_42019128(param_1), iVar1 == 0)) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(undefined4 *)(iVar1 + 8);
      thunk_FUN_4202c48c();
    }
    FUN_42019070(param_1);
    uVar2 = FUN_42019408(param_1);
    FUN_4201a944(param_1,uVar2);
  }
  return uVar3;
}
