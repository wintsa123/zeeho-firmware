// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_000111c0
// 地址：0x111c0
// 组件：libiwater_default.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000111d4) */

void FUN_000111c0(void)

{
  __gmon_start__();
  return;
}
