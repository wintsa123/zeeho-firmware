// 功能：实现 cfg80211_conn_failed：处理相关业务逻辑；调用 software_udf、__alloc_skb、genlmsg_put、nla_put、netlink_broadcast，使用字符串 "include/net/genetlink.h"，并访问全局量 DAT_0003540c，根据条件分支处理。
// 名称：cfg80211_conn_failed
// 地址：0x1bfb8
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void cfg80211_conn_failed(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 local_24;

  if (**(int **)(param_1 + 0x1cc) == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x1c08e);
    (*pcVar1)();
  }
  iVar3 = __alloc_skb(0xf50,param_4,0,0xffffffff);
  if (iVar3 != 0) {
    iVar4 = genlmsg_put(iVar3,0,0,&_LANCHOR0,0,0x5b);
    if (iVar4 != 0) {
      local_24 = *(undefined4 *)(param_1 + 0xc0);
      iVar5 = nla_put(iVar3,3,4,&local_24);
      if (((iVar5 == 0) && (iVar5 = nla_put(iVar3,6,6,param_2), iVar5 == 0)) &&
         (local_24 = param_3, iVar5 = nla_put(iVar3,0x9b,4,&local_24), iVar5 == 0)) {
        *(int *)(iVar4 + -0x14) = *(int *)(iVar3 + 0x9c) - (iVar4 + -0x14);
        uVar2 = ___netdev_alloc_skb;
        if (3 < DAT_0003540c) {
          iVar4 = DAT_00035410 + 3;
          *(int *)(iVar3 + 0x28) = iVar4;
          netlink_broadcast(uVar2,iVar3,0,iVar4,param_4);
          return;
        }
        if (_LANCHOR1 == '\0') {
          _LANCHOR1 = 1;
          warn_slowpath_null("include/net/genetlink.h",0x126);
          return;
        }
        return;
      }
      uVar7 = iVar4 - 0x14;
      if (uVar7 != 0) {
        uVar6 = *(uint *)(iVar3 + 0xa8);
        if (uVar7 < uVar6) {
          warn_slowpath_null("include/net/netlink.h",0x216);
          uVar6 = *(uint *)(iVar3 + 0xa8);
        }
        skb_trim(iVar3,uVar7 - uVar6);
      }
    }
    kfree_skb(iVar3);
  }
  return;
}
