// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_000104cc
// 地址：0x104cc
// 组件：bfifo.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000104e0) */

void FUN_000104cc(void)

{
  __gmon_start__();
  return;
}
