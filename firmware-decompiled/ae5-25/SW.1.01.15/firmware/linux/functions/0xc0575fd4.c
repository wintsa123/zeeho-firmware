// 功能：功能未能确认；可见将 param_1 写入 _DAT_c0849778 的操作。
// 名称：gckOS_SetDebugLevel
// 地址：0xc0575fd4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void gckOS_SetDebugLevel(undefined4 param_1)

{
  _DAT_c0849778 = param_1;
  return;
}
