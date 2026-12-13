// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_00010e68
// 地址：0x10e68
// 组件：as_ctrl
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00010e7c) */

void FUN_00010e68(void)

{
  __gmon_start__();
  return;
}
