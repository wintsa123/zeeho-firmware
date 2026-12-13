// 功能：功能未能确认；可见对 ex_halbtc8821c2ant_init_coex_dm、ex_halbtc8821c1ant_init_coex_dm 的调用。
// 名称：EXhalbtcoutsrc_init_coex_dm
// 地址：0xab49c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void EXhalbtcoutsrc_init_coex_dm(int param_1)

{
  int iVar1;

  iVar1 = FUN_000a8fe0();
  if (iVar1 != 0) {
    *(int *)(param_1 + 800) = *(int *)(param_1 + 800) + 1;
    if ((byte)(*(char *)(*(int *)(*(int *)(param_1 + 4) + 0x14) + 1) - 0x23U) < 3) {
      if (*(char *)(param_1 + 10) == '\x02') {
        ex_halbtc8821c2ant_init_coex_dm(param_1);
      }
      else if (*(char *)(param_1 + 10) == '\x01') {
        ex_halbtc8821c1ant_init_coex_dm(param_1);
      }
    }
    *(undefined1 *)(param_1 + 0x308) = 1;
  }
  return;
}
