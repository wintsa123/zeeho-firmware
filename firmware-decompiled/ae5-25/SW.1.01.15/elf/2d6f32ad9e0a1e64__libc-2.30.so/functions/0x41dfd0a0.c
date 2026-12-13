// 功能：功能未能确认；可见对 software_interrupt 的调用。
// 名称：umask
// 地址：0x41dfd0a0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

__mode_t umask(__mode_t __mask)

{
  software_interrupt(0);
  return __mask;
}
