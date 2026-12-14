// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 __alloc_skb、genlmsg_put、nla_put、netlink_broadcast、warn_slowpath_null，使用字符串 "include/net/genetlink.h"，并访问全局量 LAB_0001bc9a，根据条件分支处理。
// 名称：FUN_0001bbfc
// 地址：0x1bbfc
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0001bbfc(int param_1,int param_2,undefined4 param_3,int param_4,undefined1 param_5,
                 undefined4 param_6,int param_7)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  short *psVar7;
  undefined4 local_24 [2];

  iVar2 = __alloc_skb(param_4 + 0x77U & 0xfffffffc,param_6,0,0xffffffff);
  if (iVar2 == 0) {
    return;
  }
  iVar3 = genlmsg_put(iVar2,0,0,&_LANCHOR0,0,param_5);
  if (iVar3 != 0) {
    local_24[0] = *(undefined4 *)(param_1 + 0x38);
    iVar4 = nla_put(iVar2,1,4,local_24);
    if (iVar4 == 0) {
      local_24[0] = *(undefined4 *)(param_2 + 0xc0);
      iVar4 = nla_put(iVar2,3,4,local_24);
      if ((iVar4 == 0) && (iVar4 = nla_put(iVar2,0x33,param_4,param_3), iVar4 == 0)) {
        if (param_7 < 0) {
LAB_0001bc9a:
          *(int *)(iVar3 + -0x14) = *(int *)(iVar2 + 0x9c) - (iVar3 + -0x14);
          uVar1 = ___netdev_alloc_skb;
          if (3 < DAT_0003540c) {
            iVar3 = DAT_00035410 + 3;
            *(int *)(iVar2 + 0x28) = iVar3;
            netlink_broadcast(uVar1,iVar2,0,iVar3,param_6);
            return;
          }
          if (_LANCHOR1 == '\0') {
            _LANCHOR1 = 1;
            warn_slowpath_null("include/net/genetlink.h",0x126);
            return;
          }
          return;
        }
        psVar7 = *(short **)(iVar2 + 0x9c);
        uVar6 = nla_put(iVar2,0x81,0,0);
        uVar6 = uVar6 >> 0x1f;
        if (psVar7 == (short *)0x0) {
          uVar6 = 1;
        }
        if (uVar6 == 0) {
          local_24[0] = CONCAT31(local_24[0]._1_3_,(char)param_7);
          iVar4 = nla_put(iVar2,1,1,local_24);
          if (iVar4 == 0) {
            *psVar7 = (short)*(undefined4 *)(iVar2 + 0x9c) - (short)psVar7;
            goto LAB_0001bc9a;
          }
        }
      }
    }
    uVar6 = iVar3 - 0x14;
    if (uVar6 != 0) {
      uVar5 = *(uint *)(iVar2 + 0xa8);
      if (uVar6 < uVar5) {
        warn_slowpath_null("include/net/netlink.h",0x216);
        uVar5 = *(uint *)(iVar2 + 0xa8);
      }
      skb_trim(iVar2,uVar6 - uVar5);
    }
  }
  kfree_skb(iVar2);
  return;
}
