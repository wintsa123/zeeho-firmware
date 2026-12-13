// 功能：功能未能确认；可见对 software_interrupt 的调用。
// 名称：setfsuid
// 地址：0x41e08470
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int setfsuid(__uid_t __uid)

{
  software_interrupt(0);
  return __uid;
}
