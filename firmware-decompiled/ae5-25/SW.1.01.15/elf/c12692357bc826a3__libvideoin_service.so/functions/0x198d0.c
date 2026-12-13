// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_000198d0
// 地址：0x198d0
// 组件：libvideoin_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000198e4) */

void FUN_000198d0(void)

{
  __gmon_start__();
  return;
}
