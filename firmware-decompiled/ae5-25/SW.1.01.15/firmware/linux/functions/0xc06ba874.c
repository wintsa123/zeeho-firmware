// 功能：IPv6 TCP发送：查或刷新路由后调用ip6_xmit发出skb，失败kfree_skb返回错误。
// 名称：inet6_csk_xmit
// 地址：0xc06ba874
// 组件：Linux
// 反编译器：Ghidra 12.2

uint inet6_csk_xmit(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined1 auStack_60 [32];
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;

  iVar2 = 0;
  if ((1 << (uint)*(byte *)(param_1 + 0x12) & 0xffffefbfU) != 0) {
    iVar2 = *(int *)(param_1 + 0x1c8);
  }
  uVar1 = inet6_csk_route_socket(param_1,auStack_60);
  if (uVar1 < 0xfffff001) {
    *(uint *)(param_2 + 0x48) = uVar1 | 1;
    uStack_40 = *(undefined4 *)(param_1 + 0x24);
    uStack_3c = *(undefined4 *)(param_1 + 0x28);
    uStack_38 = *(undefined4 *)(param_1 + 0x2c);
    uStack_34 = *(undefined4 *)(param_1 + 0x30);
    uVar1 = ip6_xmit(param_1,param_2,auStack_60,*(undefined4 *)(param_1 + 0x140),
                     *(undefined4 *)(iVar2 + 0x5c),*(undefined1 *)(iVar2 + 0x41));
    return uVar1;
  }
  *(uint *)(param_1 + 0x130) = -uVar1;
  *(undefined4 *)(param_1 + 0xf8) = 0;
  *(undefined4 *)(param_1 + 0xfc) = 0;
  kfree_skb(param_2);
  return uVar1;
}
