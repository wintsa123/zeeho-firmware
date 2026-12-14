// 功能：单播 UDP 接收：当套接字启用校验和且报文为 CHECKSUM_UNNECESSARY 时重新计算/写入部分校验和，调用 udp_queue_rcv_skb 入队并把正返回值转换为负错误码返回。
// 名称：udp_unicast_rcv_skb
// 地址：0xc0674674
// 组件：Linux
// 反编译器：Ghidra 12.2

int udp_unicast_rcv_skb(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;

  if ((((*(char *)(param_1 + 0x1e7) != '\0') && (*(short *)(param_3 + 6) != 0)) &&
      (*(char *)(param_1 + 0x270) == '\0')) && ((*(uint *)(param_2 + 100) & 0x440300) == 0x40000)) {
    iVar1 = *(int *)(param_2 + 0xa4) + (uint)*(ushort *)(param_2 + 0x98);
    uVar2 = *(int *)(param_2 + 0x54) + 0x11;
    uVar4 = *(uint *)(iVar1 + 0x10);
    uVar5 = *(uint *)(iVar1 + 0xc);
    *(byte *)(param_2 + 0x65) = *(byte *)(param_2 + 0x65) & 0xfc | 2;
    uVar3 = uVar4 + uVar5;
    uVar2 = uVar2 >> 8 | uVar2 * 0x1000000;
    *(uint *)(param_2 + 0x6c) =
         ~(uVar3 + uVar2 + CARRY4(uVar4,uVar5) +
          (uint)(CARRY4(uVar3,uVar2) || CARRY4(uVar3 + uVar2,(uint)CARRY4(uVar4,uVar5))));
  }
  iVar1 = udp_queue_rcv_skb();
  if (iVar1 < 1) {
    iVar1 = 0;
  }
  else {
    iVar1 = -iVar1;
  }
  return iVar1;
}
