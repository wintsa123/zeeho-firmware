// 功能：实现 cfg80211_pmksa_candidate_notify：处理相关业务逻辑；调用 func_0x0002271c、__alloc_skb、genlmsg_put、nla_put、netlink_broadcast，使用字符串 "include/net/genetlink.h"，并访问全局量 DAT_0003540c，根据条件分支处理。
// 名称：cfg80211_pmksa_candidate_notify
// 地址：0x23040
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void cfg80211_pmksa_candidate_notify
               (int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  short *psVar6;
  int iVar7;
  undefined4 local_24;

  iVar7 = **(int **)(param_1 + 0x1cc);
  if (iVar7 == 0) {
    func_0x0002271c();
    return;
  }
  iVar2 = __alloc_skb(0xf40,param_5,0,0xffffffff);
  if (iVar2 != 0) {
    iVar3 = genlmsg_put(iVar2,0,0,&_LANCHOR0,0,0x50);
    if (iVar3 != 0) {
      local_24 = *(undefined4 *)(iVar7 + -0x108);
      iVar7 = nla_put(iVar2,1,4,&local_24);
      if (iVar7 == 0) {
        local_24 = *(undefined4 *)(param_1 + 0xc0);
        iVar7 = nla_put(iVar2,3,4,&local_24);
        if (iVar7 == 0) {
          psVar6 = *(short **)(iVar2 + 0x9c);
          uVar5 = nla_put(iVar2,0x86,0,0);
          uVar5 = uVar5 >> 0x1f;
          if (psVar6 == (short *)0x0) {
            uVar5 = 1;
          }
          if ((((uVar5 == 0) &&
               (local_24 = param_2, iVar7 = nla_put(iVar2,1,4,&local_24), iVar7 == 0)) &&
              (iVar7 = nla_put(iVar2,2,6,param_3), iVar7 == 0)) &&
             ((param_4 == 0 || (iVar7 = nla_put(iVar2,3,0,0), iVar7 == 0)))) {
            *psVar6 = (short)*(undefined4 *)(iVar2 + 0x9c) - (short)psVar6;
            *(int *)(iVar3 + -0x14) = *(int *)(iVar2 + 0x9c) - (iVar3 + -0x14);
            uVar1 = ___netdev_alloc_skb;
            if (3 < DAT_0003540c) {
              iVar7 = DAT_00035410 + 3;
              *(int *)(iVar2 + 0x28) = iVar7;
              netlink_broadcast(uVar1,iVar2,0,iVar7,param_5);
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
      }
      uVar5 = iVar3 - 0x14;
      if (uVar5 != 0) {
        uVar4 = *(uint *)(iVar2 + 0xa8);
        if (uVar5 < uVar4) {
          warn_slowpath_null("include/net/netlink.h",0x216);
          uVar4 = *(uint *)(iVar2 + 0xa8);
        }
        skb_trim(iVar2,uVar5 - uVar4);
      }
    }
    kfree_skb(iVar2);
  }
  return;
}
