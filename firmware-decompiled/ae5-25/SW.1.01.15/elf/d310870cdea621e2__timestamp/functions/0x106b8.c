// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_000106b8
// 地址：0x106b8
// 组件：timestamp
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000106cc) */

void FUN_000106b8(void)

{
  __gmon_start__();
  return;
}
