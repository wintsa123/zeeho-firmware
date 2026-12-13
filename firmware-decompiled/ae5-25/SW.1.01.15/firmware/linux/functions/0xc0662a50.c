// 功能：功能未能确认；可见对 tcp_verify_retransmit_hint 的调用。
// 名称：tcp_skb_mark_lost_uncond_verify
// 地址：0xc0662a50
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcp_skb_mark_lost_uncond_verify(int param_1,int param_2)

{
  int extraout_r1;
  uint uVar1;

  tcp_verify_retransmit_hint();
  uVar1 = (uint)*(byte *)(extraout_r1 + 0x25);
  if ((-1 < (int)(uVar1 << 0x1d)) || ((uVar1 & 6) == 6)) {
    *(uint *)(param_1 + 0x494) = *(int *)(param_1 + 0x494) + (uint)*(ushort *)(param_2 + 0x20);
    uVar1 = (uint)*(byte *)(param_2 + 0x25);
  }
  if ((uVar1 & 5) == 0) {
    *(uint *)(param_1 + 0x4c8) = *(int *)(param_1 + 0x4c8) + (uint)*(ushort *)(param_2 + 0x20);
    *(byte *)(param_2 + 0x25) = *(byte *)(param_2 + 0x25) | 4;
  }
  return;
}
