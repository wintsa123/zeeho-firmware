// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_00008df0
// 地址：0x8df0
// 组件：gresource
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00008e04) */

void FUN_00008df0(void)

{
  __gmon_start__();
  return;
}
