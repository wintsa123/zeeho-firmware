// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_00011780
// 地址：0x11780
// 组件：mm_daemon
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00011794) */

void FUN_00011780(void)

{
  __gmon_start__();
  return;
}
