// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_000132cc
// 地址：0x132cc
// 组件：libswresample.so.1.1.100
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000132e0) */

void FUN_000132cc(void)

{
  __gmon_start__();
  return;
}
