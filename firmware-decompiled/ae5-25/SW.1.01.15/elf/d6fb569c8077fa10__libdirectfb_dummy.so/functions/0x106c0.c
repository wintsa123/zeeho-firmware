// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_000106c0
// 地址：0x106c0
// 组件：libdirectfb_dummy.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000106d4) */

void FUN_000106c0(void)

{
  __gmon_start__();
  return;
}
