// 功能：实现 cfg80211_nan_match：检查条件或比较数据并返回判断结果；调用 software_udf、warn_slowpath_null、__alloc_skb、genlmsg_put、nla_put，使用字符串 "net/wireless/nl80211.c"，并访问全局量 LAB_00019344，根据条件分支处理。
// 名称：cfg80211_nan_match
// 地址：0x1914c
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void cfg80211_nan_match(int *param_1,undefined4 *param_2,undefined4 param_3)

{
  code *pcVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  short *psVar7;
  short *psVar8;
  int local_30;
  undefined4 local_2c;

  iVar6 = *param_1;
  if (iVar6 == 0) {
LAB_00019344:
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x19344);
    (*pcVar1)();
  }
  if (((*(char *)(param_2 + 1) == '\0') || (*(char *)((int)param_2 + 5) == '\0')) ||
     (param_2[2] == 0)) {
    warn_slowpath_null("net/wireless/nl80211.c",0x2b67);
  }
  else {
    iVar3 = __alloc_skb(0xf40,param_3,0,0xffffffff);
    if (iVar3 != 0) {
      iVar4 = genlmsg_put(iVar3,0,0,&_LANCHOR0,0,0x78);
      if (iVar4 != 0) {
        local_30 = *(int *)(iVar6 + -0x108);
        iVar6 = nla_put(iVar3,1,4,&local_30);
        if (iVar6 == 0) {
          if (param_1[4] != 0) {
            local_30 = *(int *)(param_1[4] + 0xc0);
            iVar6 = nla_put(iVar3,3,4,&local_30);
            if (iVar6 != 0) goto LAB_0001920c;
          }
          if (*param_1 == 0) goto LAB_00019344;
          local_2c = *(undefined4 *)(*param_1 + -0x108);
          local_30 = param_1[5];
          iVar6 = nla_put_64bit(iVar3,0x99,8,&local_30,0xe5);
          if (iVar6 == 0) {
            local_30 = param_2[6];
            local_2c = param_2[7];
            iVar6 = nla_put_64bit(iVar3,0x58,8,&local_30,0xe5);
            if ((iVar6 == 0) && (iVar6 = nla_put(iVar3,6,6,param_2[2]), iVar6 == 0)) {
              psVar8 = *(short **)(iVar3 + 0x9c);
              uVar5 = nla_put(iVar3,0xf1,0,0);
              uVar5 = uVar5 >> 0x1f;
              if (psVar8 == (short *)0x0) {
                uVar5 = 1;
              }
              if (uVar5 == 0) {
                psVar7 = *(short **)(iVar3 + 0x9c);
                iVar6 = nla_put(iVar3,1,0);
                if (psVar7 != (short *)0x0 && -1 < iVar6) {
                  local_30 = CONCAT31(local_30._1_3_,*(undefined1 *)(param_2 + 1));
                  iVar6 = nla_put(iVar3,0xf,1,&local_30);
                  if (iVar6 == 0) {
                    *psVar7 = (short)*(undefined4 *)(iVar3 + 0x9c) - (short)psVar7;
                    psVar7 = *(short **)(iVar3 + 0x9c);
                    uVar5 = nla_put(iVar3,2,0);
                    uVar5 = uVar5 >> 0x1f;
                    if (psVar7 == (short *)0x0) {
                      uVar5 = 1;
                    }
                    if (uVar5 == 0) {
                      local_30 = CONCAT31(local_30._1_3_,(char)*param_2);
                      iVar6 = nla_put(iVar3,1,1,&local_30);
                      if (iVar6 == 0) {
                        local_30 = CONCAT31(local_30._1_3_,*(undefined1 *)((int)param_2 + 5));
                        iVar6 = nla_put(iVar3,0xf,1,&local_30);
                        if ((iVar6 == 0) &&
                           (((param_2[4] == 0 || (*(char *)(param_2 + 3) == '\0')) ||
                            (iVar6 = nla_put(iVar3,0xb), iVar6 == 0)))) {
                          *psVar7 = (short)*(undefined4 *)(iVar3 + 0x9c) - (short)psVar7;
                          *psVar8 = (short)*(undefined4 *)(iVar3 + 0x9c) - (short)psVar8;
                          *(int *)(iVar4 + -0x14) = *(int *)(iVar3 + 0x9c) - (iVar4 + -0x14);
                          uVar2 = ___netdev_alloc_skb;
                          if (param_1[0x33] != 0) {
                            netlink_unicast(___netdev_alloc_skb,iVar3,param_1[0x33],0x40);
                            return;
                          }
                          if (5 < DAT_0003540c) {
                            iVar6 = DAT_00035410 + 5;
                            *(int *)(iVar3 + 0x28) = iVar6;
                            netlink_broadcast(uVar2,iVar3,0,iVar6,param_3);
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
                }
              }
            }
          }
        }
      }
LAB_0001920c:
      kfree_skb(iVar3);
      return;
    }
  }
  return;
}
