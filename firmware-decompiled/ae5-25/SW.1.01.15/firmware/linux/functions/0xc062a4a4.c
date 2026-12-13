// 功能：功能未能确认；可见对 __memzero 的调用。
// 名称：ethtool_convert_legacy_u32_to_link_mode
// 地址：0xc062a4a4
// 组件：Linux
// 反编译器：Ghidra 12.2

void ethtool_convert_legacy_u32_to_link_mode
               (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  __memzero(param_1,8,param_3,param_4,param_4);
  *param_1 = param_2;
  return;
}
