// 功能：检查事务内存克隆表的注销范围。本件首尾地址相同，直接返回，未进入 _ITM_deregisterTMCloneTable 路径。
// 名称：FUN_000104f0
// 地址：0x104f0
// 组件：bfifo.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00010500) */
/* WARNING: Removing unreachable block (ram,0x00010506) */

void FUN_000104f0(void)

{
  return;
}
