// 功能：系统调用 119，把 sp + 8 置入 r0，清零 r8 后转交 sys_sigreturn。
// 名称：sys_sigreturn_wrapper
// 地址：0xc040e150
// 组件：Linux
// 反编译器：Ghidra 12.2

void sys_sigreturn_wrapper(void)

{
  undefined1 uStack00000008;

  sys_sigreturn(&uStack00000008);
  return;
}
