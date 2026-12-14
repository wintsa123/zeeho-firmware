// 功能：实现 nl80211_vendor_cmd_dump：输出日志或调试信息；调用 rtnl_lock、nla_parse、FUN_00024968、FUN_000241b0、genlmsg_put，使用字符串 "include/net/netlink.h"，并访问全局量 DAT_000353cc，根据条件分支处理。
// 名称：nl80211_vendor_cmd_dump
// 地址：0x24a30
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

uint nl80211_vendor_cmd_dump(int param_1,int *param_2)

{
  code *pcVar1;
  int *piVar2;
  int iVar3;
  ushort *puVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  uint uVar10;
  short *psVar11;
  int local_38;
  ushort *local_34;
  int local_30;
  undefined4 local_2c;

  rtnl_lock();
  if (param_2[10] == 0) {
    uVar6 = *(uint *)param_2[1];
    if (DAT_000353cc + 0x14U <= uVar6) {
      uVar10 = DAT_000353cc + 7U & 0xfffffffc;
      uVar6 = nla_parse(DAT_000353fc,DAT_000353e4,param_2[1] + uVar10 + 0x10,
                        (uVar6 - uVar10) + -0x10,&DAT_0002da90);
      if (uVar6 != 0) goto LAB_00024c52;
      if ((*(int *)(DAT_000353fc + 0x30c) != 0) && (*(int *)(DAT_000353fc + 0x310) != 0)) {
        piVar2 = (int *)FUN_00024968();
        if ((int *)0xfffff000 < piVar2) {
          piVar2 = (int *)0x0;
        }
        uVar6 = FUN_000241b0(DAT_000353fc);
        if (uVar6 < 0xfffff001) {
          if (*(int *)(uVar6 + 0x378) != 0) {
            iVar3 = *(int *)(uVar6 + 0x370);
            iVar5 = 0;
            iVar7 = 0;
            do {
              if ((*(int *)(*(int *)(DAT_000353fc + 0x30c) + 4) == *(int *)(iVar3 + iVar7)) &&
                 (*(int *)(*(int *)(DAT_000353fc + 0x310) + 4) == *(int *)(iVar3 + 4 + iVar7))) {
                if (*(int *)(iVar3 + iVar7 + 0x10) != 0) {
                  puVar4 = *(ushort **)(DAT_000353fc + 0x314);
                  if (puVar4 == (ushort *)0x0) {
                    local_38 = 0;
                    local_34 = (ushort *)0x0;
                  }
                  else {
                    local_34 = puVar4 + 2;
                    local_38 = *puVar4 - 4;
                  }
                  param_2[10] = *(int *)(uVar6 + 0x38) + 1;
                  iVar3 = 0;
                  if (piVar2 != (int *)0x0) {
                    iVar3 = piVar2[5] + 1;
                  }
                  param_2[0xb] = iVar3;
                  param_2[0xc] = iVar5;
                  param_2[0xd] = (int)local_34;
                  param_2[0xe] = local_38;
                  goto LAB_00024b38;
                }
                break;
              }
              iVar5 = iVar5 + 1;
              iVar7 = iVar7 + 0x14;
            } while (iVar5 != *(int *)(uVar6 + 0x378));
          }
          uVar6 = 0xffffffa1;
          goto LAB_00024c52;
        }
        if (uVar6 != 0) goto LAB_00024c52;
LAB_00024ccc:
        local_34 = (ushort *)param_2[0xd];
        local_38 = param_2[0xe];
        iVar7 = param_2[0xc] * 0x14;
LAB_00024b38:
        iVar7 = *(int *)(uVar6 + 0x370) + iVar7;
        uVar8 = *(uint *)(iVar7 + 8);
        uVar10 = uVar6;
        if ((uVar8 & 3) == 0) goto LAB_00024b72;
        if (piVar2 != (int *)0x0) {
          if ((int)(uVar8 << 0x1e) < 0) {
            iVar5 = piVar2[4];
            if (iVar5 == 0) goto LAB_00024d1c;
            if (-1 < (int)(uVar8 << 0x1d)) goto LAB_00024b72;
LAB_00024b5e:
            if (*(int *)(iVar5 + 0x30) << 0x1f < 0) {
LAB_00024b72:
              do {
                iVar5 = genlmsg_put(param_1,*(undefined4 *)(*param_2 + 0x24),
                                    *(undefined4 *)(param_2[1] + 8),&_LANCHOR0,2,0x67);
                if (iVar5 == 0) {
LAB_00024c86:
                  uVar6 = *(uint *)(param_1 + 0x54);
                  rtnl_unlock();
                  return uVar6;
                }
                local_30 = *(int *)(uVar10 + 0x38);
                iVar3 = nla_put(param_1,1,4,&local_30);
                if (iVar3 != 0) {
LAB_00024c6e:
                  uVar6 = iVar5 - 0x14;
                  if (uVar6 != 0) {
                    uVar10 = *(uint *)(param_1 + 0xa8);
                    if (uVar6 < uVar10) {
                      warn_slowpath_null("include/net/netlink.h",0x216);
                      uVar10 = *(uint *)(param_1 + 0xa8);
                    }
                    skb_trim(param_1,uVar6 - uVar10);
                  }
                  goto LAB_00024c86;
                }
                if (piVar2 != (int *)0x0) {
                  if (*piVar2 == 0) {
                    /* WARNING: Does not return */
                    pcVar1 = (code *)software_udf(2,0x24d22);
                    (*pcVar1)();
                  }
                  local_2c = *(undefined4 *)(*piVar2 + -0x108);
                  local_30 = piVar2[5];
                  iVar3 = nla_put_64bit(param_1,0x99,8,&local_30,0xe5);
                  if (iVar3 != 0) goto LAB_00024c6e;
                }
                psVar11 = *(short **)(param_1 + 0x9c);
                uVar6 = nla_put(param_1,0xc5,0);
                uVar6 = uVar6 >> 0x1f;
                if (psVar11 == (short *)0x0) {
                  uVar6 = 1;
                }
                if (uVar6 != 0) goto LAB_00024c6e;
                uVar6 = (**(code **)(iVar7 + 0x10))
                                  (uVar10 + 0x140,piVar2,param_1,local_34,local_38,param_2 + 0xf);
                *psVar11 = (short)*(undefined4 *)(param_1 + 0x9c) - (short)psVar11;
                if (uVar6 == 0xffffff97 || uVar6 == 0xfffffffe) goto LAB_00024c6e;
                if (uVar6 != 0) {
                  uVar10 = iVar5 - 0x14;
                  if (uVar10 != 0) {
                    uVar8 = *(uint *)(param_1 + 0xa8);
                    if (uVar10 < uVar8) {
                      warn_slowpath_null("include/net/netlink.h",0x216);
                      uVar8 = *(uint *)(param_1 + 0xa8);
                    }
                    skb_trim(param_1,uVar10 - uVar8);
                  }
                  goto LAB_00024c52;
                }
                *(int *)(iVar5 + -0x14) = *(int *)(param_1 + 0x9c) - (iVar5 + -0x14);
              } while( true );
            }
          }
          else {
            if (-1 < (int)(uVar8 << 0x1d)) goto LAB_00024b72;
            iVar5 = piVar2[4];
            if (iVar5 != 0) goto LAB_00024b5e;
            if (*(char *)((int)piVar2 + 0x2d) != '\0') goto LAB_00024b72;
          }
          uVar6 = 0xffffff9c;
          goto LAB_00024c52;
        }
      }
    }
  }
  else {
    iVar7 = wiphy_idx_to_wiphy(param_2[10] + -1);
    if (iVar7 == 0) {
      uVar6 = 0xffffffed;
      goto LAB_00024c52;
    }
    uVar6 = iVar7 - 0x140;
    if (param_2[0xb] == 0) {
      iVar5 = param_2[0xc];
      iVar7 = *(int *)(iVar7 + 0x230);
    }
    else {
      piVar9 = *(int **)(iVar7 + 0x220);
      if ((int *)(iVar7 + 0x220) != piVar9) {
        do {
          piVar2 = piVar9 + -2;
          if (piVar9[3] == param_2[0xb] + -1) goto LAB_00024ccc;
          piVar9 = (int *)*piVar9;
        } while ((int *)(iVar7 + 0x220) != piVar9);
      }
      iVar7 = *(int *)(iVar7 + 0x230);
      iVar5 = param_2[0xc];
    }
    iVar7 = iVar5 * 0x14 + iVar7;
    local_34 = (ushort *)param_2[0xd];
    local_38 = param_2[0xe];
    piVar2 = (int *)0x0;
    uVar10 = uVar6;
    if ((*(uint *)(iVar7 + 8) & 3) == 0) goto LAB_00024b72;
  }
LAB_00024d1c:
  uVar6 = 0xffffffea;
LAB_00024c52:
  rtnl_unlock();
  return uVar6;
}
