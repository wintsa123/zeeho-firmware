// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_000105e8
// 地址：0x105e8
// 组件：fq_codel.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000105fc) */

void FUN_000105e8(void)

{
  __gmon_start__();
  return;
}
