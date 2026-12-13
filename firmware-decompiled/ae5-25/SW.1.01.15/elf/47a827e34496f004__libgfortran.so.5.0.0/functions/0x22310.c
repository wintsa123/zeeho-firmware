// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_00022310
// 地址：0x22310
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00022324) */

void FUN_00022310(void)

{
  __gmon_start__();
  return;
}
