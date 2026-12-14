// 功能：UDP setsockopt 分发：协议号为 UDP(17) 或 UDP-Lite(136) 时调用 udp_lib_setsockopt，其他选项转交 ip_setsockopt。
// 名称：udp_setsockopt
// 地址：0xc06738f8
// 组件：Linux
// 反编译器：Ghidra 12.2

void udp_setsockopt(undefined4 param_1,int param_2)

{
  if (param_2 == 0x88 || param_2 == 0x11) {
    udp_lib_setsockopt();
    return;
  }
  ip_setsockopt();
  return;
}
