// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_0001b948
// 地址：0x1b948
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001b95c) */

void FUN_0001b948(void)

{
  __gmon_start__();
  return;
}
