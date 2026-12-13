// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_00010870
// 地址：0x10870
// 组件：vs_server
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00010884) */

void FUN_00010870(void)

{
  __gmon_start__();
  return;
}
