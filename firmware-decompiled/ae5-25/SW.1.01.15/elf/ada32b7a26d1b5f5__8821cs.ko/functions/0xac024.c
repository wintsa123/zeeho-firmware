// 功能：功能未能确认。
// 名称：hal_btcoex_set_reduced_wl_pwr_lvl
// 地址：0xac024
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void hal_btcoex_set_reduced_wl_pwr_lvl(undefined4 param_1,undefined1 param_2)

{
  GLBtCoexist[0xa3] = param_2;
  return;
}
