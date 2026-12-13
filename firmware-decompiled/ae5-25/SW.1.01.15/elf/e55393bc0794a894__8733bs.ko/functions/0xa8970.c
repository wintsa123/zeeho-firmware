// 功能：功能未能确认；可见对 rtw_btc_ex_init_hw_config 的调用。
// 名称：EXhalbtcoutsrc_init_hw_config
// 地址：0xa8970
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void EXhalbtcoutsrc_init_hw_config(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r2;

  iVar1 = FUN_000a651c();
  if (iVar1 != 0) {
    iVar1 = *(int *)(param_1 + 800) + 1;
    *(int *)(param_1 + 800) = iVar1;
    rtw_btc_ex_init_hw_config(param_1,param_2 != 0,extraout_r2,iVar1,param_4);
  }
  return;
}
