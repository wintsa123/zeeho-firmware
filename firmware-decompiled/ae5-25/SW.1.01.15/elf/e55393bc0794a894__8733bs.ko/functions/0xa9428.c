// 功能：功能未能确认；可见对 EXhalbtcoutsrc_init_hw_config、EXhalbtcoutsrc_init_coex_dm 的调用。
// 名称：hal_btcoex_InitHwConfig
// 地址：0xa9428
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void hal_btcoex_InitHwConfig(int param_1)

{
  if (*(char *)(*(int *)(param_1 + 0x44f0) + 0xa388) == '\0') {
    return;
  }
  EXhalbtcoutsrc_init_hw_config(GLBtCoexist);
  EXhalbtcoutsrc_init_coex_dm(GLBtCoexist);
  return;
}
