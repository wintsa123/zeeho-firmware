// 功能：功能未能确认；可见对 rtw_btc_ex_halt_notify 的调用。
// 名称：EXhalbtcoutsrc_halt_notify
// 地址：0xa8bc8
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void EXhalbtcoutsrc_halt_notify(int param_1)

{
  int iVar1;

  iVar1 = FUN_000a651c();
  if (iVar1 != 0) {
    *(int *)(param_1 + 0x35c) = *(int *)(param_1 + 0x35c) + 1;
    rtw_btc_ex_halt_notify(param_1);
  }
  return;
}
