// 功能：功能未能确认；可见对 udp_lib_getsockopt、ip_getsockopt 的调用。
// 名称：udp_getsockopt
// 地址：0xc067314c
// 组件：Linux
// 反编译器：Ghidra 12.2

void udp_getsockopt(undefined4 param_1,int param_2)

{
  if (param_2 == 0x88 || param_2 == 0x11) {
    udp_lib_getsockopt();
    return;
  }
  ip_getsockopt();
  return;
}
