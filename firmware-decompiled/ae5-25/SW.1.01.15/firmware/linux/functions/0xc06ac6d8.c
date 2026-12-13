// 功能：将调用转交给 __udp6_lib_rcv。
// 名称：udpv6_rcv
// 地址：0xc06ac6d8
// 组件：Linux
// 反编译器：Ghidra 12.2

void udpv6_rcv(undefined4 param_1)

{
  __udp6_lib_rcv(param_1,&DAT_c0802d68,0x11);
  return;
}
