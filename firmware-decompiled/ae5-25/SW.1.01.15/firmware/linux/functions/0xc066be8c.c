// 功能：TCP 接收分发：ESTABLISHED 状态调用 tcp_rcv_established，其余状态交给 tcp_rcv_state_process；校验和不足时补算，失败时按条件发送 RST 并释放 skb、dst。
// 名称：tcp_v4_do_rcv
// 地址：0xc066be8c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 tcp_v4_do_rcv(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int extraout_r1;
  byte bVar3;
  uint in_cpsr;
  undefined8 uVar4;

  if (*(char *)(param_1 + 0x12) == '\x01') {
    iVar1 = *(int *)(param_1 + 0xc0);
    *(undefined4 *)(param_1 + 0xa0) = *(undefined4 *)(param_2 + 0x80);
    if ((iVar1 != 0) &&
       ((*(int *)(param_1 + 0x1dc) != *(int *)(param_2 + 0x74) ||
        (iVar2 = (**(code **)(*(int *)(iVar1 + 0x10) + 0xc))(iVar1,0), iVar2 == 0)))) {
      dst_release(iVar1);
      *(undefined4 *)(param_1 + 0xc0) = 0;
    }
    tcp_rcv_established(param_1,param_2,(uint)*(ushort *)(param_2 + 0x96) + *(int *)(param_2 + 0xa4)
                        ,*(undefined4 *)(param_2 + 0x54));
    return 0;
  }
  bVar3 = *(byte *)(param_2 + 0x65) & 3;
  iVar1 = param_2;
  if (((bVar3 != 1) && (-1 < (int)((uint)*(byte *)(param_2 + 0x66) << 0x1d))) &&
     ((bVar3 != 3 ||
      (iVar1 = *(int *)(param_2 + 0xa8),
      (int)((*(int *)(param_2 + 0xa4) - iVar1) + (uint)*(ushort *)(param_2 + 0x6c)) < 0)))) {
    uVar4 = __skb_checksum_complete(param_2);
    iVar1 = (int)((ulonglong)uVar4 >> 0x20);
    if ((int)uVar4 != 0) {
      disableIRQinterrupts();
      iRam0000003c = iRam0000003c + 1;
      iVar1 = (uint)(byte)(((int)in_cpsr < 0) << 4 | ((in_cpsr >> 0x1e & 1) != 0) << 3 |
                           ((in_cpsr >> 0x1d & 1) != 0) << 2 | ((in_cpsr >> 0x1c & 1) != 0) << 1 |
                          (in_cpsr >> 0x1b & 1) != 0) << 0x1b;
      disableIRQinterrupts();
      iRam00000034 = iRam00000034 + 1;
      goto LAB_c066bf04;
    }
  }
  if (param_1 != 0 || *(char *)(param_1 + 0x12) != '\n') {
    iVar1 = tcp_rcv_state_process(param_1,param_2);
    if (iVar1 == 0) {
      return 0;
    }
    tcp_v4_send_reset(param_1,param_2);
    iVar1 = extraout_r1;
  }
LAB_c066bf04:
  kfree_skb(param_2,iVar1);
  return 0;
}
