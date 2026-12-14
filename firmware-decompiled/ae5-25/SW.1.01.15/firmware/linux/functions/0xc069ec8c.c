// 功能：IPv6 devconf 某项变化时构造 RTM_NEWNETCONF 通知并发送到 RTNLGRP_IPV6_NETCONF 组播组，特定命名空间可改为单播通知。
// 名称：inet6_netconf_notify_devconf
// 地址：0xc069ec8c
// 组件：Linux
// 反编译器：Ghidra 12.2

void inet6_netconf_notify_devconf
               (undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  if (param_2 == -1) {
    iVar2 = 0x1c;
  }
  else {
    if ((param_2 == 2) || (param_2 == 5)) {
      iVar2 = 0x14;
      goto LAB_c069ecae;
    }
    iVar2 = 0xc;
    if (param_2 != 6) goto LAB_c069ecae;
  }
  iVar2 = iVar2 + 8;
LAB_c069ecae:
  iVar2 = __alloc_skb(iVar2 + 0x10,0x24000c0,0,0xffffffff);
  if (iVar2 == 0) {
    iVar1 = -0x69;
  }
  else {
    iVar1 = inet6_netconf_fill_devconf_constprop_0(iVar2,param_3,param_4,0,0,0,param_2);
    if (-1 < iVar1) {
      rtnl_notify(iVar2,param_1,0,0x19,0,0x24000c0);
      return;
    }
    if (iVar1 == -0x5a) {
      warn_slowpath_null("net/ipv6/addrconf.c",0x23f);
    }
    kfree_skb(iVar2);
  }
  rtnl_set_sk_err(param_1,0x19,iVar1);
  return;
}
