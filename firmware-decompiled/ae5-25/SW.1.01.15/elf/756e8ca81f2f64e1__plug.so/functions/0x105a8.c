// 功能：检查事务内存克隆表的注销范围。本件首尾地址相同，直接返回，未进入 _ITM_deregisterTMCloneTable 路径。
// 名称：FUN_000105a8
// 地址：0x105a8
// 组件：plug.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000105b8) */
/* WARNING: Removing unreachable block (ram,0x000105be) */

void FUN_000105a8(void)

{
  return;
}
