// 功能：刷新 UDPv6 待发送帧：释放 UDP 层与 IPv6 层挂起的 cork 分片数据。
// 名称：udp_v6_flush_pending_frames
// 地址：0xc06acef0
// 组件：Linux
// 反编译器：Ghidra 12.2

void udp_v6_flush_pending_frames(int param_1)

{
  if (*(int *)(param_1 + 0x260) == 2) {
    udp_flush_pending_frames();
    return;
  }
  if (*(int *)(param_1 + 0x260) == 0) {
    return;
  }
  *(undefined2 *)(param_1 + 0x26a) = 0;
  *(undefined4 *)(param_1 + 0x260) = 0;
  ip6_flush_pending_frames();
  return;
}
