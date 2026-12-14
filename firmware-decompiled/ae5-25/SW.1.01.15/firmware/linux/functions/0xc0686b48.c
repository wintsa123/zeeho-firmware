// 功能：IPv6-in-IPv4 tunnel接收：处理协议41报文，交给tunnel64 handler，失败发送ICMP不可达。
// 名称：tunnel64_rcv
// 地址：0xc0686b48
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 tunnel64_rcv(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;

  uVar3 = *(uint *)(param_1 + 0x54);
  puVar1 = DAT_c0802e5c;
  if ((0x27 < uVar3 - *(int *)(param_1 + 0x58)) ||
     ((0x27 < uVar3 &&
      (iVar2 = __pskb_pull_tail(param_1,(*(int *)(param_1 + 0x58) + 0x28) - uVar3),
      puVar1 = DAT_c0802e5c, iVar2 != 0)))) {
    for (; puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)puVar1[2]) {
      iVar2 = (*(code *)*puVar1)(param_1);
      if (iVar2 == 0) {
        return 0;
      }
    }
    __icmp_send(param_1,3,3,0,param_1 + 0x1c);
  }
  kfree_skb(param_1);
  return 0;
}
