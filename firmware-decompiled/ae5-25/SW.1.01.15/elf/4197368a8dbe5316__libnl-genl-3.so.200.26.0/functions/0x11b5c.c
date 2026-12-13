// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_00011b5c
// 地址：0x11b5c
// 组件：libnl-genl-3.so.200.26.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00011b70) */

void FUN_00011b5c(void)

{
  __gmon_start__();
  return;
}
