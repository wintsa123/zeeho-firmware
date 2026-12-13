// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_00010a70
// 地址：0x10a70
// 组件：sp_dpq_toolkit
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00010a84) */

void FUN_00010a70(void)

{
  __gmon_start__();
  return;
}
