// 功能：功能未能确认；可见对 EXhalbtcoutsrc_init_hw_config、EXhalbtcoutsrc_init_coex_dm 的调用。
// 名称：hal_btcoex_InitHwConfig
// 地址：0xabc8c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void hal_btcoex_InitHwConfig(int param_1)

{
  if (*(char *)(*(int *)(param_1 + 0x4558) + 0x83b0) == '\0') {
    return;
  }
  EXhalbtcoutsrc_init_hw_config(GLBtCoexist);
  EXhalbtcoutsrc_init_coex_dm(GLBtCoexist);
  return;
}
