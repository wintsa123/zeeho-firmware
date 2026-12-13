// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_0001c52c
// 地址：0x1c52c
// 组件：libvolume_common.so.2.4.1
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001c540) */

void FUN_0001c52c(void)

{
  __gmon_start__();
  return;
}
