// 功能：把 cork 中的待发数据组包并发送：调用 __ip_make_skb 生成 skb，再经 ip_send_skb 发出。
// 名称：ip_push_pending_frames
// 地址：0xc06573e4
// 组件：Linux
// 反编译器：Ghidra 12.2

void ip_push_pending_frames(int param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = __ip_make_skb(param_1,param_2,param_1 + 0xd4,param_1 + 0x1f8);
  if (iVar1 == 0) {
    return;
  }
  ip_send_skb(&DAT_c082e2c8,iVar1);
  return;
}
