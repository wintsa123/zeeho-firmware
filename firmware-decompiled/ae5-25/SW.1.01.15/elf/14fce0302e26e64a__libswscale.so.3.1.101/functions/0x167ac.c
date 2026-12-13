// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_000167ac
// 地址：0x167ac
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000167c0) */

void FUN_000167ac(void)

{
  __gmon_start__();
  return;
}
