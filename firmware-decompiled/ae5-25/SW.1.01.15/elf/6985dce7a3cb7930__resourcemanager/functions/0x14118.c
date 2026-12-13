// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_00014118
// 地址：0x14118
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001412c) */

void FUN_00014118(void)

{
  __gmon_start__();
  return;
}
