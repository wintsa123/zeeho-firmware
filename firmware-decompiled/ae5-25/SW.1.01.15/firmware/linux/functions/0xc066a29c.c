// 功能：计算并安排延迟 ACK：结合 icsk_ack 计数、接收窗口与 RTT 估计限定延迟上限，必要时立即调用 __tcp_send_ack 发 ACK，否则标记 pending 并重置 ACK 定时器。
// 名称：tcp_send_delayed_ack
// 地址：0xc066a29c
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcp_send_delayed_ack(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;

  uVar3 = *(uint *)(param_1 + 0x2e0);
  if (4 < uVar3) {
    if (*(char *)(param_1 + 0x2de) == '\0') {
      if ((*(byte *)(param_1 + 0x2dc) & 4) == 0) {
        uVar4 = 0x32;
      }
      else {
        uVar4 = 0x14;
      }
    }
    else {
      uVar4 = 0x14;
    }
    if (*(uint *)(param_1 + 0x40c) != 0) {
      uVar1 = __usecs_to_jiffies(*(uint *)(param_1 + 0x40c) >> 3);
      if ((int)uVar1 < 4) {
        uVar1 = 4;
      }
      if ((int)uVar1 <= (int)uVar4) {
        uVar4 = uVar1;
      }
    }
    if ((int)uVar4 <= (int)uVar3) {
      uVar3 = uVar4;
    }
  }
  uVar1 = uVar3 - 30000;
  uVar4 = uVar1;
  if ((int)((uint)*(byte *)(param_1 + 0x2dc) << 0x1e) < 0) {
    if ((*(char *)(param_1 + 0x2df) != '\0') ||
       (uVar2 = *(uint *)(param_1 + 0x2e4), -1 < (int)((-30000 - uVar2) + ((int)uVar3 >> 2)))) {
      if (*(char *)(param_1 + 0x12) == '\a') {
        return;
      }
      __tcp_send_ack_part_0(param_1,*(undefined4 *)(param_1 + 0x378));
      return;
    }
    uVar4 = uVar1 & (int)(uVar1 - uVar2) >> 0x20;
    if (uVar1 < uVar2) {
      uVar4 = uVar2;
    }
  }
  *(byte *)(param_1 + 0x2dc) = *(byte *)(param_1 + 0x2dc) | 3;
  *(uint *)(param_1 + 0x2e4) = uVar4;
  sk_reset_timer(param_1,param_1 + 0x2a8);
  return;
}
