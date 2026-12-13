// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_000189f0
// 地址：0x189f0
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00018a04) */

void FUN_000189f0(void)

{
  __gmon_start__();
  return;
}
