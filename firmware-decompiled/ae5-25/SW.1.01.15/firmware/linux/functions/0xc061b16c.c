// 功能：向 skb 的接收分片数组第 param_2 项填入页、偏移和长度并增加页引用，同时更新分片计数、len、data_len 和 truesize。
// 名称：skb_add_rx_frag
// 地址：0xc061b16c
// 组件：Linux
// 反编译器：Ghidra 12.2

void skb_add_rx_frag(int param_1,int param_2,int param_3,undefined2 param_4,int param_5,int param_6)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0xa0) + param_2 * 8;
  *(int *)(iVar1 + 0x28) = param_3;
  *(undefined2 *)(iVar1 + 0x2c) = param_4;
  *(short *)(iVar1 + 0x2e) = (short)param_5;
  if (*(int *)(param_3 + 0x14) << 0x1f < 0) {
    param_3 = *(int *)(param_3 + 0x14) + -1;
  }
  if (*(int *)(param_3 + 8) == -1) {
    *(byte *)(param_1 + 0x62) = *(byte *)(param_1 + 0x62) | 0x80;
  }
  **(char **)(param_1 + 0xa0) = (char)param_2 + '\x01';
  *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + param_5;
  *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + param_5;
  *(int *)(param_1 + 0xac) = *(int *)(param_1 + 0xac) + param_6;
  return;
}
