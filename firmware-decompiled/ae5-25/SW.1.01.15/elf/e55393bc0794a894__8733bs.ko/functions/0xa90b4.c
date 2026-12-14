// 功能：实现 EXhalbtcoutsrc_status_monitor：处理相关业务逻辑；调用 EXhalbtcoutsrc_CoexTimerCheck、rtw_btc_ex_timerup_notify、EXhalbtcoutsrc_WLStatusCheck、rtw_btc_ex_wl_status_change_notify、rtw_btc_ex_periodical，根据条件分支处理。
// 名称：EXhalbtcoutsrc_status_monitor
// 地址：0xa90b4
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void EXhalbtcoutsrc_status_monitor(undefined4 param_1)

{
  int iVar1;

  iVar1 = EXhalbtcoutsrc_CoexTimerCheck();
  if (iVar1 != 0) {
    rtw_btc_ex_timerup_notify(param_1,iVar1);
  }
  iVar1 = EXhalbtcoutsrc_WLStatusCheck(param_1);
  if (iVar1 != 0) {
    rtw_btc_ex_wl_status_change_notify(param_1,iVar1);
  }
  rtw_btc_ex_periodical(param_1);
  return;
}
