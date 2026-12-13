// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_00015e1c
// 地址：0x15e1c
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00015e30) */

void FUN_00015e1c(void)

{
  __gmon_start__();
  return;
}
