// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_000103f0
// 地址：0x103f0
// 组件：ingress.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00010404) */

void FUN_000103f0(void)

{
  __gmon_start__();
  return;
}
