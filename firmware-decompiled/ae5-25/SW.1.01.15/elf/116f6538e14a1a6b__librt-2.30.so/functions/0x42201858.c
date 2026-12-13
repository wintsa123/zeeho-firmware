// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_42201858
// 地址：0x42201858
// 组件：librt-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x4220186c) */

void FUN_42201858(void)

{
  __gmon_start__();
  return;
}
