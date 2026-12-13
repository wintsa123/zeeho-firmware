// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_00015b88
// 地址：0x15b88
// 组件：libspwifi_manager.so.1.11.3
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00015b9c) */

void FUN_00015b88(void)

{
  __gmon_start__();
  return;
}
