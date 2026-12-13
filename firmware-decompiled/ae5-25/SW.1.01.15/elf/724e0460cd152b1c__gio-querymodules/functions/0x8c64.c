// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_00008c64
// 地址：0x8c64
// 组件：gio-querymodules
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00008c78) */

void FUN_00008c64(void)

{
  __gmon_start__();
  return;
}
