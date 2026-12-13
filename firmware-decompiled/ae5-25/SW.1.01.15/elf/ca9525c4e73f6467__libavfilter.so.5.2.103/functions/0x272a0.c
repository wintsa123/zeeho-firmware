// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_000272a0
// 地址：0x272a0
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000272b4) */

void FUN_000272a0(void)

{
  __gmon_start__();
  return;
}
