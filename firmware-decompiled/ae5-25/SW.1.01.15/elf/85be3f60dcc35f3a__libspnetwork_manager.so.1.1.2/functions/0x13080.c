// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_00013080
// 地址：0x13080
// 组件：libspnetwork_manager.so.1.1.2
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00013094) */

void FUN_00013080(void)

{
  __gmon_start__();
  return;
}
