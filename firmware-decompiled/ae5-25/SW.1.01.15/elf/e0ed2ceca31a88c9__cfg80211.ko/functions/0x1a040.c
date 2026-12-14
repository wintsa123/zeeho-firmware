// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 __alloc_skb、genlmsg_put、nla_put、software_udf、nla_put_64bit，使用字符串 "include/net/genetlink.h"，并访问全局量 LAB_0001a0ea，根据条件分支处理。
// 名称：FUN_0001a040
// 地址：0x1a040
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0001a040(uint param_1,int param_2,int *param_3,undefined4 param_4,uint param_5,
                 undefined4 param_6,int param_7,uint param_8,undefined4 param_9)

{
  code *pcVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint local_20;
  undefined4 local_1c;

  iVar3 = __alloc_skb(0xf40,param_9,0,0xffffffff);
  if (iVar3 == 0) {
    return;
  }
  iVar4 = genlmsg_put(iVar3,0,0,&_LANCHOR0,0,param_1 & 0xff);
  if (iVar4 == 0) goto LAB_0001a0ea;
  local_20 = *(uint *)(param_2 + 0x38);
  iVar5 = nla_put(iVar3,1,4,&local_20);
  if (iVar5 == 0) {
    if (param_3[4] != 0) {
      local_20 = *(uint *)(param_3[4] + 0xc0);
      iVar5 = nla_put(iVar3,3,4,&local_20);
      if (iVar5 != 0) goto LAB_0001a0d6;
    }
    if (*param_3 == 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0x1a192);
      (*pcVar1)();
    }
    local_1c = *(undefined4 *)(*param_3 + -0x108);
    local_20 = param_3[5];
    iVar5 = nla_put_64bit(iVar3,0x99,8,&local_20,0xe5);
    if (iVar5 == 0) {
      local_20 = (uint)*(ushort *)(param_7 + 4);
      uVar7 = nla_put(iVar3,0x26,4,&local_20);
      if ((uVar7 == 0) && (local_20 = uVar7, iVar5 = nla_put(iVar3,0x27,4,&local_20), iVar5 == 0)) {
        local_20 = param_5;
        local_1c = param_6;
        iVar5 = nla_put_64bit(iVar3,0x58,8,&local_20,0xe5);
        if (iVar5 == 0) {
          if (param_1 != 0x37) {
LAB_0001a140:
            *(int *)(iVar4 + -0x14) = *(int *)(iVar3 + 0x9c) - (iVar4 + -0x14);
            uVar2 = ___netdev_alloc_skb;
            if (3 < DAT_0003540c) {
              iVar4 = DAT_00035410 + 3;
              *(int *)(iVar3 + 0x28) = iVar4;
              netlink_broadcast(uVar2,iVar3,0,iVar4,param_9);
              return;
            }
            if (_LANCHOR1 == '\0') {
              _LANCHOR1 = 1;
              warn_slowpath_null("include/net/genetlink.h",0x126);
              return;
            }
            return;
          }
          local_20 = param_8;
          iVar5 = nla_put(iVar3,0x57,4,&local_20);
          if (iVar5 == 0) goto LAB_0001a140;
        }
      }
    }
  }
LAB_0001a0d6:
  uVar7 = iVar4 - 0x14;
  if (uVar7 != 0) {
    uVar6 = *(uint *)(iVar3 + 0xa8);
    if (uVar7 < uVar6) {
      warn_slowpath_null("include/net/netlink.h",0x216);
      uVar6 = *(uint *)(iVar3 + 0xa8);
    }
    skb_trim(iVar3,uVar7 - uVar6);
  }
LAB_0001a0ea:
  kfree_skb(iVar3);
  return;
}
