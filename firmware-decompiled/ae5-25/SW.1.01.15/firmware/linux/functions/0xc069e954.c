// 功能：构造网络命名空间级 IPv6 devconf 的 RTM_NEWNETCONF 消息，将各配置项逐一用 nla_put 填入 skb。
// 名称：inet6_netconf_fill_devconf.constprop.0
// 地址：0xc069e954
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
inet6_netconf_fill_devconf_constprop_0
          (int param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,undefined4 param_5,
          undefined4 param_6,int param_7)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 uStack_24;

  if (*(int *)(param_1 + 0x58) != 0) {
    return 0xffffffa6;
  }
  if (*(int *)(param_1 + 0xa0) - *(int *)(param_1 + 0x9c) < 0x14) {
    return 0xffffffa6;
  }
  piVar1 = (int *)__nlmsg_put(param_1,param_4,param_5,0x50,1,param_6);
  if (piVar1 == (int *)0x0) {
    return 0xffffffa6;
  }
  *(undefined1 *)(piVar1 + 4) = 10;
  uStack_24 = param_2;
  if (param_7 == -1) {
    iVar2 = nla_put(param_1,1,4,&uStack_24);
    if (iVar2 < 0) goto LAB_c069ea1a;
    uStack_24 = *param_3;
    iVar2 = nla_put(param_1,2,4,&uStack_24);
    if (iVar2 < 0) goto LAB_c069ea1a;
    uStack_24 = param_3[0x18];
    iVar2 = nla_put(param_1,5,4,&uStack_24);
    if (iVar2 < 0) goto LAB_c069ea1a;
LAB_c069ea06:
    uStack_24 = param_3[0x17];
    param_7 = 6;
  }
  else {
    iVar2 = nla_put(param_1,1,4,&uStack_24);
    if (iVar2 < 0) goto LAB_c069ea1a;
    if (param_7 == 2) {
      uStack_24 = *param_3;
    }
    else {
      if (param_7 != 5) {
        if (param_7 != 6) goto LAB_c069e9c6;
        goto LAB_c069ea06;
      }
      uStack_24 = param_3[0x18];
    }
  }
  iVar2 = nla_put(param_1,param_7,4,&uStack_24);
  if (-1 < iVar2) {
LAB_c069e9c6:
    *piVar1 = *(int *)(param_1 + 0x9c) - (int)piVar1;
    return 0;
  }
LAB_c069ea1a:
  piVar3 = *(int **)(param_1 + 0xa8);
  if (piVar1 < piVar3) {
    warn_slowpath_null("include/net/netlink.h",0x216);
    piVar3 = *(int **)(param_1 + 0xa8);
  }
  skb_trim(param_1,(int)piVar1 - (int)piVar3);
  return 0xffffffa6;
}
