// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_000218f4
// 地址：0x218f4
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00021908) */

void FUN_000218f4(void)

{
  __gmon_start__();
  return;
}
