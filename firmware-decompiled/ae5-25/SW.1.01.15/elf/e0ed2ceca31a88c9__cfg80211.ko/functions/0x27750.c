// 功能：实现 nl80211_send_ap_stopped：设置、写入或发送数据；调用 software_udf、__alloc_skb、genlmsg_put、nla_put、nla_put_64bit，使用字符串 "include/net/genetlink.h"，并访问全局量 LAB_0002782e，根据条件分支处理。
// 名称：nl80211_send_ap_stopped
// 地址：0x27750
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void nl80211_send_ap_stopped(int *param_1)

{
  code *pcVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_28;
  undefined4 local_24;

  iVar5 = *param_1;
  if (iVar5 == 0) {
LAB_0002782e:
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x2782e);
    (*pcVar1)();
  }
  iVar3 = __alloc_skb(0xf40,0x24000c0,0,0xffffffff);
  if (iVar3 != 0) {
    iVar4 = genlmsg_put(iVar3,0,0,&_LANCHOR0,0,0x10);
    if (iVar4 != 0) {
      local_28 = *(int *)(iVar5 + -0x108);
      iVar5 = nla_put(iVar3,1,4,&local_28);
      if (iVar5 == 0) {
        local_28 = *(int *)(param_1[4] + 0xc0);
        iVar5 = nla_put(iVar3,3,4,&local_28);
        if (iVar5 == 0) {
          if (*param_1 == 0) goto LAB_0002782e;
          local_24 = *(undefined4 *)(*param_1 + -0x108);
          local_28 = param_1[5];
          iVar5 = nla_put_64bit(iVar3,0x99,8,&local_28,0xe5);
          if (iVar5 == 0) {
            *(int *)(iVar4 + -0x14) = *(int *)(iVar3 + 0x9c) - (iVar4 + -0x14);
            uVar2 = ___netdev_alloc_skb;
            if (3 < DAT_0003540c) {
              iVar5 = DAT_00035410 + 3;
              *(int *)(iVar3 + 0x28) = iVar5;
              netlink_broadcast(uVar2,iVar3,0,iVar5,0x24000c0);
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
    }
    kfree_skb(iVar3);
  }
  return;
}
