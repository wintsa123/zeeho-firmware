// 功能：将调用转交给 software_interrupt。
// 名称：__futex_syscall3
// 地址：0x42185e3c
// 组件：libcutils.so
// 反编译器：Ghidra 12.2

void __futex_syscall3(void)

{
  software_interrupt(0);
  return;
}
