// 功能：提交 UDP cork 数据：调用 __ip_make_skb 根据 cork 缓冲构造完整 skb，成功则交给 udp_send_skb 发送，随后清零 cork pending 标志与长度。
// 名称：udp_push_pending_frames
// 地址：0xc067265c
// 组件：Linux
// 反编译器：Ghidra 12.2

void udp_push_pending_frames(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = __ip_make_skb(param_1,param_1 + 0x218,param_1 + 0xd4,param_1 + 0x1f8,param_4);
  if (iVar1 != 0) {
    udp_send_skb(iVar1,param_1 + 0x218);
  }
  *(undefined2 *)(param_1 + 0x26a) = 0;
  *(undefined4 *)(param_1 + 0x260) = 0;
  return;
}
