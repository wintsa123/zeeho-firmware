// 功能：把新数据计入 skb 的第 param_2 个接收分片，并同步增加 skb 的 len、data_len 与 truesize，用于把页分片合并进已有 RX 分片。
// 名称：skb_coalesce_rx_frag
// 地址：0xc061ae94
// 组件：Linux
// 反编译器：Ghidra 12.2

void skb_coalesce_rx_frag(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0xa0) + param_2 * 8;
  *(short *)(iVar1 + 0x2e) = *(short *)(iVar1 + 0x2e) + (short)param_3;
  *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + param_3;
  *(int *)(param_1 + 0x58) = param_3 + *(int *)(param_1 + 0x58);
  *(int *)(param_1 + 0xac) = *(int *)(param_1 + 0xac) + param_4;
  return;
}
