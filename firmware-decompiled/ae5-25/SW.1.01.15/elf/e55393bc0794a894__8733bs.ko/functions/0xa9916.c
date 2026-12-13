// 功能：将调用转交给 EXhalbtcoutsrc_SetHciVersion。
// 名称：hal_btcoex_SetHciVersion
// 地址：0xa9916
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void hal_btcoex_SetHciVersion(undefined4 param_1,undefined4 param_2)

{
  EXhalbtcoutsrc_SetHciVersion(param_2);
  return;
}
