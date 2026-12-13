// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_000103f4
// 地址：0x103f4
// 组件：blackhole.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00010408) */

void FUN_000103f4(void)

{
  __gmon_start__();
  return;
}
