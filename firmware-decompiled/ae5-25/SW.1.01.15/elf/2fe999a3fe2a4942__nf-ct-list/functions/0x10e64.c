// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_00010e64
// 地址：0x10e64
// 组件：nf-ct-list
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00010e78) */

void FUN_00010e64(void)

{
  __gmon_start__();
  return;
}
