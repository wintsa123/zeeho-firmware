// 功能：图形驱动系统接口分别更新 0xc0849778 的调试级别与 0xc084977c 的区域掩码。
// 名称：gckOS_SetDebugLevelZone
// 地址：0xc0575fec
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void gckOS_SetDebugLevelZone(undefined4 param_1,undefined4 param_2)

{
  _DAT_c0849778 = param_1;
  _DAT_c084977c = param_2;
  return;
}
