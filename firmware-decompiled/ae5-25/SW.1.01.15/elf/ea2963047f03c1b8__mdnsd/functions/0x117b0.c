// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_000117b0
// 地址：0x117b0
// 组件：mdnsd
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000117c4) */

void FUN_000117b0(void)

{
  __gmon_start__();
  return;
}
