// 功能：检查事务内存克隆表的注销范围。本件首尾地址相同，直接返回，未进入 _ITM_deregisterTMCloneTable 路径。
// 名称：FUN_000104f4
// 地址：0x104f4
// 组件：cgroup.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00010504) */
/* WARNING: Removing unreachable block (ram,0x0001050a) */

void FUN_000104f4(void)

{
  return;
}
