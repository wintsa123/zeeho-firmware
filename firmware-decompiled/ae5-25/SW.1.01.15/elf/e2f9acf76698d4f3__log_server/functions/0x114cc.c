// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_000114cc
// 地址：0x114cc
// 组件：log_server
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000114e0) */

void FUN_000114cc(void)

{
  __gmon_start__();
  return;
}
