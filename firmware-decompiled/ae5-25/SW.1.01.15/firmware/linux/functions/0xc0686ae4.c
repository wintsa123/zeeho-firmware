// 功能：IPv4 tunnel协议接收：解析内层协议并交给注册的tunnel handler，未注册/出错则发送ICMP协议不可达并释放skb。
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
