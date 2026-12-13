// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_00011b94
// 地址：0x11b94
// 组件：libplist-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00011ba8) */

void FUN_00011b94(void)

{
  __gmon_start__();
  return;
}
