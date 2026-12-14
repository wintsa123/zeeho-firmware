// 功能：构造并发送 IPv6 路由新增/删除的 rtnetlink 通知（RTM_NEWROUTE/DELROUTE）。
// 名称：inet6_rt_notify
// 地址：0xc06a6e34
// 组件：Linux
// 反编译器：Ghidra 12.2

void inet6_rt_notify(undefined4 param_1,undefined4 param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iStack_48;
  undefined4 uStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  iVar5 = param_3[1];
  if (*param_3 == 0) {
    uStack_30 = 0;
  }
  else {
    uStack_30 = *(undefined4 *)(*param_3 + 8);
  }
  uVar4 = 0x2080020;
  if ((*(uint *)(((uint)&iStack_48 & 0xffffe000) + 4) & 0xff00) == 0) {
    uVar3 = 0x24000c0;
  }
  else {
    uVar3 = 0x2080020;
  }
  uStack_2c = param_1;
  iVar1 = __alloc_skb(0x14c,uVar3,0,0xffffffff);
  if (iVar1 == 0) {
    iVar2 = -0x69;
  }
  else {
    iStack_40 = param_3[2];
    uStack_3c = uStack_30;
    uStack_38 = 0;
    uStack_44 = uStack_2c;
    iStack_48 = 0;
    uStack_34 = param_4;
    iVar2 = rt6_fill_node_constprop_0(iVar5,iVar1,param_2);
    if (-1 < iVar2) {
      iStack_48 = *param_3;
      if ((*(uint *)(((uint)&iStack_48 & 0xffffe000) + 4) & 0xff00) == 0) {
        uVar4 = 0x24000c0;
      }
      uStack_44 = uVar4;
      rtnl_notify(iVar1,iVar5,param_3[2],0xb);
      return;
    }
    if (iVar2 == -0x5a) {
      warn_slowpath_null("net/ipv6/route.c",0xd93);
    }
    kfree_skb(iVar1);
  }
  rtnl_set_sk_err(iVar5,0xb,iVar2);
  return;
}
