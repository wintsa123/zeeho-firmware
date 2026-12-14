// 功能：记录发送 skb 的速率采样信息：若当前无首个发送时间则初始化，并把 skb 的 txstamp/delivered 时间、当前发送时间、app-limited 标记写入 skb 控制块与 TCP 统计。
// 名称：tcp_rate_skb_sent
// 地址：0xc06700dc
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcp_rate_skb_sent(int param_1,int param_2)

{
  undefined4 uVar1;

  if (*(int *)(param_1 + 0x438) == 0) {
    uVar1 = *(undefined4 *)(param_2 + 0xc);
    *(undefined4 *)(param_1 + 0x4a0) = *(undefined4 *)(param_2 + 8);
    *(undefined4 *)(param_1 + 0x4a4) = uVar1;
    uVar1 = *(undefined4 *)(param_2 + 0xc);
    *(undefined4 *)(param_1 + 0x4a8) = *(undefined4 *)(param_2 + 8);
    *(undefined4 *)(param_1 + 0x4ac) = uVar1;
  }
  uVar1 = *(undefined4 *)(param_1 + 0x4a4);
  *(undefined4 *)(param_2 + 0x38) = *(undefined4 *)(param_1 + 0x4a0);
  *(undefined4 *)(param_2 + 0x3c) = uVar1;
  uVar1 = *(undefined4 *)(param_1 + 0x4ac);
  *(undefined4 *)(param_2 + 0x40) = *(undefined4 *)(param_1 + 0x4a8);
  *(undefined4 *)(param_2 + 0x44) = uVar1;
  *(undefined4 *)(param_2 + 0x34) = *(undefined4 *)(param_1 + 0x490);
  *(byte *)(param_2 + 0x33) =
       *(byte *)(param_2 + 0x33) & 0xbf | (*(int *)(param_1 + 0x498) != 0) << 6;
  return;
}
