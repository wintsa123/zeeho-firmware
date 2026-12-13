// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_0000a458
// 地址：0xa458
// 组件：gst-discoverer-1.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0000a46c) */

void FUN_0000a458(void)

{
  __gmon_start__();
  return;
}
