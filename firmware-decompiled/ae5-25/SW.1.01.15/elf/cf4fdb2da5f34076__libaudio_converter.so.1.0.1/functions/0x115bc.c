// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_000115bc
// 地址：0x115bc
// 组件：libaudio_converter.so.1.0.1
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000115d0) */

void FUN_000115bc(void)

{
  __gmon_start__();
  return;
}
