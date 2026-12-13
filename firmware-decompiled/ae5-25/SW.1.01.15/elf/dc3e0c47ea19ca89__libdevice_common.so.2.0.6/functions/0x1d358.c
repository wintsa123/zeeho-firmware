// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_0001d358
// 地址：0x1d358
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001d36c) */

void FUN_0001d358(void)

{
  __gmon_start__();
  return;
}
