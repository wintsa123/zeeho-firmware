// 功能：功能未能确认；可见返回表达式 __libc_stack_end + 4。
// 名称：FUN_000e38fc
// 地址：0xe38fc
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000e390c) */

int FUN_000e38fc(void)

{
  return __libc_stack_end + 4;
}
