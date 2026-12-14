// 功能：SIT隧道ioctl处理：分派SIOCGETTUNNEL、SIOCADDTUNNEL、SIOCCHGTUNNEL、SIOCDELTUNNEL及PRL操作，拷贝ifreq参数并调用locate/update/del_prl。
// 名称：ipip6_tunnel_ioctl
// 地址：0xc06bd4dc
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 ipip6_tunnel_ioctl(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  int *piVar14;
  undefined1 auStack_60 [4];
  int iStack_5c;
  undefined2 auStack_58 [2];
  uint auStack_54 [6];
  char cStack_3c;
  ushort uStack_36;
  char cStack_34;
  byte bStack_33;
  int iStack_2c;
  int iStack_28;

  iVar11 = *(int *)(param_1 + 0x490);
  iVar9 = param_1 + 0x480;
  iVar13 = *(int *)(*(int *)(iVar11 + 0x6c0) + 8);
  switch(param_3) {
  case 0x89f0:
    if (*(int *)(iVar13 + 0xd4) == param_1) {
      uVar3 = *(uint *)(param_2 + 0x10);
      uVar10 = *(uint *)(((uint)auStack_60 & 0xffffe000) + 8);
      if (uVar3 < 0xffffffcc && uVar3 + 0x34 <= uVar10) {
        uVar10 = 0;
      }
      if (uVar10 != 0) goto LAB_c06bd928;
      iVar1 = arm_copy_from_user(&iStack_5c,uVar3,0x34);
      piVar5 = (int *)((0x34 - iVar1) + (int)&iStack_5c);
      if (iVar1 != 0) goto LAB_c06bd92c;
      iVar11 = ipip6_tunnel_locate(iVar11,&iStack_5c);
      if (iVar11 != 0) {
        iVar9 = iVar11;
      }
    }
    piVar5 = (int *)(iVar9 + 0x30);
    piVar4 = &iStack_5c;
    do {
      piVar6 = piVar5 + 4;
      iVar11 = piVar5[1];
      iVar13 = piVar5[2];
      piVar14 = piVar4 + 4;
      iVar1 = piVar5[3];
      *piVar4 = *piVar5;
      piVar4[1] = iVar11;
      piVar4[2] = iVar13;
      piVar4[3] = iVar1;
      piVar5 = piVar6;
      piVar4 = piVar14;
    } while (piVar6 != (int *)(iVar9 + 0x60));
    uVar3 = *(uint *)(param_2 + 0x10);
    uVar10 = *(uint *)(((uint)auStack_60 & 0xffffe000) + 8);
    *piVar14 = *piVar6;
    if (uVar3 < 0xffffffcc && uVar3 + 0x34 <= uVar10) {
      uVar10 = 0;
    }
    if (uVar10 != 0) {
      return 0xfffffff2;
    }
    iVar9 = arm_copy_to_user(uVar3,&iStack_5c,0x34);
joined_r0xc06bd96c:
    if (iVar9 == 0) {
      return 0;
    }
    return 0xfffffff2;
  case 0x89f1:
  case 0x89f3:
    iVar1 = ns_capable(*(undefined4 *)(iVar11 + 0x30),0xc);
    if (iVar1 == 0) {
      return 0xffffffff;
    }
    uVar3 = *(uint *)(param_2 + 0x10);
    piVar5 = &iStack_5c;
    uVar10 = *(uint *)(((uint)auStack_60 & 0xffffe000) + 8);
    if (uVar3 < 0xffffffcc && uVar3 + 0x34 <= uVar10) {
      uVar10 = 0;
    }
    if (uVar10 != 0) {
      iVar1 = 0x34;
LAB_c06bd9de:
      __memzero(piVar5,iVar1);
      return 0xfffffff2;
    }
    iVar1 = arm_copy_from_user(piVar5,uVar3,0x34);
    if (iVar1 != 0) {
      piVar5 = (int *)((int)piVar5 + (0x34 - iVar1));
      goto LAB_c06bd9de;
    }
    if ((bStack_33 & 0xfb) != 0 && bStack_33 != 0x29) {
      return 0xffffffea;
    }
    if (cStack_3c != 'E') {
      return 0xffffffea;
    }
    if ((uStack_36 & 0xffbf) != 0) {
      return 0xffffffea;
    }
    if (cStack_34 != '\0') {
      uStack_36 = uStack_36 | 0x40;
    }
    iVar11 = ipip6_tunnel_locate(iVar11,piVar5,param_3 == 0x89f1);
    if (param_3 == 0x89f3 && *(int *)(iVar13 + 0xd4) != param_1) {
      if (iVar11 == 0) {
        if ((*(uint *)(param_1 + 0x140) & 0x10) == 0) {
          if (iStack_2c != 0) {
            return 0xffffffea;
          }
        }
        else if (iStack_2c == 0) {
          return 0xffffffea;
        }
        ipip6_tunnel_update(iVar9,piVar5);
        if (iVar9 == 0) {
          return 0xfffffffe;
        }
      }
      else {
        if (*(int *)(iVar11 + 0xc) != param_1) {
          return 0xffffffef;
        }
        ipip6_tunnel_update(iVar11,piVar5);
        iVar9 = iVar11;
      }
    }
    else {
      iVar9 = iVar11;
      if (iVar11 == 0) {
        if (param_3 == 0x89f1) {
          return 0xffffff97;
        }
        return 0xfffffffe;
      }
    }
    uVar3 = *(uint *)(param_2 + 0x10);
    uVar10 = *(uint *)(((uint)auStack_60 & 0xffffe000) + 8);
    if (uVar3 < 0xffffffcc && uVar3 + 0x34 <= uVar10) {
      uVar10 = 0;
    }
    if (uVar10 != 0) {
      return 0xfffffff2;
    }
    iVar9 = arm_copy_to_user(uVar3,iVar9 + 0x30,0x34);
    goto joined_r0xc06bd96c;
  case 0x89f2:
    iVar9 = ns_capable(*(undefined4 *)(iVar11 + 0x30),0xc);
    if (iVar9 == 0) {
      return 0xffffffff;
    }
    if (*(int *)(iVar13 + 0xd4) != param_1) {
LAB_c06bd720:
      unregister_netdevice_queue(param_1,0);
      return 0;
    }
    uVar3 = *(uint *)(param_2 + 0x10);
    uVar10 = *(uint *)(((uint)auStack_60 & 0xffffe000) + 8);
    if (uVar3 < 0xffffffcc && uVar3 + 0x34 <= uVar10) {
      uVar10 = 0;
    }
    if (uVar10 == 0) {
      iVar1 = arm_copy_from_user(&iStack_5c,uVar3,0x34);
      piVar5 = (int *)((int)&iStack_28 - iVar1);
      if (iVar1 != 0) goto LAB_c06bd92c;
      iVar9 = ipip6_tunnel_locate(iVar11,&iStack_5c);
      if (iVar9 == 0) {
        return 0xfffffffe;
      }
      if (iVar9 == *(int *)(iVar13 + 0xd4) + 0x480) {
        return 0xffffffff;
      }
      param_1 = *(int *)(iVar9 + 0xc);
      goto LAB_c06bd720;
    }
LAB_c06bd928:
    piVar5 = &iStack_5c;
    iVar1 = 0x34;
LAB_c06bd92c:
    __memzero(piVar5,iVar1);
    return 0xfffffff2;
  case 0x89f4:
    break;
  case 0x89f5:
  case 0x89f6:
  case 0x89f7:
    iVar11 = ns_capable(*(undefined4 *)(iVar11 + 0x30),0xc);
    if (iVar11 == 0) {
      return 0xffffffff;
    }
    if (*(int *)(iVar13 + 0xd4) != param_1) {
      uVar3 = *(uint *)(param_2 + 0x10);
      piVar6 = *(int **)(((uint)auStack_60 & 0xffffe000) + 8);
      piVar4 = (int *)(uVar3 + 0x10);
      piVar5 = piVar4;
      if (uVar3 < 0xfffffff0) {
        piVar5 = (int *)((int)piVar4 + (-1 - (int)piVar6));
      }
      if (uVar3 < 0xfffffff0 && piVar4 <= piVar6) {
        piVar6 = (int *)0x0;
      }
      if (piVar6 == (int *)0x0) {
        iVar11 = arm_copy_from_user(&iStack_5c,uVar3,0x10);
        piVar5 = &iStack_5c;
        piVar4 = (int *)((0x10 - iVar11) + (int)piVar5);
        if (iVar11 == 0) {
          if (param_3 == 0x89f6) {
            uVar8 = ipip6_tunnel_del_prl(iVar9,&iStack_5c);
          }
          else if (iStack_5c == 0) {
            uVar8 = 0xffffffea;
          }
          else {
            iVar9 = rtnl_is_locked();
            if (iVar9 == 0) {
              printk(&DAT_c0783e04,"net/ipv6/sit.c",0x16c);
              dump_stack();
            }
            for (piVar5 = *(int **)(param_1 + 0x4f8); piVar5 != (int *)0x0; piVar5 = (int *)*piVar5)
            {
              if (piVar5[1] == iStack_5c) {
                if (param_3 == 0x89f7) {
                  uVar8 = 0;
                  *(undefined2 *)(piVar5 + 2) = auStack_58[0];
                }
                else {
                  uVar8 = 0xffffffef;
                }
                goto LAB_c06bd8c4;
              }
            }
            if (param_3 == 0x89f7) {
              uVar8 = 0xfffffffa;
            }
            else {
              puVar2 = (undefined4 *)kmem_cache_alloc(_DAT_c08424ac,0x24080c0);
              if (puVar2 == (undefined4 *)0x0) {
                uVar8 = 0xffffff97;
              }
              else {
                iVar9 = *(int *)(param_1 + 0x4fc);
                *puVar2 = *(undefined4 *)(param_1 + 0x4f8);
                puVar2[1] = iStack_5c;
                *(int *)(param_1 + 0x4fc) = iVar9 + 1;
                *(undefined2 *)(puVar2 + 2) = auStack_58[0];
                uVar8 = 0;
                *(undefined4 **)(param_1 + 0x4f8) = puVar2;
              }
            }
          }
LAB_c06bd8c4:
          *(undefined4 *)(param_1 + 0x4ac) = 0xffff8ad0;
          netdev_state_change(param_1);
          return uVar8;
        }
      }
      else {
        piVar4 = &iStack_5c;
        iVar11 = 0x10;
      }
      __memzero(piVar4,iVar11,piVar5);
      return 0xfffffff2;
    }
  default:
    return 0xffffffea;
  }
  if (*(int *)(iVar13 + 0xd4) == param_1) {
    return 0xffffffea;
  }
  uVar10 = *(uint *)(param_2 + 0x10);
  uVar3 = *(uint *)(((uint)auStack_60 & 0xffffe000) + 8);
  if (uVar10 < 0xfffffff0 && uVar10 + 0x10 <= uVar3) {
    uVar3 = 0;
  }
  if (uVar3 != 0) {
    piVar5 = &iStack_5c;
    iVar9 = 0x10;
LAB_c06bd9d0:
    __memzero(piVar5,iVar9);
    return 0xfffffff2;
  }
  iVar9 = arm_copy_from_user(&iStack_5c,uVar10,0x10);
  piVar5 = (int *)((int)auStack_54 + (8 - iVar9));
  if (iVar9 != 0) goto LAB_c06bd9d0;
  uVar3 = 0;
  if (auStack_54[0] < 0x20) {
    uVar12 = auStack_54[0] >> 4;
    auStack_54[0] = auStack_54[0] & 0xfffffff0;
LAB_c06bd7dc:
    iVar9 = __kmalloc(auStack_54[0],0x24080c0);
    if (iVar9 == 0) {
      uVar7 = *(uint *)(param_1 + 0x4fc);
      if (uVar12 <= *(uint *)(param_1 + 0x4fc)) {
        uVar7 = uVar12;
      }
      goto LAB_c06bd7a2;
    }
LAB_c06bd7f0:
    piVar5 = *(int **)(param_1 + 0x4f8);
    if (piVar5 == (int *)0x0 || uVar12 == 0) goto LAB_c06bd7b6;
    uVar3 = 0;
    do {
      iVar11 = uVar3 * 0x10;
      if (iStack_5c == 0) {
        uVar3 = uVar3 + 1;
        *(int *)(iVar9 + iVar11) = piVar5[1];
        *(short *)(iVar9 + iVar11 + 4) = (short)piVar5[2];
      }
      else if (iStack_5c == piVar5[1]) {
        iVar11 = uVar3 * 0x10;
        *(int *)(iVar9 + iVar11) = iStack_5c;
        uVar3 = iVar11 + 0x10;
        *(short *)(iVar9 + iVar11 + 4) = (short)piVar5[2];
        goto LAB_c06bd818;
      }
      piVar5 = (int *)*piVar5;
    } while (piVar5 != (int *)0x0 && uVar3 < uVar12);
    uVar3 = uVar3 << 4;
LAB_c06bd818:
    if (uVar3 == 0) goto LAB_c06bd7b6;
    uVar12 = uVar10 + 0x10;
    uVar7 = *(uint *)(((uint)auStack_60 & 0xffffe000) + 8);
    if (!CARRY4(uVar12,uVar3) && uVar12 + uVar3 <= uVar7) {
      uVar7 = 0;
    }
    if ((uVar7 == 0) && (iVar11 = arm_copy_to_user(uVar12,iVar9,uVar3), iVar11 == 0))
    goto LAB_c06bd7b6;
  }
  else {
    if (iStack_5c != 0) {
      auStack_54[0] = 0x10;
      uVar12 = 1;
      goto LAB_c06bd7dc;
    }
    uVar12 = auStack_54[0] >> 4;
    iVar9 = capable(0xc);
    if (iVar9 != 0) {
      auStack_54[0] = uVar12 << 4;
      goto LAB_c06bd7dc;
    }
    uVar7 = *(uint *)(param_1 + 0x4fc);
    if (uVar12 <= *(uint *)(param_1 + 0x4fc)) {
      uVar7 = uVar12;
    }
LAB_c06bd7a2:
    iVar9 = __kmalloc(uVar7 << 4,0x2088020);
    if (iVar9 != 0) goto LAB_c06bd7f0;
LAB_c06bd7b6:
    iVar11 = __put_user_4(uVar10 + 8,*(int *)(((uint)auStack_60 & 0xffffe000) + 8) + -1,uVar3);
    if (iVar11 == 0) {
      uVar8 = 0;
      goto LAB_c06bd840;
    }
  }
  uVar8 = 0xfffffff2;
LAB_c06bd840:
  kfree(iVar9);
  return uVar8;
}
