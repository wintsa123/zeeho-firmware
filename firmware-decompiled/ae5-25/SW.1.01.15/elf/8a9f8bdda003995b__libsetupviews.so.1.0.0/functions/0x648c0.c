// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_000648c0
// 地址：0x648c0
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000648d4) */

void FUN_000648c0(void)

{
  __gmon_start__();
  return;
}
