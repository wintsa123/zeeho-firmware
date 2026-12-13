// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_0000a32c
// 地址：0xa32c
// 组件：glib-compile-schemas
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0000a340) */

void FUN_0000a32c(void)

{
  __gmon_start__();
  return;
}
