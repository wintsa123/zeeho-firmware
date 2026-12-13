// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_0001071c
// 地址：0x1071c
// 组件：hfsc.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00010730) */

void FUN_0001071c(void)

{
  __gmon_start__();
  return;
}
