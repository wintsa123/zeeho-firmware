// 功能：功能未能确认；可见对 __pskb_pull_tail、__icmp_send 的调用。
// 名称：tunnel4_rcv
// 地址：0xc0686ae4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc0686b06) */
/* WARNING: Removing unreachable block (ram,0xc0686b10) */
/* WARNING: Removing unreachable block (ram,0xc0686b02) */

undefined4 tunnel4_rcv(int param_1)

{
  int iVar1;
  uint uVar2;

  uVar2 = *(uint *)(param_1 + 0x54);
  if ((0x13 < uVar2 - *(int *)(param_1 + 0x58)) ||
     ((0x13 < uVar2 &&
      (iVar1 = __pskb_pull_tail(param_1,(*(int *)(param_1 + 0x58) + 0x14) - uVar2), iVar1 != 0)))) {
    __icmp_send(param_1,3,3,0,param_1 + 0x1c);
  }
  kfree_skb(param_1);
  return 0;
}
