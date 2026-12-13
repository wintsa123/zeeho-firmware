// 功能：功能未能确认；函数体调用了 FUN_0002e974、FUN_0002f4dc。
// 名称：FUN_0002d6c8
// 地址：0x2d6c8
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_0002d6c8(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_14 [2];

  if ((int)((uint)*(byte *)(param_1 + 0x44) << 0x1f) < 0) {
    return 1;
  }
  local_14[0] = param_3;
  iVar1 = FUN_0002e974(param_2);
  if (iVar1 < 0) {
    FUN_0002f4dc("Tried to handle an invalidated watch; this watch should have been removed\n");
    return 1;
  }
  FUN_0002e760(param_2,local_14);
  FUN_0002d43c(param_1);
  FUN_0002e74c(param_2);
  uVar2 = (**(code **)(*(int *)(param_1 + 4) + 4))(param_1,param_2,local_14[0]);
  FUN_0002eaa4(param_2);
  FUN_0002d444(param_1);
  return uVar2;
}
