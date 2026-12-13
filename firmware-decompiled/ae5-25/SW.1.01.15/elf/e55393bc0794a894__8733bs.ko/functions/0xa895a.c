// 功能：功能未能确认；函数体调用了 FUN_000a651c。
// 名称：EXhalbtcoutsrc_PreLoadFirmware
// 地址：0xa895a
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void EXhalbtcoutsrc_PreLoadFirmware(int param_1)

{
  int iVar1;

  iVar1 = FUN_000a651c();
  if (iVar1 != 0) {
    *(int *)(param_1 + 0x31c) = *(int *)(param_1 + 0x31c) + 1;
  }
  return;
}
