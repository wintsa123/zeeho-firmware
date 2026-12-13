// 功能：功能未能确认；可见对 __ip6_make_skb、ip6_send_skb 的调用。
// 名称：ip6_push_pending_frames
// 地址：0xc069bf10
// 组件：Linux
// 反编译器：Ghidra 12.2

void ip6_push_pending_frames(int param_1)

{
  int iVar1;

  iVar1 = 0;
  if ((1 << *(sbyte *)(param_1 + 0x12) & 0xffffefbfU) != 0) {
    iVar1 = *(int *)(param_1 + 0x1c8);
  }
  iVar1 = __ip6_make_skb(param_1,param_1 + 0xd4,param_1 + 0x1f8,iVar1 + 0x68);
  if (iVar1 == 0) {
    return;
  }
  ip6_send_skb();
  return;
}
