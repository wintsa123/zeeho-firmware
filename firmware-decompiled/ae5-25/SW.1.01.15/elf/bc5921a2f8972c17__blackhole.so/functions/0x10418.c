// 功能：检查事务内存克隆表的注销范围。本件首尾地址相同，直接返回，未进入 _ITM_deregisterTMCloneTable 路径。
// 名称：FUN_00010418
// 地址：0x10418
// 组件：blackhole.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00010428) */
/* WARNING: Removing unreachable block (ram,0x0001042e) */

void FUN_00010418(void)

{
  return;
}
