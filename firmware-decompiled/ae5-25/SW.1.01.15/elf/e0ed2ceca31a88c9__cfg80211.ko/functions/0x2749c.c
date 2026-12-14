// 功能：实现 nl80211_send_mgmt：设置、写入或发送数据；调用 __alloc_skb、genlmsg_put、kfree_skb、nla_put、software_udf，使用字符串 "include/net/netlink.h"，并访问全局量 LAB_000275a8，根据条件分支处理。
// 名称：nl80211_send_mgmt
// 地址：0x2749c
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint nl80211_send_mgmt(int param_1,int *param_2,undefined4 param_3,int param_4,int param_5,
                      undefined4 param_6,int param_7,int param_8,undefined4 param_9)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int local_30;
  undefined4 local_2c;

  iVar7 = param_2[4];
  iVar2 = __alloc_skb(param_7 + 0x77U & 0xfffffffc,param_9,0,0xffffffff);
  if (iVar2 == 0) {
    return 0xfffffff4;
  }
  iVar3 = genlmsg_put(iVar2,0,0,&_LANCHOR0,0,0x3b);
  if (iVar3 == 0) {
    kfree_skb(iVar2);
    return 0xfffffff4;
  }
  local_30 = *(int *)(param_1 + 0x38);
  iVar4 = nla_put(iVar2,1,4,&local_30);
  if (iVar4 == 0) {
    if (iVar7 != 0) {
      local_30 = *(int *)(iVar7 + 0xc0);
      iVar7 = nla_put(iVar2,3,4,&local_30);
      if (iVar7 != 0) goto LAB_000275a8;
    }
    if (*param_2 == 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0x275de);
      (*pcVar1)();
    }
    local_2c = *(undefined4 *)(*param_2 + -0x108);
    local_30 = param_2[5];
    iVar7 = nla_put_64bit(iVar2,0x99,8,&local_30,0xe5);
    if ((iVar7 == 0) && (local_30 = param_4, iVar7 = nla_put(iVar2,0x26,4,&local_30), iVar7 == 0)) {
      if (param_5 != 0) {
        local_30 = param_5;
        iVar7 = nla_put(iVar2,0x97,4,&local_30);
        if (iVar7 != 0) goto LAB_000275a8;
      }
      iVar7 = nla_put(iVar2,0x33,param_7,param_6);
      if (iVar7 == 0) {
        if (param_8 != 0) {
          local_30 = param_8;
          iVar7 = nla_put(iVar2,0xbc,4,&local_30);
          if (iVar7 != 0) goto LAB_000275a8;
        }
        *(int *)(iVar3 + -0x14) = *(int *)(iVar2 + 0x9c) - (iVar3 + -0x14);
        uVar5 = netlink_unicast(___netdev_alloc_skb,iVar2,param_3,0x40);
        return uVar5 & (int)uVar5 >> 0x1f;
      }
    }
  }
LAB_000275a8:
  uVar5 = iVar3 - 0x14;
  if (uVar5 != 0) {
    uVar6 = *(uint *)(iVar2 + 0xa8);
    if (uVar5 < uVar6) {
      warn_slowpath_null("include/net/netlink.h",0x216);
      uVar6 = *(uint *)(iVar2 + 0xa8);
    }
    skb_trim(iVar2,uVar5 - uVar6);
  }
  kfree_skb(iVar2);
  return 0xffffff97;
}
