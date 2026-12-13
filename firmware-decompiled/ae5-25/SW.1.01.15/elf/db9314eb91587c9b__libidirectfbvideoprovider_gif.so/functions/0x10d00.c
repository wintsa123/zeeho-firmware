// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_00010d00
// 地址：0x10d00
// 组件：libidirectfbvideoprovider_gif.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00010d14) */

void FUN_00010d00(void)

{
  __gmon_start__();
  return;
}
