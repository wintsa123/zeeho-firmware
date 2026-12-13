// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_000104d0
// 地址：0x104d0
// 组件：cgroup.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000104e4) */

void FUN_000104d0(void)

{
  __gmon_start__();
  return;
}
