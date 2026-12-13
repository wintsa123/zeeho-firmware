// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_00010754
// 地址：0x10754
// 组件：libidirectfbwindows_default.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00010768) */

void FUN_00010754(void)

{
  __gmon_start__();
  return;
}
