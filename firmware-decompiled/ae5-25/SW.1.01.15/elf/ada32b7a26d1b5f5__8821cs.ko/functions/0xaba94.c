// 功能：实现 EXhalbtcoutsrc_DisplayBtCoexInfo：处理相关业务逻辑；调用 FUN_000a8fe0、_rtw_down_sema、ex_halbtc8821c2ant_display_coex_info、ex_halbtc8821c1ant_display_coex_info、_rtw_up_sema，根据条件分支处理，读写参数对象字段。
// 名称：EXhalbtcoutsrc_DisplayBtCoexInfo
// 地址：0xaba94
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void EXhalbtcoutsrc_DisplayBtCoexInfo(int param_1)

{
  int iVar1;

  iVar1 = FUN_000a8fe0();
  if (iVar1 != 0) {
    _rtw_down_sema(*(int *)(*(int *)(param_1 + 4) + 0x14) + 0xb74);
    if ((byte)(*(char *)(*(int *)(*(int *)(param_1 + 4) + 0x14) + 1) - 0x23U) < 3) {
      if (*(char *)(param_1 + 10) == '\x02') {
        ex_halbtc8821c2ant_display_coex_info(param_1);
      }
      else if (*(char *)(param_1 + 10) == '\x01') {
        ex_halbtc8821c1ant_display_coex_info(param_1);
      }
    }
    _rtw_up_sema(*(int *)(*(int *)(param_1 + 4) + 0x14) + 0xb74);
  }
  return;
}
