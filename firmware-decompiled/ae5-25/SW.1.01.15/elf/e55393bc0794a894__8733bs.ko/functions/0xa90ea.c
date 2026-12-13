// 功能：功能未能确认；可见对 EXhalbtcoutsrc_status_monitor 的调用。
// 名称：EXhalbtcoutsrc_periodical
// 地址：0xa90ea
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void EXhalbtcoutsrc_periodical(int param_1)

{
  int iVar1;

  iVar1 = FUN_000a651c();
  if (iVar1 != 0) {
    *(int *)(param_1 + 0x348) = *(int *)(param_1 + 0x348) + 1;
    EXhalbtcoutsrc_status_monitor(param_1);
  }
  return;
}
