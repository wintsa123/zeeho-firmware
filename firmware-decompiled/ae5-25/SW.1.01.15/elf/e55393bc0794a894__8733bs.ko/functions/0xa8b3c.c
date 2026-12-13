// 功能：功能未能确认；可见对 rtw_btc_ex_bt_info_notify 的调用。
// 名称：EXhalbtcoutsrc_bt_info_notify
// 地址：0xa8b3c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void EXhalbtcoutsrc_bt_info_notify(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = FUN_000a651c();
  if (iVar1 != 0) {
    *(int *)(param_1 + 0x340) = *(int *)(param_1 + 0x340) + 1;
    rtw_btc_ex_bt_info_notify(param_1,param_2,param_3);
  }
  return;
}
