// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_0001075c
// 地址：0x1075c
// 组件：htb.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00010770) */

void FUN_0001075c(void)

{
  __gmon_start__();
  return;
}
