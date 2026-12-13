// 功能：功能未能确认；可见将 param_1 写入 _DAT_c0849700 的操作。
// 名称：gckDEBUGFS_SetCurrentNode
// 地址：0xc056f70c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void gckDEBUGFS_SetCurrentNode(undefined4 param_1)

{
  _DAT_c0849700 = param_1;
  return;
}
