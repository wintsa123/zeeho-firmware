// 功能：将调用转交给 __udp6_lib_err，不传入参数。
// 名称：udpv6_err
// 地址：0xc06ac6b8
// 组件：Linux
// 反编译器：Ghidra 12.2

void udpv6_err(void)

{
  __udp6_lib_err();
  return;
}
