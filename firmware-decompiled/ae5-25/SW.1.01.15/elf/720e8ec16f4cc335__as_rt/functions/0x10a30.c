// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_00010a30
// 地址：0x10a30
// 组件：as_rt
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00010a44) */

void FUN_00010a30(void)

{
  __gmon_start__();
  return;
}
