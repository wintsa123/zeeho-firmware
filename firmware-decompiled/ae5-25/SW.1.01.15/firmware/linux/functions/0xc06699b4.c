// 功能：功能未能确认；可见对 __tcp_retransmit_skb、disableIRQinterrupts 的调用。
// 名称：tcp_retransmit_skb
// 地址：0xc06699b4
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcp_retransmit_skb(int param_1,int param_2)

{
  int iVar1;

  iVar1 = __tcp_retransmit_skb();
  if (iVar1 == 0) {
    *(byte *)(param_2 + 0x25) = *(byte *)(param_2 + 0x25) | 0x92;
    *(uint *)(param_1 + 0x43c) = *(int *)(param_1 + 0x43c) + (uint)*(ushort *)(param_2 + 0x20);
    if (*(int *)(param_1 + 0x540) == 0) {
      *(undefined4 *)(param_1 + 0x540) = *(undefined4 *)(param_2 + 0xc);
    }
  }
  else if (iVar1 != -0x10) {
    disableIRQinterrupts();
    iRam0000014c = iRam0000014c + 1;
  }
  iVar1 = *(int *)(param_1 + 0x548);
  if (iVar1 < 0) {
    iVar1 = 0;
    *(undefined4 *)(param_1 + 0x548) = 0;
  }
  *(uint *)(param_1 + 0x548) = iVar1 + (uint)*(ushort *)(param_2 + 0x20);
  return;
}
