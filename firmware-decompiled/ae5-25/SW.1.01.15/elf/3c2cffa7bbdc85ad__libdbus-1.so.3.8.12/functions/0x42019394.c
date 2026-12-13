// 功能：功能未能确认；可见调用方 dbus_connection_send_with_reply。
// 名称：FUN_42019394
// 地址：0x42019394
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_42019394(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;

  FUN_42026090(param_2);
  uVar3 = *(undefined4 *)(param_1 + 0x50);
  uVar1 = FUN_42026034(param_2);
  FUN_4202bbf8(uVar3,uVar1);
  iVar2 = FUN_42026014(param_2);
  if (iVar2 != 0) {
    uVar1 = FUN_42026030(param_2);
    FUN_42019330(param_1,uVar1);
  }
  FUN_42026020(param_2,0);
  FUN_4202651c(param_2);
  return;
}
