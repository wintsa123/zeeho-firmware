// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_00011378
// 地址：0x11378
// 组件：as_pctool_server
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001138c) */

void FUN_00011378(void)

{
  __gmon_start__();
  return;
}
