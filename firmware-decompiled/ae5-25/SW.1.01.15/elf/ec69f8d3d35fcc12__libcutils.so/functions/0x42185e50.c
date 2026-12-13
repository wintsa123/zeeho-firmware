// 功能：将调用转交给 __futex_syscall3，不传入参数。
// 名称：__futex_syscall4
// 地址：0x42185e50
// 组件：libcutils.so
// 反编译器：Ghidra 12.2

void __futex_syscall4(void)

{
  __futex_syscall3();
  return;
}
