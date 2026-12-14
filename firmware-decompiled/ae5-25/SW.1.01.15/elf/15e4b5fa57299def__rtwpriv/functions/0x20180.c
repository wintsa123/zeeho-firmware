// 功能：用当前 r0 和 r1 请求解除映射，随后以零状态退出线程。
// 名称：FUN_00020180
// 地址：0x20180
// 组件：rtwpriv
// 反编译器：Ghidra 12.2，按原始指令和静态引用复核

void FUN_00020180(void *address, uint length)
{
  arm_syscall(91, address, length);  // munmap
  arm_syscall(1, 0);                 // exit
}
