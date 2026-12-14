// 功能：实现 nl80211_send_disconnected：设置、写入或发送数据；调用 __alloc_skb、genlmsg_put、nla_put、netlink_broadcast、warn_slowpath_null，使用字符串 "include/net/genetlink.h"，并访问全局量 LAB_00027038，根据条件分支处理。
// 名称：nl80211_send_disconnected
// 地址：0x26fc8
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void nl80211_send_disconnected
               (int param_1,int param_2,int param_3,int param_4,int param_5,byte param_6)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  byte bVar6;
  uint uVar7;
  undefined4 local_2c [2];

  iVar2 = __alloc_skb(param_5 + 0x77U & 0xfffffffc,0x24000c0,0,0xffffffff);
  if (iVar2 == 0) {
    return;
  }
  iVar3 = genlmsg_put(iVar2,0,0,&_LANCHOR0,0,0x30);
  if (iVar3 == 0) goto LAB_00027038;
  local_2c[0] = *(undefined4 *)(param_1 + 0x38);
  iVar4 = nla_put(iVar2,1,4,local_2c);
  if (iVar4 == 0) {
    local_2c[0] = *(undefined4 *)(param_2 + 0xc0);
    iVar4 = nla_put(iVar2,3,4,local_2c);
    if (iVar4 == 0) {
      if (param_3 == 0) {
        bVar6 = 0;
      }
      else {
        bVar6 = param_6 & 1;
      }
      if (bVar6 == 0) {
        if (param_6 != 0) {
LAB_000270dc:
          iVar4 = nla_put(iVar2,0x47,0);
          if (iVar4 != 0) goto LAB_00027024;
        }
        if ((param_4 == 0) || (iVar4 = nla_put(iVar2,0x2a,param_5,param_4), iVar4 == 0)) {
          *(int *)(iVar3 + -0x14) = *(int *)(iVar2 + 0x9c) - (iVar3 + -0x14);
          uVar1 = ___netdev_alloc_skb;
          if (3 < DAT_0003540c) {
            iVar3 = DAT_00035410 + 3;
            *(int *)(iVar2 + 0x28) = iVar3;
            netlink_broadcast(uVar1,iVar2,0,iVar3,0x24000c0);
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
      else {
        local_2c[0] = CONCAT22(local_2c[0]._2_2_,(short)param_3);
        iVar4 = nla_put(iVar2,0x36,2,local_2c);
        if (iVar4 == 0) goto LAB_000270dc;
      }
    }
  }
LAB_00027024:
  uVar7 = iVar3 - 0x14;
  if (uVar7 != 0) {
    uVar5 = *(uint *)(iVar2 + 0xa8);
    if (uVar7 < uVar5) {
      warn_slowpath_null("include/net/netlink.h",0x216);
      uVar5 = *(uint *)(iVar2 + 0xa8);
    }
    skb_trim(iVar2,uVar7 - uVar5);
  }
LAB_00027038:
  kfree_skb(iVar2);
  return;
}
