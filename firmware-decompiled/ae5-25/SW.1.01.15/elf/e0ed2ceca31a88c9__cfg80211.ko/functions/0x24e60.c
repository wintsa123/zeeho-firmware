// 功能：实现 nl80211_dump_scan：解析输入并执行相应处理流程；调用 rtnl_lock、FUN_00024d78、rtnl_unlock、mutex_lock、cfg80211_bss_expire，使用字符串 "include/net/netlink.h"，并访问全局量 LAB_00025030，根据条件分支处理。
// 名称：nl80211_dump_scan
// 地址：0x24e60
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

int nl80211_dump_scan(int param_1,int *param_2)

{
  code *pcVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  int *piVar7;
  short *psVar8;
  int iVar9;
  int iVar10;
  undefined4 local_58;
  undefined4 uStack_54;
  int local_50;
  int local_4c;
  int local_48;
  undefined1 *local_44;
  short *local_40;
  int *local_3c;
  int local_38;
  int *local_34;
  uint local_30;
  uint local_2c;

  iVar10 = param_2[0xc];
  rtnl_lock();
  iVar3 = FUN_00024d78(param_2,&local_38,&local_34);
  if (iVar3 != 0) {
    rtnl_unlock();
    return iVar3;
  }
  mutex_lock(local_34 + 8);
  *(int *)(((uint)&local_58 & 0xffffe000) + 4) =
       *(int *)(((uint)&local_58 & 0xffffe000) + 4) + 0x200;
  cfg80211_bss_expire(local_38);
  param_2[9] = *(int *)(local_38 + 0x84);
  piVar7 = *(int **)(local_38 + 0x78);
  iVar3 = 0;
  if (piVar7 != (int *)(local_38 + 0x78)) {
    local_44 = &_LANCHOR0;
    local_3c = &jiffies;
    local_50 = 0;
    iVar9 = local_38;
    local_48 = iVar10;
    do {
      piVar2 = local_34;
      iVar3 = local_50 + 1;
      if (local_48 < iVar3) {
        local_58 = 2;
        uStack_54 = 0x22;
        local_4c = genlmsg_put(param_1,*(undefined4 *)(*param_2 + 0x24),
                               *(undefined4 *)(param_2[1] + 8),&_LANCHOR0);
        if (local_4c != 0) {
          iVar10 = param_2[9];
          if ((param_2[8] != 0) && (param_2[8] != iVar10)) {
            *(ushort *)((local_4c - *(int *)(local_44 + 4)) + -0xe) =
                 *(ushort *)((local_4c - *(int *)(local_44 + 4)) + -0xe) | 0x10;
            iVar10 = param_2[9];
          }
          param_2[8] = iVar10;
          local_30 = *(uint *)(iVar9 + 0x84);
          iVar10 = nla_put(param_1,0x2e,4,&local_30);
          if (iVar10 == 0) {
            if (piVar2[4] != 0) {
              local_30 = *(uint *)(piVar2[4] + 0xc0);
              iVar10 = nla_put(param_1,3,4,&local_30);
              if (iVar10 != 0) goto LAB_00025030;
            }
            if (*piVar2 == 0) {
                    /* WARNING: Does not return */
              pcVar1 = (code *)software_udf(2,0x251d0);
              (*pcVar1)();
            }
            local_2c = *(uint *)(*piVar2 + -0x108);
            local_58 = 0xe5;
            local_30 = piVar2[5];
            iVar10 = nla_put_64bit(param_1,0x99,8,&local_30);
            if (iVar10 == 0) {
              psVar8 = *(short **)(param_1 + 0x9c);
              local_40 = psVar8;
              uVar4 = nla_put(param_1,0x2f,0,0);
              uVar4 = uVar4 >> 0x1f;
              if (psVar8 == (short *)0x0) {
                uVar4 = 1;
              }
              if (uVar4 == 0) {
                if (piVar7[0x1a] == 0 && (short)piVar7[0x1b] == 0) {
                  iVar10 = piVar7[0x16];
                }
                else {
                  iVar10 = nla_put(param_1,1,6,piVar7 + 0x1a);
                  if (iVar10 != 0) goto LAB_00025030;
                  iVar10 = piVar7[0x16];
                }
                if ((iVar10 == 0) || (iVar10 = nla_put(param_1,0xe,0), iVar10 == 0)) {
                  puVar6 = (uint *)piVar7[0x14];
                  if (puVar6 != (uint *)0x0) {
                    local_30 = *puVar6;
                    local_2c = puVar6[1];
                    local_58 = 0x10;
                    iVar10 = nla_put_64bit(param_1,3,8,&local_30);
                    if ((iVar10 != 0) ||
                       ((puVar6[4] != 0 &&
                        (iVar10 = nla_put(param_1,6,puVar6[4],(int)puVar6 + 0x15), iVar10 != 0))))
                    goto LAB_00025030;
                  }
                  puVar6 = (uint *)piVar7[0x15];
                  if ((puVar6 != (uint *)0x0) && ((char)puVar6[5] != '\0')) {
                    local_30 = *puVar6;
                    local_2c = puVar6[1];
                    local_58 = 0x10;
                    iVar10 = nla_put_64bit(param_1,0xd,8,&local_30);
                    if ((iVar10 != 0) ||
                       ((puVar6[4] != 0 &&
                        (iVar10 = nla_put(param_1,0xb,puVar6[4],(int)puVar6 + 0x15), iVar10 != 0))))
                    goto LAB_00025030;
                  }
                  if ((short)piVar7[0x19] != 0) {
                    local_30 = CONCAT22(local_30._2_2_,(short)piVar7[0x19]);
                    iVar10 = nla_put(param_1,4,2,&local_30);
                    if (iVar10 != 0) goto LAB_00025030;
                  }
                  local_30 = CONCAT22(local_30._2_2_,*(undefined2 *)((int)piVar7 + 0x66));
                  iVar10 = nla_put(param_1,5,2,&local_30);
                  if (iVar10 == 0) {
                    local_30 = (uint)*(ushort *)(piVar7[0x12] + 4);
                    iVar10 = nla_put(param_1,2,4,&local_30);
                    if (iVar10 == 0) {
                      local_30 = piVar7[0x13];
                      iVar10 = nla_put(param_1,0xc,4,&local_30);
                      if (iVar10 == 0) {
                        local_30 = jiffies_to_msecs(*local_3c - piVar7[10]);
                        iVar10 = nla_put(param_1,10,4,&local_30);
                        if (iVar10 == 0) {
                          if (piVar7[0xf] != 0 || piVar7[0xe] != 0) {
                            local_58 = 0x10;
                            local_30 = piVar7[0xe];
                            local_2c = piVar7[0xf];
                            iVar10 = nla_put_64bit(param_1,0x11,8,&local_30);
                            if ((iVar10 != 0) ||
                               (iVar10 = nla_put(param_1,0x12,6,piVar7 + 0x10), iVar10 != 0))
                            goto LAB_00025030;
                          }
                          if (piVar7[9] != 0 || piVar7[8] != 0) {
                            local_58 = 0x10;
                            local_30 = piVar7[8];
                            local_2c = piVar7[9];
                            iVar10 = nla_put_64bit(param_1,0xf,8,&local_30);
                            if (iVar10 != 0) goto LAB_00025030;
                          }
                          if (*(int *)(iVar9 + 0x17c) == 1) {
                            local_30 = piVar7[0x18];
                            iVar10 = nla_put(param_1,7,4,&local_30);
joined_r0x00025244:
                            if (iVar10 != 0) goto LAB_00025030;
                          }
                          else if (*(int *)(iVar9 + 0x17c) == 2) {
                            local_30 = CONCAT31(local_30._1_3_,(char)piVar7[0x18]);
                            iVar10 = nla_put(param_1,8,1,&local_30);
                            goto joined_r0x00025244;
                          }
                          iVar10 = piVar2[1];
                          if ((iVar10 == 2) || (iVar10 == 8)) {
                            if (piVar7 == (int *)piVar2[0x23]) {
                              local_30 = 1;
                              iVar10 = nla_put(param_1,9,4,&local_30);
                              goto joined_r0x00025290;
                            }
                          }
                          else if ((iVar10 == 1) && (piVar7 == (int *)piVar2[0x23])) {
                            local_30 = 2;
                            iVar10 = nla_put(param_1,9,4,&local_30);
joined_r0x00025290:
                            if (iVar10 != 0) goto LAB_00025030;
                          }
                          *local_40 = (short)*(undefined4 *)(param_1 + 0x9c) - (short)local_40;
                          *(int *)(local_4c + -0x14) = *(int *)(param_1 + 0x9c) - (local_4c + -0x14)
                          ;
                          iVar9 = local_38;
                          goto LAB_00025132;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
LAB_00025030:
          uVar4 = local_4c - 0x14;
          if (uVar4 != 0) {
            uVar5 = *(uint *)(param_1 + 0xa8);
            if (uVar4 < uVar5) {
              warn_slowpath_null("include/net/netlink.h",0x216);
              uVar5 = *(uint *)(param_1 + 0xa8);
            }
            skb_trim(param_1,uVar4 - uVar5);
          }
        }
        goto LAB_00025048;
      }
LAB_00025132:
      piVar7 = (int *)*piVar7;
      local_50 = iVar3;
    } while (piVar7 != (int *)(iVar9 + 0x78));
  }
  local_50 = iVar3;
LAB_00025048:
  __local_bh_enable_ip(0x25048,0x200);
  mutex_unlock(local_34 + 8);
  param_2[0xc] = local_50;
  rtnl_unlock();
  return *(int *)(param_1 + 0x54);
}
