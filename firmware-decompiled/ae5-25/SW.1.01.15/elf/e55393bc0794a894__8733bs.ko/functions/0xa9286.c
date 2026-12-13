// 功能：功能未能确认；可见对 halbtcoutsrc_LeaveLowPower、halbtcoutsrc_NormalLowPower 的调用。
// 名称：EXhalbtcoutsrc_DisplayAntDetection
// 地址：0xa9286
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void EXhalbtcoutsrc_DisplayAntDetection(undefined4 param_1)

{
  int iVar1;

  iVar1 = FUN_000a651c();
  if (iVar1 != 0) {
    halbtcoutsrc_LeaveLowPower(param_1);
    halbtcoutsrc_NormalLowPower(param_1);
  }
  return;
}
