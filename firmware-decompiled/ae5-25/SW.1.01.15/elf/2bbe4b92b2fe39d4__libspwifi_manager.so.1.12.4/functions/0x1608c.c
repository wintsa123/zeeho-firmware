// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_0001608c
// 地址：0x1608c
// 组件：libspwifi_manager.so.1.12.4
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000160a0) */

void FUN_0001608c(void)

{
  __gmon_start__();
  return;
}
