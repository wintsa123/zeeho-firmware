// 功能：功能未能确认；可见对 sys_rt_sigreturn 的调用。
// 名称：sys_rt_sigreturn_wrapper
// 地址：0xc040e15a
// 组件：Linux
// 反编译器：Ghidra 12.2

void sys_rt_sigreturn_wrapper(void)

{
  undefined1 uStack00000008;

  sys_rt_sigreturn(&uStack00000008);
  return;
}
