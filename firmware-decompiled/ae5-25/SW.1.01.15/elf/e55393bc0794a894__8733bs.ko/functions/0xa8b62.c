// 功能：实现 EXhalbtcoutsrc_WlFwDbgInfoNotify：处理相关业务逻辑；调用 FUN_000a651c、rtw_btc_ex_wl_fwdbginfo_notify，根据条件分支处理。
// 名称：EXhalbtcoutsrc_WlFwDbgInfoNotify
// 地址：0xa8b62
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void EXhalbtcoutsrc_WlFwDbgInfoNotify(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = FUN_000a651c();
  if (iVar1 != 0) {
    rtw_btc_ex_wl_fwdbginfo_notify(param_1,param_2,param_3);
  }
  return;
}
