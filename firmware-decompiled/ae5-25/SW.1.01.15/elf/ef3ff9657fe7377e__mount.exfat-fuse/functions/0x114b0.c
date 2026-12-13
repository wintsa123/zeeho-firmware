// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_000114b0
// 地址：0x114b0
// 组件：mount.exfat-fuse
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000114c4) */

void FUN_000114b0(void)

{
  __gmon_start__();
  return;
}
