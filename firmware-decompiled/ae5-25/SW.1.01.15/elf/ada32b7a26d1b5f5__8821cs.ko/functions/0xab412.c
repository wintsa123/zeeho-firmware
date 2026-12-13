// 功能：功能未能确认；可见对 ex_halbtc8821c2ant_pre_load_firmware、ex_halbtc8821c1ant_pre_load_firmware 的调用。
// 名称：EXhalbtcoutsrc_PreLoadFirmware
// 地址：0xab412
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void EXhalbtcoutsrc_PreLoadFirmware(int param_1)

{
  int iVar1;

  iVar1 = FUN_000a8fe0();
  if ((iVar1 != 0) &&
     (*(int *)(param_1 + 0x318) = *(int *)(param_1 + 0x318) + 1,
     (byte)(*(char *)(*(int *)(*(int *)(param_1 + 4) + 0x14) + 1) - 0x23U) < 3)) {
    if (*(char *)(param_1 + 10) == '\x02') {
      ex_halbtc8821c2ant_pre_load_firmware(param_1);
    }
    else if (*(char *)(param_1 + 10) == '\x01') {
      ex_halbtc8821c1ant_pre_load_firmware(param_1);
    }
  }
  return;
}
