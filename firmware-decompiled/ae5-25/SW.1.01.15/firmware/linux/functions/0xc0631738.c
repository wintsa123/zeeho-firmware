// 功能：处理 RTM_GETNEIGH 转储请求：解析 ndmsg 过滤条件与请求标志，遍历指定 family 的邻居表（及 proxy 表），对匹配项调用 neigh_fill_info 生成多条消息回复。
// 名称：neigh_dump_info
// 地址：0xc0631738
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 neigh_dump_info(int param_1,int *param_2)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint *puVar10;
  int iVar11;
  int iVar12;
  uint uStack_90;
  int iStack_8c;
  int iStack_84;
  undefined4 *puStack_80;
  int iStack_7c;
  int iStack_78;
  int iStack_74;
  int iStack_70;
  uint uStack_6c;
  uint uStack_68;
  int iStack_64;
  uint uStack_60;
  int iStack_5c;
  undefined1 auStack_54 [32];
  short *psStack_34;
  short *psStack_30;

  piVar4 = (int *)param_2[1];
  iVar11 = 0;
  uStack_68 = (uint)*(byte *)(piVar4 + 4);
  if (*piVar4 - 0x10U < 0xc) {
    uStack_6c = 0;
  }
  else {
    uStack_6c = (uint)*(byte *)((int)piVar4 + 0x1a);
  }
  iStack_7c = param_2[10];
  if (0xb < *piVar4 - 0x10U) {
    uStack_6c = (uint)(uStack_6c == 8);
  }
  uStack_60 = (uint)&uStack_90 & 0xffffe000;
  puStack_80 = &DAT_c0801670;
  do {
    puVar5 = puStack_80 + 1;
    puVar10 = (uint *)*puStack_80;
    puStack_80 = puVar5;
    if ((puVar10 != (uint *)0x0 && iStack_7c <= iVar11) &&
       ((uStack_68 == 0 || (*puVar10 == uStack_68)))) {
      if (iStack_7c < iVar11) {
        __memzero(param_2 + 0xb,0x14);
      }
      if (uStack_6c == 0) {
        iStack_70 = param_2[0xb];
        iStack_84 = param_2[0xc];
        uVar7 = *(uint *)param_2[1];
        if (uVar7 < 0x1c) {
LAB_c063190e:
          uVar7 = 0;
          uVar9 = 0;
          iStack_78 = 2;
        }
        else {
          uStack_90 = uStack_6c;
          iVar6 = nla_parse(auStack_54,10,(uint *)param_2[1] + 7,uVar7 - 0x1c);
          if (iVar6 != 0) goto LAB_c063190e;
          if (psStack_34 == (short *)0x0) {
            uVar7 = uStack_6c;
            if (psStack_30 == (short *)0x0) goto LAB_c063190e;
LAB_c06319ea:
            if (*psStack_30 != 8) goto LAB_c0631884;
            uVar9 = *(uint *)(psStack_30 + 2);
            uVar8 = uVar9 | uVar7;
          }
          else {
            if (*psStack_34 != 8) goto LAB_c0631884;
            uVar8 = *(uint *)(psStack_34 + 2);
            uVar7 = uVar8;
            if (psStack_30 != (short *)0x0) goto LAB_c06319ea;
            uVar9 = 0;
          }
          if (uVar8 == 0) goto LAB_c063190e;
          iStack_78 = 0x22;
        }
        *(int *)(uStack_60 + 4) = *(int *)(uStack_60 + 4) + 0x200;
        piVar4 = (int *)puVar10[0x44];
        uVar8 = piVar4[1];
        iVar6 = iStack_70;
        iVar3 = iStack_84;
        if (iStack_70 < 1 << (uVar8 & 0xff)) {
          iStack_64 = 1;
          piVar2 = *(int **)(*piVar4 + iStack_70 * 4);
          iStack_5c = iVar11;
          if (piVar2 == (int *)0x0) goto LAB_c06319d0;
          do {
            iVar3 = 0;
            iStack_74 = iVar6;
            do {
              if (((uVar7 == 0) || (uVar7 == *(uint *)(piVar2[0x2a] + 0xc0))) &&
                 ((uVar9 == 0 ||
                  ((iVar11 = netdev_master_upper_dev_get(), iVar11 != 0 &&
                   (uVar9 == *(uint *)(iVar11 + 0xc0))))))) {
                if (iStack_84 <= iVar3) {
                  iStack_8c = iStack_78;
                  uStack_90 = 0x1c;
                  iVar12 = neigh_fill_info(param_1,piVar2,*(undefined4 *)(*param_2 + 0x24),
                                           *(undefined4 *)(param_2[1] + 8));
                  iVar6 = iStack_5c;
                  iVar11 = iStack_74;
                  if (iVar12 < 0) {
                    __local_bh_enable_ip(0xc0631896,0x200);
                    param_2[10] = iVar6;
                    param_2[0xb] = iVar11;
                    param_2[0xc] = iVar3;
                    return *(undefined4 *)(param_1 + 0x54);
                  }
                }
                iVar3 = iVar3 + 1;
              }
              piVar2 = (int *)*piVar2;
            } while (piVar2 != (int *)0x0);
            uVar8 = piVar4[1];
            iVar6 = iStack_74;
            while( true ) {
              iVar6 = iVar6 + 1;
              if (iStack_64 << (uVar8 & 0xff) <= iVar6) {
                iVar11 = iStack_5c;
                goto LAB_c0631896;
              }
              if (iStack_70 < iVar6) {
                iStack_84 = 0;
              }
              piVar2 = *(int **)(*piVar4 + iVar6 * 4);
              if (piVar2 != (int *)0x0) break;
LAB_c06319d0:
              iVar3 = 0;
            }
          } while( true );
        }
LAB_c0631896:
        iVar12 = *(int *)(param_1 + 0x54);
        __local_bh_enable_ip(0xc0631896,0x200);
        param_2[0xb] = iVar6;
        param_2[0xc] = iVar3;
      }
      else {
        iStack_84 = param_2[0xd];
        *(int *)(uStack_60 + 4) = *(int *)(uStack_60 + 4) + 0x200;
        iVar6 = param_2[0xe];
        iStack_74 = iStack_84;
        if (iStack_84 < 0x10) {
          iVar12 = iVar6;
          iStack_78 = iVar11;
LAB_c06317e4:
          piVar4 = *(int **)(puVar10[0x45] + iStack_84 * 4);
          if (piVar4 == (int *)0x0) {
            iVar6 = 0;
          }
          else {
            iVar6 = 0;
            do {
              if (iVar12 <= iVar6) {
                if ((*(int *)(param_1 + 0x58) == 0) &&
                   (0x1b < *(int *)(param_1 + 0xa0) - *(int *)(param_1 + 0x9c))) {
                  uStack_90 = 0xc;
                  iStack_8c = 2;
                  piVar2 = (int *)__nlmsg_put(param_1,*(undefined4 *)(*param_2 + 0x24),
                                              *(undefined4 *)(param_2[1] + 8),0x1c);
                  if (piVar2 == (int *)0x0) goto LAB_c0631870;
                  uVar7 = *puVar10;
                  *(undefined1 *)((int)piVar2 + 0x11) = 0;
                  *(undefined2 *)((int)piVar2 + 0x12) = 0;
                  *(char *)(piVar2 + 4) = (char)uVar7;
                  bVar1 = *(byte *)(piVar4 + 2);
                  *(undefined1 *)((int)piVar2 + 0x1b) = 1;
                  *(byte *)((int)piVar2 + 0x1a) = bVar1 | 8;
                  iVar11 = 0;
                  if (piVar4[1] != 0) {
                    iVar11 = *(int *)(piVar4[1] + 0xc0);
                  }
                  piVar2[5] = iVar11;
                  *(undefined2 *)(piVar2 + 6) = 0;
                  iVar3 = nla_put(param_1,1,puVar10[2],(int)piVar4 + 9);
                  iVar11 = iStack_78;
                  if (iVar3 == 0) {
                    *piVar2 = *(int *)(param_1 + 0x9c) - (int)piVar2;
                    goto LAB_c0631854;
                  }
                  piVar4 = *(int **)(param_1 + 0xa8);
                  if (piVar2 < piVar4) {
                    warn_slowpath_null("include/net/netlink.h",0x216);
                    piVar4 = *(int **)(param_1 + 0xa8);
                  }
                  skb_trim(param_1,(int)piVar2 - (int)piVar4);
                }
                else {
LAB_c0631870:
                  iVar11 = iStack_78;
                }
                __local_bh_enable_ip(0xc0631874,0x200);
                param_2[0xd] = iStack_84;
                param_2[0xe] = iVar6;
                goto LAB_c0631884;
              }
LAB_c0631854:
              piVar4 = (int *)*piVar4;
              iVar6 = iVar6 + 1;
            } while (piVar4 != (int *)0x0);
          }
          iStack_84 = iStack_84 + 1;
          if (iStack_84 != 0x10) {
            if (iStack_74 < iStack_84) {
              iVar12 = 0;
            }
            goto LAB_c06317e4;
          }
          iStack_84 = 0x10;
          iVar11 = iStack_78;
        }
        else {
        }
        __local_bh_enable_ip(0xc0631a40,0x200);
        iVar12 = *(int *)(param_1 + 0x54);
        param_2[0xd] = iStack_84;
        param_2[0xe] = iVar6;
      }
      if (iVar12 < 0) {
LAB_c0631884:
        param_2[10] = iVar11;
        return *(undefined4 *)(param_1 + 0x54);
      }
    }
    iVar11 = iVar11 + 1;
    if (iVar11 == 3) {
      param_2[10] = 3;
      return *(undefined4 *)(param_1 + 0x54);
    }
  } while( true );
}
