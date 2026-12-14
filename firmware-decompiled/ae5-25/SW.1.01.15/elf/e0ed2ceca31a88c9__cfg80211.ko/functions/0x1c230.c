// 功能：实现 cfg80211_mgmt_tx_status：处理相关业务逻辑；调用 __alloc_skb、genlmsg_put、nla_put、software_udf、nla_put_64bit，使用字符串 "include/net/genetlink.h"，并访问全局量 LAB_0001c368，根据条件分支处理。
// 名称：cfg80211_mgmt_tx_status
// 地址：0x1c230
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void cfg80211_mgmt_tx_status
               (int *param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5,
               int param_6,char param_7,undefined4 param_8)

{
  code *pcVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int local_30;
  undefined4 local_2c;

  iVar7 = *param_1;
  if (iVar7 == 0) goto LAB_0001c368;
  iVar8 = param_1[4];
  iVar3 = __alloc_skb(param_6 + 0x77U & 0xfffffffc,param_8,0,0xffffffff);
  if (iVar3 == 0) {
    return;
  }
  iVar4 = genlmsg_put(iVar3,0,0,&_LANCHOR0,0,0x3c);
  if (iVar4 == 0) goto LAB_0001c2f2;
  local_30 = *(int *)(iVar7 + -0x108);
  iVar7 = nla_put(iVar3,1,4,&local_30);
  if (iVar7 == 0) {
    if (iVar8 != 0) {
      local_30 = *(int *)(iVar8 + 0xc0);
      iVar7 = nla_put(iVar3,3,4,&local_30);
      if (iVar7 != 0) goto LAB_0001c2de;
    }
    if (*param_1 == 0) {
LAB_0001c368:
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0x1c368);
      (*pcVar1)();
    }
    local_2c = *(undefined4 *)(*param_1 + -0x108);
    local_30 = param_1[5];
    iVar7 = nla_put_64bit(iVar3,0x99,8,&local_30,0xe5);
    if ((((iVar7 == 0) && (iVar7 = nla_put(iVar3,0x33,param_6,param_5), iVar7 == 0)) &&
        (local_30 = param_3, local_2c = param_4, iVar7 = nla_put_64bit(iVar3,0x58,8,&local_30,0xe5),
        iVar7 == 0)) && ((param_7 == '\0' || (iVar7 = nla_put(iVar3,0x5c,0,0), iVar7 == 0)))) {
      *(int *)(iVar4 + -0x14) = *(int *)(iVar3 + 0x9c) - (iVar4 + -0x14);
      uVar2 = ___netdev_alloc_skb;
      if (3 < DAT_0003540c) {
        iVar7 = DAT_00035410 + 3;
        *(int *)(iVar3 + 0x28) = iVar7;
        netlink_broadcast(uVar2,iVar3,0,iVar7,param_8);
        return;
      }
      if (_LANCHOR1 == '\0') {
        _LANCHOR1 = 1;
        warn_slowpath_null("include/net/genetlink.h",0x126);
        return;
      }
      return;
    }
  }
LAB_0001c2de:
  uVar6 = iVar4 - 0x14;
  if (uVar6 != 0) {
    uVar5 = *(uint *)(iVar3 + 0xa8);
    if (uVar6 < uVar5) {
      warn_slowpath_null("include/net/netlink.h",0x216);
      uVar5 = *(uint *)(iVar3 + 0xa8);
    }
    skb_trim(iVar3,uVar6 - uVar5);
  }
LAB_0001c2f2:
  kfree_skb(iVar3);
  return;
}
