// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_00010df4
// 地址：0x10df4
// 组件：fw_printenv
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00010e08) */

void FUN_00010df4(void)

{
  __gmon_start__();
  return;
}
