// 功能：功能未能确认；可见对 udp_flush_pending_frames、ip6_flush_pending_frames 的调用。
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
