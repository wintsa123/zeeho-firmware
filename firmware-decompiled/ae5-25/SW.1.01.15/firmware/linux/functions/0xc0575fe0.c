// 功能：图形驱动系统接口把调试区域掩码写入 0xc084977c。
// 名称：gckOS_SetDebugZone
// 地址：0xc0575fe0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void gckOS_SetDebugZone(undefined4 param_1)

{
  _DAT_c084977c = param_1;
  return;
}
