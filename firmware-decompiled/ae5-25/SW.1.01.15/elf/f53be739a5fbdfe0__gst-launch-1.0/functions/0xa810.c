// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_0000a810
// 地址：0xa810
// 组件：gst-launch-1.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0000a824) */

void FUN_0000a810(void)

{
  __gmon_start__();
  return;
}
