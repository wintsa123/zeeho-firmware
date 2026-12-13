// 功能：功能未能确认；可见对 software_interrupt 的调用。
// 名称：setfsgid
// 地址：0x41e08480
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int setfsgid(__gid_t __gid)

{
  software_interrupt(0);
  return __gid;
}
