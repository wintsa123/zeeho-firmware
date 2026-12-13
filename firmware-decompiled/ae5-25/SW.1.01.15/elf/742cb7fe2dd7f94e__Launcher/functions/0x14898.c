// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_00014898
// 地址：0x14898
// 组件：Launcher
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000148ac) */

void FUN_00014898(void)

{
  __gmon_start__();
  return;
}
