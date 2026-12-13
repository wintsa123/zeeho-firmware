// 功能：功能未能确认；可见对 halbtcoutsrc_LeaveLowPower、halbtcoutsrc_NormalLowPower 的调用。
// 名称：EXhalbtcoutsrc_CoexDmSwitch
// 地址：0xa8c3c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void EXhalbtcoutsrc_CoexDmSwitch(int param_1)

{
  int iVar1;

  iVar1 = FUN_000a651c();
  if (iVar1 != 0) {
    *(int *)(param_1 + 0x34c) = *(int *)(param_1 + 0x34c) + 1;
    halbtcoutsrc_LeaveLowPower(param_1);
    halbtcoutsrc_NormalLowPower(param_1);
  }
  return;
}
