// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_000114e4
// 地址：0x114e4
// 组件：dumpsys
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000114f8) */

void FUN_000114e4(void)

{
  __gmon_start__();
  return;
}
