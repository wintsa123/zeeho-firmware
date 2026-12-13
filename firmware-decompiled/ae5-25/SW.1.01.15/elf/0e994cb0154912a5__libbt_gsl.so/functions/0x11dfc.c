// 功能：通过过程链接表转发对 sched_get_priority_min 的调用。
// 名称：sched_get_priority_min
// 地址：0x11dfc
// 组件：libbt_gsl.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sched_get_priority_min(int __algorithm)

{
  int iVar1;

  iVar1 = sched_get_priority_min(__algorithm);
  return iVar1;
}
