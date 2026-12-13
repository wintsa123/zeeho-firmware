// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_00010f80
// 地址：0x10f80
// 组件：nf-queue
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00010f94) */

void FUN_00010f80(void)

{
  __gmon_start__();
  return;
}
