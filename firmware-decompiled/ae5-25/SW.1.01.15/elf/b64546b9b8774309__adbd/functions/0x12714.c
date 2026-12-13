// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_00012714
// 地址：0x12714
// 组件：adbd
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00012728) */

void FUN_00012714(void)

{
  __gmon_start__();
  return;
}
