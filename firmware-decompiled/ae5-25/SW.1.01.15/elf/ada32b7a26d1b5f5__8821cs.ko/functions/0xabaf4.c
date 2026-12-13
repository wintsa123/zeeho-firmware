// 功能：功能未能确认；可见对 ex_halbtc8821c2ant_switchband_notify、ex_halbtc8821c1ant_switchband_notify 的调用。
// 名称：EXhalbtcoutsrc_switchband_notify
// 地址：0xabaf4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void EXhalbtcoutsrc_switchband_notify
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r2;

  iVar1 = FUN_000a8fe0();
  if (((iVar1 != 0) && (*(char *)(param_1 + 0x30a) == '\0')) &&
     ((byte)(*(char *)(*(int *)(*(int *)(param_1 + 4) + 0x14) + 1) - 0x23U) < 3)) {
    if (*(char *)(param_1 + 10) == '\x02') {
      ex_halbtc8821c2ant_switchband_notify(param_1,param_2,extraout_r2,2,param_4);
    }
    else if (*(char *)(param_1 + 10) == '\x01') {
      ex_halbtc8821c1ant_switchband_notify(param_1,param_2);
    }
  }
  return;
}
