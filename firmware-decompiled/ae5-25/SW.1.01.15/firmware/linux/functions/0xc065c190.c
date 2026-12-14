// 功能：按序号在 TCP 接收队列中查找包含指定 seq 的 skb，丢弃已被完全覆盖的前置数据，找不到时打印告警。
// 名称：tcp_recv_skb
// 地址：0xc065c190
// 组件：Linux
// 反编译器：Ghidra 12.2

uint * tcp_recv_skb(int param_1,int param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;

  puVar4 = *(uint **)(param_1 + 0x7c);
  if (puVar4 != (uint *)0x0 && puVar4 != (uint *)(param_1 + 0x7c)) {
    do {
      uVar2 = param_2 - puVar4[6];
      if (((int)((uint)(byte)puVar4[9] << 0x1e) < 0) && (uVar2 = uVar2 - 1, DAT_c0802c88 == '\0')) {
        DAT_c0802c88 = '\x01';
        printk(&DAT_c0786a4c,"tcp_recv_skb");
      }
      if ((uVar2 < puVar4[0x15]) || (uVar1 = (byte)puVar4[9] & 1, ((byte)puVar4[9] & 1) != 0)) {
        *param_3 = uVar2;
        return puVar4;
      }
      *(int *)(param_1 + 0x84) = *(int *)(param_1 + 0x84) + -1;
      uVar2 = *puVar4;
      puVar3 = (uint *)puVar4[1];
      *puVar4 = uVar1;
      puVar4[1] = uVar1;
      *(uint **)(uVar2 + 4) = puVar3;
      *puVar3 = uVar2;
      __kfree_skb(puVar4);
      puVar4 = *(uint **)(param_1 + 0x7c);
    } while (puVar4 != (uint *)0x0 && puVar4 != (uint *)(param_1 + 0x7c));
  }
  return (uint *)0x0;
}
