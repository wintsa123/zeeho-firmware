// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_000108c8
// 地址：0x108c8
// 组件：sys_watchdog
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000108dc) */

void FUN_000108c8(void)

{
  __gmon_start__();
  return;
}
