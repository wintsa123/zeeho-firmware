// 功能：功能未能确认；可见对 CARRY4、udp_queue_rcv_skb 的调用。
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
