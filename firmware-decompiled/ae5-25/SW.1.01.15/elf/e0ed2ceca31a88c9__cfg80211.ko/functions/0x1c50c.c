// 功能：实现 cfg80211_report_wowlan_wakeup：处理相关业务逻辑；调用 software_udf、__alloc_skb、genlmsg_put、nla_put、nla_put_64bit，使用字符串 "include/net/netlink.h"，并访问全局量 LAB_0001c79e，根据条件分支处理。
// 名称：cfg80211_report_wowlan_wakeup
// 地址：0x1c50c
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void cfg80211_report_wowlan_wakeup(int *param_1,char *param_2,undefined4 param_3)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  short *psVar8;
  short *psVar9;
  int *piVar10;
  short *psVar11;
  int iVar12;
  int iVar13;
  short *psVar14;
  short *psVar15;
  int *piVar16;
  undefined4 uVar17;
  int *piVar18;
  int local_30;
  undefined4 local_2c;

  iVar13 = *param_1;
  if (iVar13 == 0) {
LAB_0001c79e:
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x1c79e);
    (*pcVar1)();
  }
  uVar2 = 0xd8;
  if (param_2 != (char *)0x0) {
    uVar2 = *(int *)(param_2 + 0x10) + 0xdbU & 0xfffffffc;
  }
  iVar3 = __alloc_skb(uVar2,param_3,0,0xffffffff);
  if (iVar3 == 0) {
    return;
  }
  iVar4 = genlmsg_put(iVar3,0,0,&_LANCHOR0,0,0x4a);
  if (iVar4 != 0) {
    local_30 = *(int *)(iVar13 + -0x108);
    iVar13 = nla_put(iVar3,1,4,&local_30);
    if (iVar13 == 0) {
      if (*param_1 == 0) goto LAB_0001c79e;
      local_2c = *(undefined4 *)(*param_1 + -0x108);
      local_30 = param_1[5];
      iVar13 = nla_put_64bit(iVar3,0x99,8,&local_30,0xe5);
      if (iVar13 == 0) {
        if (param_1[4] != 0) {
          local_30 = *(int *)(param_1[4] + 0xc0);
          iVar13 = nla_put(iVar3,3,4,&local_30);
          if (iVar13 != 0) goto LAB_0001c792;
        }
        if (param_2 != (char *)0x0) {
          psVar15 = *(short **)(iVar3 + 0x9c);
          iVar13 = nla_put(iVar3,0x75,0);
          if ((((psVar15 == (short *)0x0 || iVar13 < 0) ||
               ((*param_2 != '\0' && (iVar13 = nla_put(iVar3,2,0), iVar13 != 0)))) ||
              (((param_2[1] != '\0' && (iVar13 = nla_put(iVar3,3,0), iVar13 != 0)) ||
               ((((param_2[2] != '\0' && (iVar13 = nla_put(iVar3,6,0), iVar13 != 0)) ||
                 ((param_2[3] != '\0' && (iVar13 = nla_put(iVar3,7,0), iVar13 != 0)))) ||
                ((param_2[4] != '\0' && (iVar13 = nla_put(iVar3,8,0), iVar13 != 0)))))))) ||
             (((param_2[5] != '\0' && (iVar13 = nla_put(iVar3,9,0), iVar13 != 0)) ||
              ((((-1 < *(int *)(param_2 + 0xc) &&
                 (local_30 = *(int *)(param_2 + 0xc), iVar13 = nla_put(iVar3,4,4,&local_30),
                 iVar13 != 0)) ||
                ((param_2[7] != '\0' && (iVar13 = nla_put(iVar3,0xf,0), iVar13 != 0)))) ||
               (((param_2[8] != '\0' && (iVar13 = nla_put(iVar3,0x10,0), iVar13 != 0)) ||
                ((param_2[9] != '\0' && (iVar13 = nla_put(iVar3,0x11,0), iVar13 != 0))))))))))
          goto LAB_0001c792;
          iVar13 = *(int *)(param_2 + 0x18);
          if (iVar13 != 0) {
            if (param_2[6] == '\0') {
              uVar7 = 0xd;
              uVar17 = 0xc;
            }
            else {
              uVar7 = 0xb;
              uVar17 = 10;
            }
            if (*(int *)(param_2 + 0x14) != 0) {
              local_30 = *(int *)(param_2 + 0x14);
              iVar13 = nla_put(iVar3,uVar7,4,&local_30);
              if (iVar13 != 0) goto LAB_0001c792;
              iVar13 = *(int *)(param_2 + 0x18);
            }
            iVar13 = nla_put(iVar3,uVar17,*(undefined4 *)(param_2 + 0x10),iVar13);
            if (iVar13 != 0) goto LAB_0001c792;
          }
          piVar10 = *(int **)(param_2 + 0x1c);
          if (piVar10 != (int *)0x0) {
            psVar9 = *(short **)(iVar3 + 0x9c);
            iVar13 = nla_put(iVar3,0x13,0);
            if (psVar9 == (short *)0x0 || iVar13 < 0) goto LAB_0001c792;
            if (0 < *piVar10) {
              iVar13 = 0;
              piVar16 = piVar10;
              do {
                psVar14 = *(short **)(iVar3 + 0x9c);
                piVar16 = piVar16 + 1;
                iVar12 = *piVar16;
                uVar2 = nla_put(iVar3,iVar13,0);
                uVar2 = uVar2 >> 0x1f;
                if (psVar14 == (short *)0x0) {
                  uVar2 = 1;
                }
                if (uVar2 != 0) break;
                iVar5 = nla_put(iVar3,0x34,*(undefined1 *)(iVar12 + 0x20),iVar12);
                if (iVar5 != 0) {
LAB_0001c908:
                  psVar11 = *(short **)(iVar3 + 0xa8);
joined_r0x0001c916:
                  if (psVar14 < psVar11) {
                    warn_slowpath_null("include/net/netlink.h",0x216);
                    psVar11 = *(short **)(iVar3 + 0xa8);
                  }
                  skb_trim(iVar3,(int)psVar14 - (int)psVar11);
                  break;
                }
                if (*(int *)(iVar12 + 0x24) != 0) {
                  psVar11 = *(short **)(iVar3 + 0x9c);
                  uVar2 = nla_put(iVar3,0x2c,0);
                  uVar2 = uVar2 >> 0x1f;
                  if (psVar11 == (short *)0x0) {
                    uVar2 = 1;
                  }
                  if (uVar2 != 0) goto LAB_0001c908;
                  if (0 < *(int *)(iVar12 + 0x24)) {
                    piVar18 = (int *)(iVar12 + 0x24);
                    iVar5 = 0;
                    do {
                      piVar18 = piVar18 + 1;
                      local_30 = *piVar18;
                      iVar6 = nla_put(iVar3,iVar5,4,&local_30);
                      if (iVar6 != 0) {
                        psVar8 = *(short **)(iVar3 + 0xa8);
                        if (psVar11 < psVar8) {
                          warn_slowpath_null("include/net/netlink.h",0x216);
                          psVar8 = *(short **)(iVar3 + 0xa8);
                        }
                        skb_trim(iVar3,(int)psVar11 - (int)psVar8);
                        psVar11 = *(short **)(iVar3 + 0xa8);
                        goto joined_r0x0001c916;
                      }
                      iVar5 = iVar5 + 1;
                    } while (iVar5 < *(int *)(iVar12 + 0x24));
                  }
                  *psVar11 = (short)*(undefined4 *)(iVar3 + 0x9c) - (short)psVar11;
                }
                iVar13 = iVar13 + 1;
                *psVar14 = (short)*(undefined4 *)(iVar3 + 0x9c) - (short)psVar14;
              } while (iVar13 < *piVar10);
            }
            *psVar9 = (short)*(undefined4 *)(iVar3 + 0x9c) - (short)psVar9;
          }
          *psVar15 = (short)*(undefined4 *)(iVar3 + 0x9c) - (short)psVar15;
        }
        *(int *)(iVar4 + -0x14) = *(int *)(iVar3 + 0x9c) - (iVar4 + -0x14);
        uVar7 = ___netdev_alloc_skb;
        if (3 < DAT_0003540c) {
          iVar13 = DAT_00035410 + 3;
          *(int *)(iVar3 + 0x28) = iVar13;
          netlink_broadcast(uVar7,iVar3,0,iVar13,param_3);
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
LAB_0001c792:
  kfree_skb(iVar3);
  return;
}
