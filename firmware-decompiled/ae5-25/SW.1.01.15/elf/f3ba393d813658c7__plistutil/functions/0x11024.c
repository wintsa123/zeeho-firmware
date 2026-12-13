// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_00011024
// 地址：0x11024
// 组件：plistutil
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00011038) */

void FUN_00011024(void)

{
  __gmon_start__();
  return;
}
