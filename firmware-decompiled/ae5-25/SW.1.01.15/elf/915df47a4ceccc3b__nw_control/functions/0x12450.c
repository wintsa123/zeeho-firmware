// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_00012450
// 地址：0x12450
// 组件：nw_control
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00012464) */

void FUN_00012450(void)

{
  __gmon_start__();
  return;
}
