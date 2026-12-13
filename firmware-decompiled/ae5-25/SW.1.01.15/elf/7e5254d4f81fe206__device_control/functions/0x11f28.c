// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_00011f28
// 地址：0x11f28
// 组件：device_control
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00011f3c) */

void FUN_00011f28(void)

{
  __gmon_start__();
  return;
}
