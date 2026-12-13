// 功能：功能未能确认；可见对 software_interrupt 的调用。
// 名称：personality
// 地址：0x41e08690
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int personality(ulong __persona)

{
  software_interrupt(0);
  return __persona;
}
