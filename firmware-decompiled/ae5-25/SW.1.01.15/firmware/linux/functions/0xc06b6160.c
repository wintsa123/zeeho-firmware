// 功能：功能未能确认；可见对 tcp_v6_mtu_reduced_part_0 的调用。
// 名称：tcp_v6_mtu_reduced
// 地址：0xc06b6160
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcp_v6_mtu_reduced(int param_1)

{
  if ((0x480 >> (uint)*(byte *)(param_1 + 0x12)) << 0x1f < 0) {
    return;
  }
  tcp_v6_mtu_reduced_part_0();
  return;
}
