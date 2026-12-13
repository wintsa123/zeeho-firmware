// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_00013d7c
// 地址：0x13d7c
// 组件：libitm.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00013d90) */

void FUN_00013d7c(void)

{
  __gmon_start__();
  return;
}
