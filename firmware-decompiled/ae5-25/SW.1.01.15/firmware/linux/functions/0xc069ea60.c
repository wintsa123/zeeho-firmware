// 功能：处理 RTM_GETNETCONF 单条请求：解析属性、按 ifindex 找设备，构造并单播回复该设备的 IPv6 devconf 配置。
// 名称：inet6_netconf_get_devconf
// 地址：0xc069ea60
// 组件：Linux
// 反编译器：Ghidra 12.2

int inet6_netconf_get_devconf(int param_1,uint *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_34 [4];
  int iStack_30;

  if (0x10 < *param_2) {
    iVar1 = nla_parse(auStack_34,6,param_2 + 5,*param_2 - 0x14,&DAT_c06fb60c);
    if (iVar1 < 0) {
      return iVar1;
    }
    if (iStack_30 != 0) {
      iVar1 = *(int *)(iStack_30 + 4);
      if (iVar1 == -2) {
        iVar3 = 0;
      }
      else if (iVar1 == -1) {
        iVar3 = 0;
      }
      else {
        iVar3 = __dev_get_by_index(&DAT_c082e2c8,iVar1);
        if (iVar3 == 0) {
          return -0x16;
        }
        if (*(int *)(iVar3 + 0x1c4) == 0) {
          return -0x16;
        }
        iVar3 = *(int *)(iVar3 + 0x1c4) + 0xa8;
      }
      iVar2 = __alloc_skb(0x34,0x2080020,0,0xffffffff);
      if (iVar2 == 0) {
        return -0x69;
      }
      iVar1 = inet6_netconf_fill_devconf_constprop_0
                        (iVar2,iVar1,iVar3,*(undefined4 *)(param_1 + 0x24),param_2[2],0,0xffffffff);
      if (-1 < iVar1) {
        iVar1 = rtnl_unicast(iVar2,&DAT_c082e2c8,*(undefined4 *)(param_1 + 0x24));
        return iVar1;
      }
      if (iVar1 == -0x5a) {
        warn_slowpath_null("net/ipv6/addrconf.c",0x284);
      }
      kfree_skb(iVar2);
      return iVar1;
    }
  }
  return -0x16;
}
