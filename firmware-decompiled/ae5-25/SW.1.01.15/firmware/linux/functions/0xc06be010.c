// 功能：接收IPv4-in-IPv6隧道报文：ipip6_tunnel_lookup找到隧道，xfrm策略检查后用__iptunnel_pull_header剥离外层并经ip_tunnel_rcv交付。
// 名称：ipip_rcv
// 地址：0xc06be010
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ipip_rcv(int param_1)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  ushort uVar4;
  int iVar5;

  iVar5 = *(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x98);
  iVar5 = ipip6_tunnel_lookup_constprop_0
                    (*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(iVar5 + 0xc),
                     *(undefined4 *)(iVar5 + 0x10));
  if (iVar5 == 0) {
    return 1;
  }
  if ((((*(byte *)(iVar5 + 0x59) & 0xfb) == 0) &&
      (((*(int *)(param_1 + 0x50) == 0 ||
        (uVar1 = *(ushort *)((*(uint *)(param_1 + 0x48) & 0xfffffffe) + 0x30), uVar4 = uVar1 & 4,
        (uVar1 & 4) != 0)) || (iVar2 = __xfrm_policy_check(uVar4,uVar4,param_1,2), iVar2 != 0)))) &&
     (iVar2 = __iptunnel_pull_header(param_1,0,8,0,0), iVar2 == 0)) {
    uVar3 = ip_tunnel_rcv(iVar5,param_1,&DAT_c06fd020,0,1);
    return uVar3;
  }
  kfree_skb(param_1);
  return 0;
}
