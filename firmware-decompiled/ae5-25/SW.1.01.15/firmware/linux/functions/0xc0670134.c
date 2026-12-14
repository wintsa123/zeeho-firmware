// 功能：记录已交付 skb 的速率信息：当 skb 带有效交付时间且更新时，写入 first_tx/delivered 时间戳与交付耗时，并清除已完成分片的时间信息。
// 名称：tcp_rate_skb_delivered
// 地址：0xc0670134
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcp_rate_skb_delivered(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;

  if (*(int *)(param_2 + 0x40) != 0 || *(int *)(param_2 + 0x44) != 0) {
    if ((param_3[2] == 0) || (param_3[2] - *(int *)(param_2 + 0x34) < 0)) {
      param_3[2] = *(int *)(param_2 + 0x34);
      uVar1 = *(undefined4 *)(param_2 + 0x44);
      *param_3 = *(undefined4 *)(param_2 + 0x40);
      param_3[1] = uVar1;
      *(char *)(param_3 + 9) = (char)((*(byte *)(param_2 + 0x33) & 0x7f) >> 6);
      *(bool *)((int)param_3 + 0x25) = (*(byte *)(param_2 + 0x25) & 0x92) != 0;
      iVar2 = *(int *)(param_2 + 8) - *(int *)(param_2 + 0x38);
      if (iVar2 < 1 || 0x346db < (uint)(*(int *)(param_2 + 0xc) - *(int *)(param_2 + 0x3c))) {
        iVar2 = jiffies_to_usecs();
      }
      param_3[4] = iVar2;
      uVar1 = *(undefined4 *)(param_2 + 0xc);
      *(undefined4 *)(param_1 + 0x4a0) = *(undefined4 *)(param_2 + 8);
      *(undefined4 *)(param_1 + 0x4a4) = uVar1;
    }
    if ((int)((uint)*(byte *)(param_2 + 0x25) << 0x1f) < 0) {
      *(undefined4 *)(param_2 + 0x40) = 0;
      *(undefined4 *)(param_2 + 0x44) = 0;
    }
  }
  return;
}
