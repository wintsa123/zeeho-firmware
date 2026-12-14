// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002e974、FUN_0002f4dc、FUN_0002e760、FUN_0002d43c、FUN_0002e74c，使用字符串 "Tried to handle an invalidated watch; this wa…"，根据条件分支处理，读写参数对象字段。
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
