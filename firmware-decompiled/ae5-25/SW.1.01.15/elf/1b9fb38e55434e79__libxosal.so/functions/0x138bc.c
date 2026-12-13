// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_000138bc
// 地址：0x138bc
// 组件：libxosal.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000138d0) */

void FUN_000138bc(void)

{
  __gmon_start__();
  return;
}
