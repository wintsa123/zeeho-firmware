// 功能：处理 RTM_GETADDR 单条查询：解析地址属性、查找到 inet6_ifaddr 后用 inet6_fill_ifaddr 构造响应并单播给请求方。
// 名称：inet6_rtm_getaddr
// 地址：0xc06a167c
// 组件：Linux
// 反编译器：Ghidra 12.2

int inet6_rtm_getaddr(int param_1,uint *param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  undefined1 auStack_40 [4];
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  undefined4 uStack_34;

  if (0x17 < *param_2) {
    iVar2 = nla_parse(auStack_3c,8,param_2 + 6,*param_2 - 0x18,&DAT_c06fbc04);
    if (iVar2 < 0) {
      return iVar2;
    }
    iVar2 = extract_addr(uStack_38,uStack_34,auStack_40);
    if (iVar2 != 0) {
      uVar4 = 0;
      if (param_2[5] != 0) {
        uVar4 = __dev_get_by_index(&DAT_c082e2c8,param_2[5]);
      }
      iVar2 = ipv6_get_ifaddr(&DAT_c082e2c8,iVar2,uVar4,1);
      if (iVar2 == 0) {
        return -99;
      }
      iVar6 = -0x69;
      iVar3 = __alloc_skb(0x5c,0x24000c0,0,0xffffffff);
      if (iVar3 != 0) {
        iVar6 = inet6_fill_ifaddr(iVar3,iVar2,*(undefined4 *)(param_1 + 0x24),param_2[2],0x14,0);
        if (iVar6 < 0) {
          if (iVar6 == -0x5a) {
            warn_slowpath_null("net/ipv6/addrconf.c",0x131b);
          }
          kfree_skb(iVar3);
        }
        else {
          iVar6 = rtnl_unicast(iVar3,&DAT_c082e2c8,*(undefined4 *)(param_1 + 0x24));
        }
      }
      piVar5 = (int *)(iVar2 + 0x1c);
      HintPreloadData(piVar5);
      do {
        ExclusiveAccess(piVar5);
        iVar3 = *piVar5;
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = iVar3 + -1;
      if (iVar3 + -1 == 0) {
        inet6_ifa_finish_destroy(iVar2);
        return iVar6;
      }
      return iVar6;
    }
  }
  return -0x16;
}
