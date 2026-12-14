// 功能：netlink IPv6 地址表遍历回调：遍历命名空间内各设备的地址链表，分批用 inet6_fill_ifaddr 填充 RTM_GETADDR 响应并支持断点续导。
// 名称：inet6_dump_addr
// 地址：0xc069de8c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 inet6_dump_addr(int param_1,int *param_2,int param_3)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined1 uVar8;
  int iVar9;
  bool bVar10;
  undefined4 uStack_58;
  undefined4 uStack_54;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  uint uStack_30;
  undefined4 *puStack_2c;

  iVar4 = param_2[0xb];
  iStack_44 = param_2[10];
  iVar9 = param_2[0xc];
  puStack_2c = &DAT_c082e2c8;
  param_2[9] = DAT_c082e378 ^ DAT_c082e71c;
  if (iStack_44 < 0x100) {
    uStack_30 = (uint)&uStack_58 & 0xffffe000;
    iVar5 = iVar9;
    iStack_48 = iVar4;
    iStack_3c = iStack_44;
    iStack_34 = param_3;
    do {
      iStack_4c = *(int *)(puStack_2c[0x2b] + iStack_44 * 4);
      iVar4 = 0;
      if (iStack_4c != 0) {
        iStack_4c = iStack_4c + -0x220;
        if (iStack_4c == 0) {
          iVar4 = 0;
        }
        else {
          iVar4 = 0;
          do {
            if (iStack_48 <= iVar4) {
              iVar5 = *(int *)(iStack_4c + 0x1c4);
              bVar10 = SBORROW4(iStack_48,iVar4);
              iVar6 = iStack_48 - iVar4;
              if (iVar4 <= iStack_48) {
                bVar10 = SBORROW4(iStack_3c,iStack_44);
                iVar6 = iStack_3c - iStack_44;
              }
              if (iVar6 < 0 != bVar10) {
                iVar9 = 0;
              }
              if (iVar5 != 0) {
                *(int *)(uStack_30 + 4) = *(int *)(uStack_30 + 4) + 0x200;
                if (iStack_34 == 1) {
                  iVar6 = *(int *)(iVar5 + 0xc);
                  if (iVar6 != 0) {
                    iVar5 = 0;
                    iStack_38 = iVar4;
                    do {
                      if (iVar9 <= iVar5) {
                        iStack_40 = *(int *)(param_2[1] + 8);
                        uVar7 = *(undefined4 *)(*param_2 + 0x24);
                        iVar4 = *(int *)(**(int **)(iVar6 + 0x10) + 0xc0);
                        uVar2 = __ipv6_addr_type(iVar6);
                        if ((uVar2 & 0x40) == 0) {
                          uVar8 = 0;
                        }
                        else {
                          uVar8 = 200;
                        }
                        if ((*(int *)(param_1 + 0x58) != 0) ||
                           (*(int *)(param_1 + 0xa0) - *(int *)(param_1 + 0x9c) < 0x18))
                        goto LAB_c069dfe2;
                        uStack_54 = 2;
                        uStack_58 = 8;
                        piVar1 = (int *)__nlmsg_put(param_1,uVar7,iStack_40,0x3a);
                        if (piVar1 == (int *)0x0) goto LAB_c069dfe2;
                        *(undefined2 *)(piVar1 + 4) = 0x800a;
                        *(undefined1 *)((int)piVar1 + 0x12) = 0x80;
                        *(undefined1 *)((int)piVar1 + 0x13) = uVar8;
                        piVar1[5] = iVar4;
                        iVar4 = nla_put(param_1,7,0x10,iVar6);
                        if (iVar4 < 0) goto LAB_c069e15a;
                        uStack_58 = 0xffffffff;
                        iVar4 = put_cacheinfo(param_1,*(undefined4 *)(iVar6 + 0x54),
                                              *(undefined4 *)(iVar6 + 0x58));
                        if (iVar4 < 0) goto LAB_c069e15a;
                        *piVar1 = *(int *)(param_1 + 0x9c) - (int)piVar1;
                      }
                      iVar6 = *(int *)(iVar6 + 0x14);
                      iVar5 = iVar5 + 1;
                    } while (iVar6 != 0);
                    goto LAB_c069e004;
                  }
LAB_c069e172:
                  iVar5 = 0;
                }
                else if (iStack_34 == 2) {
                  iVar6 = *(int *)(iVar5 + 0x70);
                  if (iVar6 == 0) goto LAB_c069e172;
                  iVar5 = 0;
                  iStack_38 = iVar4;
                  do {
                    if (iVar9 <= iVar5) {
                      iStack_40 = *(int *)(param_2[1] + 8);
                      uVar7 = *(undefined4 *)(*param_2 + 0x24);
                      iVar4 = *(int *)(**(int **)(iVar6 + 0x10) + 0xc0);
                      uVar2 = __ipv6_addr_type(iVar6);
                      if ((uVar2 & 0x40) == 0) {
                        uVar8 = 0;
                      }
                      else {
                        uVar8 = 200;
                      }
                      if ((*(int *)(param_1 + 0x58) != 0) ||
                         (*(int *)(param_1 + 0xa0) - *(int *)(param_1 + 0x9c) < 0x18))
                      goto LAB_c069dfe2;
                      uStack_54 = 2;
                      uStack_58 = 8;
                      piVar1 = (int *)__nlmsg_put(param_1,uVar7,iStack_40,0x3e);
                      if (piVar1 == (int *)0x0) goto LAB_c069dfe2;
                      *(undefined2 *)(piVar1 + 4) = 0x800a;
                      *(undefined1 *)((int)piVar1 + 0x12) = 0x80;
                      *(undefined1 *)((int)piVar1 + 0x13) = uVar8;
                      piVar1[5] = iVar4;
                      iVar4 = nla_put(param_1,5,0x10,iVar6);
                      if (iVar4 < 0) goto LAB_c069e15a;
                      uStack_58 = 0xffffffff;
                      iVar4 = put_cacheinfo(param_1,*(undefined4 *)(iVar6 + 0x24),
                                            *(undefined4 *)(iVar6 + 0x28));
                      if (iVar4 < 0) goto LAB_c069e15a;
                      *piVar1 = *(int *)(param_1 + 0x9c) - (int)piVar1;
                    }
                    iVar6 = *(int *)(iVar6 + 0x18);
                    iVar5 = iVar5 + 1;
                  } while (iVar6 != 0);
LAB_c069e004:
                  iVar4 = iStack_38;
                }
                else {
                  piVar1 = (int *)(iVar5 + 4);
                  piVar3 = (int *)*piVar1;
                  iVar5 = 0;
                  if (piVar1 != piVar3) {
                    iStack_40 = iVar4;
                    do {
                      if (iVar9 <= iVar5) {
                        uStack_58 = 0x14;
                        uStack_54 = 2;
                        iVar4 = inet6_fill_ifaddr(param_1,piVar3 + -0x1d,
                                                  *(undefined4 *)(*param_2 + 0x24),
                                                  *(undefined4 *)(param_2[1] + 8));
                        if (iVar4 < 0) {
                          iVar4 = iStack_40;
                          goto LAB_c069dfe8;
                        }
                        iVar4 = param_2[9];
                        if ((param_2[8] != 0) && (param_2[8] != iVar4)) {
                          *(ushort *)(*(int *)(param_1 + 0xa8) + 6) =
                               *(ushort *)(*(int *)(param_1 + 0xa8) + 6) | 0x10;
                          iVar4 = param_2[9];
                        }
                        param_2[8] = iVar4;
                      }
                      piVar3 = (int *)*piVar3;
                      iVar5 = iVar5 + 1;
                    } while (piVar1 != piVar3);
                    iVar4 = iStack_40;
                  }
                }
                __local_bh_enable_ip(0xc069dfaa,0x200);
              }
            }
            iVar4 = iVar4 + 1;
          } while ((*(int *)(iStack_4c + 0x220) != 0) &&
                  (iStack_4c = *(int *)(iStack_4c + 0x220) + -0x220, iStack_4c != 0));
        }
      }
      iStack_48 = 0;
      iStack_44 = iStack_44 + 1;
    } while (iStack_44 != 0x100);
    iVar9 = iVar5;
  }
  goto LAB_c069dff2;
LAB_c069dfe2:
  iVar4 = iStack_38;
  goto LAB_c069dfe8;
LAB_c069e15a:
  iVar4 = iStack_38;
  piVar3 = *(int **)(param_1 + 0xa8);
  if (piVar1 < piVar3) {
    warn_slowpath_null("include/net/netlink.h",0x216);
    piVar3 = *(int **)(param_1 + 0xa8);
  }
  skb_trim(param_1,(int)piVar1 - (int)piVar3);
LAB_c069dfe8:
  __local_bh_enable_ip(0xc069dfaa,0x200);
  iVar9 = iVar5;
LAB_c069dff2:
  param_2[0xb] = iVar4;
  param_2[0xc] = iVar9;
  param_2[10] = iStack_44;
  return *(undefined4 *)(param_1 + 0x54);
}
