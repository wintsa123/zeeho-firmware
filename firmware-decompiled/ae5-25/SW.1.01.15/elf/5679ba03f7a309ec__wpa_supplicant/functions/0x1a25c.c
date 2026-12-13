// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_0001a25c
// 地址：0x1a25c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001a270) */

void FUN_0001a25c(void)

{
  __gmon_start__();
  return;
}
