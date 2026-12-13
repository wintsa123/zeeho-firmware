// 功能：功能未能确认；可见对 simple_strtoul 的调用。
// 名称：debug_enable_store
// 地址：0xc05e8e98
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
debug_enable_store(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  _DAT_c084aae4 = simple_strtoul(param_3,0,10);
  return param_4;
}
