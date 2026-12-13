// 功能：功能未能确认；可见对 halbtcoutsrc_LeaveLowPower、_rtw_down_sema 的调用。
// 名称：EXhalbtcoutsrc_DisplayBtCoexInfo
// 地址：0xa923c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void EXhalbtcoutsrc_DisplayBtCoexInfo(int param_1)

{
  int iVar1;

  iVar1 = FUN_000a651c();
  if (iVar1 != 0) {
    halbtcoutsrc_LeaveLowPower(param_1);
    _rtw_down_sema(*(int *)(*(int *)(param_1 + 4) + 0x14) + 0xb74);
    if (*(char *)(*(int *)(*(int *)(param_1 + 4) + 0x44f0) + 0x4a5) == '\x01') {
      rtw_btc_ex_display_coex_info(param_1);
    }
    _rtw_up_sema(*(int *)(*(int *)(param_1 + 4) + 0x14) + 0xb74);
    halbtcoutsrc_NormalLowPower(param_1);
  }
  return;
}
