// 功能：实现 EXhalbtcoutsrc_RfStatusNotify：处理相关业务逻辑；调用 FUN_000a651c、rtw_btc_ex_rf_status_notify，根据条件分支处理，读写参数对象字段。
// 名称：EXhalbtcoutsrc_RfStatusNotify
// 地址：0xa8ba4
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void EXhalbtcoutsrc_RfStatusNotify
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r2;

  iVar1 = FUN_000a651c();
  if (iVar1 != 0) {
    iVar1 = *(int *)(param_1 + 0x344) + 1;
    *(int *)(param_1 + 0x344) = iVar1;
    rtw_btc_ex_rf_status_notify(param_1,param_2,extraout_r2,iVar1,param_4);
  }
  return;
}
