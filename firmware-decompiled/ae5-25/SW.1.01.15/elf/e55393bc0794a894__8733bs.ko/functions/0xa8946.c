// 功能：功能未能确认；可见对 rtw_btc_ex_power_on_setting 的调用。
// 名称：EXhalbtcoutsrc_PowerOnSetting
// 地址：0xa8946
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void EXhalbtcoutsrc_PowerOnSetting(undefined4 param_1)

{
  int iVar1;

  iVar1 = FUN_000a651c();
  if (iVar1 != 0) {
    rtw_btc_ex_power_on_setting(param_1);
  }
  return;
}
