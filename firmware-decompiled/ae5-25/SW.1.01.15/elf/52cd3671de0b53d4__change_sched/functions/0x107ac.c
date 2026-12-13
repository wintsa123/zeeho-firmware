// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_000107ac
// 地址：0x107ac
// 组件：change_sched
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000107c0) */

void FUN_000107ac(void)

{
  __gmon_start__();
  return;
}
