// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_00011b00
// 地址：0x11b00
// 组件：nw_demo
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00011b14) */

void FUN_00011b00(void)

{
  __gmon_start__();
  return;
}
