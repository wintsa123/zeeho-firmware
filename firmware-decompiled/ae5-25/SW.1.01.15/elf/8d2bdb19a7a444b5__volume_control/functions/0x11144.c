// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_00011144
// 地址：0x11144
// 组件：volume_control
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00011158) */

void FUN_00011144(void)

{
  __gmon_start__();
  return;
}
