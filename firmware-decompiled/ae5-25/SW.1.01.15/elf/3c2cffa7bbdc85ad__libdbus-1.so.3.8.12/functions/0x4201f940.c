// 功能：功能未能确认；可见调用方 dbus_message_iter_has_next。
// 名称：FUN_4201f940
// 地址：0x4201f940
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 FUN_4201f940(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_4201f734();
  uVar2 = 0;
  if (iVar1 != 0) {
    (**(code **)(*(int *)(param_1 + 0x14) + 0x14))(param_1,iVar1);
    iVar1 = FUN_4201f734(param_1);
    uVar2 = 0;
    if (iVar1 != 0) {
      uVar2 = 1;
    }
  }
  return uVar2;
}
