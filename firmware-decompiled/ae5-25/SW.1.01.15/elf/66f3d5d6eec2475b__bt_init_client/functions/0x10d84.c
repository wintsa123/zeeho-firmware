// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_00010d84
// 地址：0x10d84
// 组件：bt_init_client
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00010d98) */

void FUN_00010d84(void)

{
  __gmon_start__();
  return;
}
