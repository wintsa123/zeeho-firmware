// 功能：检查事务内存克隆表的注销范围。本件首尾地址相同，直接返回，未进入 _ITM_deregisterTMCloneTable 路径。
// 名称：FUN_00010414
// 地址：0x10414
// 组件：ingress.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00010424) */
/* WARNING: Removing unreachable block (ram,0x0001042a) */

void FUN_00010414(void)

{
  return;
}
