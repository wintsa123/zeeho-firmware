// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_000117c0
// 地址：0x117c0
// 组件：libthai.so.0.1.4
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000117d4) */

void FUN_000117c0(void)

{
  __gmon_start__();
  return;
}
