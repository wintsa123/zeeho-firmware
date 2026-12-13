// 功能：功能未能确认。
// 名称：hal_btcoex_set_rfe_type
// 地址：0xac518
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void hal_btcoex_set_rfe_type(undefined1 param_1)

{
  GLBtCoexist[0x12] = param_1;
  return;
}
