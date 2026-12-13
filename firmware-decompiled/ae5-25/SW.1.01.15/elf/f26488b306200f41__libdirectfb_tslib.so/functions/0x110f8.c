// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_000110f8
// 地址：0x110f8
// 组件：libdirectfb_tslib.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001110c) */

void FUN_000110f8(void)

{
  __gmon_start__();
  return;
}
