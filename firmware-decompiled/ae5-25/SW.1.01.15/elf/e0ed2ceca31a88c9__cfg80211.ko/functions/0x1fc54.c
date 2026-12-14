// 功能：实现 nl80211_set_wowlan：设置、写入或发送数据；调用 kfree、sock_release、nla_parse、__kmalloc、memcpy，操作全局量 LAB_000201a0、DAT_0002df04，根据条件分支处理，包含循环遍历。
// 名称：nl80211_set_wowlan
// 地址：0x1fc54
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint nl80211_set_wowlan(undefined4 param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  void *pvVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int extraout_r1;
  ushort *puVar7;
  uint uVar8;
  uint __n;
  size_t sVar9;
  uint *puVar10;
  int iVar11;
  int *piVar12;
  int *piVar13;
  undefined2 uVar14;
  size_t __n_00;
  uint uVar15;
  undefined4 *puVar16;
  int *piVar17;
  int iVar18;
  int iVar19;
  ushort *local_dc;
  int local_d8;
  ushort *local_c8;
  undefined4 local_c0;
  undefined4 local_bc;
  int local_b8;
  int *local_b4;
  uint local_b0;
  uint local_ac;
  undefined1 auStack_a8 [4];
  ushort *local_a4;
  ushort *local_a0;
  int local_9c;
  int local_98;
  int local_94;
  ushort *local_90;
  int local_8c;
  ushort *local_88;
  int local_84;
  ushort *local_80;
  ushort *local_7c;
  undefined1 auStack_78 [4];
  int local_74;
  int local_70;
  int local_6c;
  ushort *local_68;
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  ushort *local_40;
  ushort *local_30;

  piVar12 = *(int **)(param_2 + 0x18);
  local_c0 = 0;
  local_bc = 0;
  local_b8 = 0;
  local_b4 = (int *)0x0;
  piVar13 = (int *)piVar12[0x75];
  iVar18 = piVar12[0x76];
  local_b0 = 0;
  local_ac = 0;
  if (piVar13 == (int *)0x0) {
    return 0xffffffa1;
  }
  puVar7 = *(ushort **)(*(int *)(param_2 + 0x14) + 0x1d4);
  if (puVar7 == (ushort *)0x0) {
    if (iVar18 != 0) {
      if (*(int *)(iVar18 + 0x10) < 1) {
        iVar2 = iVar18;
      }
      else {
        iVar19 = 0;
        iVar2 = iVar18;
        do {
          iVar6 = iVar19 * 0x10;
          iVar19 = iVar19 + 1;
          kfree(*(undefined4 *)(*(int *)(iVar2 + 8) + iVar6));
          iVar2 = piVar12[0x76];
        } while (iVar19 < *(int *)(iVar2 + 0x10));
      }
      kfree(*(undefined4 *)(iVar2 + 8));
      piVar13 = *(int **)(piVar12[0x76] + 0xc);
      if ((piVar13 != (int *)0x0) && (*piVar13 != 0)) {
        sock_release(*piVar13);
        piVar13 = *(int **)(piVar12[0x76] + 0xc);
      }
      kfree(piVar13);
      kfree(*(undefined4 *)(piVar12[0x76] + 0x14));
      kfree(piVar12[0x76]);
    }
    piVar12[0x76] = 0;
    goto LAB_000201a0;
  }
  uVar1 = nla_parse(auStack_78,0x13,puVar7 + 2,*puVar7 - 4,&DAT_0002df04);
  if (uVar1 != 0) {
    return uVar1;
  }
  if (local_74 != 0) {
    if (-1 < *piVar13 << 0x1f) {
      return 0xffffffea;
    }
    local_c0 = CONCAT31(local_c0._1_3_,1);
  }
  uVar1 = 0;
  if (local_70 != 0) {
    if (-1 < *piVar13 << 0x1d) {
      return 0xffffffea;
    }
    uVar1 = 1;
    local_c0._0_2_ = CONCAT11(1,(undefined1)local_c0);
  }
  if (local_6c != 0) {
    if (-1 < *piVar13 << 0x1e) {
      return 0xffffffea;
    }
    uVar1 = 1;
    local_c0._0_3_ = CONCAT12(1,(undefined2)local_c0);
  }
  if (local_64 != 0) {
    return 0xffffffea;
  }
  if (local_60 != 0) {
    if (-1 < *piVar13 << 0x1b) {
      return 0xffffffea;
    }
    uVar1 = 1;
    local_c0 = CONCAT13(1,(undefined3)local_c0);
  }
  if (local_5c != 0) {
    if (-1 < *piVar13 << 0x1a) {
      return 0xffffffea;
    }
    uVar1 = 1;
    local_bc = CONCAT31(local_bc._1_3_,1);
  }
  if (local_58 != 0) {
    if (-1 < *piVar13 << 0x19) {
      return 0xffffffea;
    }
    uVar1 = 1;
    local_bc._0_2_ = CONCAT11(1,(undefined1)local_bc);
  }
  if (local_54 != 0) {
    if (-1 < *piVar13 << 0x18) {
      return 0xffffffea;
    }
    uVar1 = 1;
    local_bc._0_3_ = CONCAT12(1,(undefined2)local_bc);
  }
  if (local_68 != (ushort *)0x0) {
    if ((int)(*local_68 - 4) < 4) {
      if (piVar13[1] < 0) {
        return 0xffffffea;
      }
      uVar1 = 0;
      iVar2 = 0;
    }
    else {
      puVar7 = local_68 + 2;
      uVar1 = 0;
      iVar2 = *local_68 - 4;
      do {
        uVar8 = (uint)*puVar7;
        if (uVar8 < 4) break;
        uVar15 = uVar8 + 3 & 0xfffffffc;
        iVar19 = iVar2 - uVar15;
        puVar7 = (ushort *)((int)puVar7 + uVar15);
        if (iVar2 < (int)uVar8) break;
        uVar1 = uVar1 + 1;
        iVar2 = iVar19;
      } while (3 < iVar19);
      if (piVar13[1] < (int)uVar1) {
        return 0xffffffea;
      }
      if (uVar1 >> 0x1c != 0) {
        return 0xfffffff4;
      }
      iVar2 = uVar1 << 4;
    }
    local_b8 = __kmalloc(iVar2,0x24080c0);
    if (local_b8 == 0) {
      return 0xfffffff4;
    }
    iVar2 = *local_68 - 4;
    local_b0 = uVar1;
    if (3 < iVar2) {
      puVar7 = local_68 + 2;
      local_d8 = 0;
      do {
        uVar1 = (uint)*puVar7;
        if ((uVar1 < 4) || (iVar2 < (int)uVar1)) break;
        nla_parse(auStack_a8,3,puVar7 + 2,uVar1 - 4,&DAT_0002df54);
        if ((local_a4 == (ushort *)0x0) || (local_a0 == (ushort *)0x0)) goto LAB_000200be;
        uVar1 = *local_a0 + 3;
        __n_00 = *local_a0 - 4;
        sVar9 = (int)uVar1 >> 3;
        if (((*local_a4 - 4 != uVar1 >> 3) || (piVar13[2] < (int)__n_00)) ||
           ((int)__n_00 < piVar13[3])) goto LAB_000200be;
        iVar19 = 0;
        if (local_9c != 0) {
          iVar19 = *(int *)(local_9c + 4);
        }
        if (piVar13[4] < iVar19) goto LAB_000200be;
        iVar6 = local_d8 * 0x10;
        *(int *)(local_b8 + iVar6 + 0xc) = iVar19;
        pvVar3 = (void *)__kmalloc(sVar9 + __n_00,0x24000c0);
        if (pvVar3 == (void *)0x0) goto LAB_000202e2;
        local_d8 = local_d8 + 1;
        *(void **)(local_b8 + iVar6) = pvVar3;
        memcpy(pvVar3,local_a4 + 2,sVar9);
        *(void **)(local_b8 + iVar6 + 4) = (void *)((int)pvVar3 + sVar9);
        *(size_t *)(local_b8 + iVar6 + 8) = __n_00;
        memcpy((void *)((int)pvVar3 + sVar9),local_a0 + 2,__n_00);
        uVar1 = *puVar7 + 3 & 0xfffffffc;
        iVar2 = iVar2 - uVar1;
        puVar7 = (ushort *)((int)puVar7 + uVar1);
      } while (3 < iVar2);
    }
    uVar1 = 1;
  }
  if (local_40 == (ushort *)0x0) {
    puVar7 = local_30;
    if (local_30 == (ushort *)0x0) {
      uVar1 = uVar1 & local_c0 & 0xff;
joined_r0x00020202:
      if (uVar1 != 0) goto LAB_000200be;
      iVar2 = kmemdup(&local_c0,0x18,0x24000c0);
      if (iVar2 != 0) {
        iVar19 = piVar12[0x76];
        if (iVar19 != 0) {
          iVar6 = 0;
          if (0 < *(int *)(iVar19 + 0x10)) {
            do {
              iVar11 = iVar6 * 0x10;
              iVar6 = iVar6 + 1;
              kfree(*(undefined4 *)(*(int *)(iVar19 + 8) + iVar11));
              iVar19 = piVar12[0x76];
            } while (iVar6 < *(int *)(iVar19 + 0x10));
          }
          kfree(*(undefined4 *)(iVar19 + 8));
          piVar13 = *(int **)(piVar12[0x76] + 0xc);
          if ((piVar13 != (int *)0x0) && (*piVar13 != 0)) {
            sock_release(*piVar13);
            piVar13 = *(int **)(piVar12[0x76] + 0xc);
          }
          kfree(piVar13);
          kfree(*(undefined4 *)(piVar12[0x76] + 0x14));
          kfree(piVar12[0x76]);
        }
        piVar12[0x76] = iVar2;
LAB_000201a0:
        if (*(code **)(*piVar12 + 8) == (code *)0x0) {
          return 0;
        }
        if ((iVar18 != 0) == (piVar12[0x76] != 0)) {
          return 0;
        }
        (**(code **)(*piVar12 + 8))(piVar12 + 0x50);
        return 0;
      }
    }
    else {
LAB_000200cc:
      iVar2 = kmem_cache_alloc(_DAT_0003a224,0x24080c0);
      if (iVar2 != 0) {
        if (-1 < *piVar13 << 0x17) {
          kfree();
          uVar1 = 0xffffffa1;
          goto LAB_000200fa;
        }
        uVar1 = nla_parse(iVar2,0x105,puVar7 + 2,*puVar7 - 4,&DAT_0002da90);
        if (uVar1 == 0) {
          uVar1 = FUN_0001f5a4(piVar12 + 0x50,0,iVar2);
          if ((uVar1 < 0xfffff001) || (uVar1 == 0)) {
            local_ac = uVar1;
            kfree(iVar2);
LAB_000200b4:
            uVar1 = local_c0 & 0xff;
            goto joined_r0x00020202;
          }
          local_ac = 0;
        }
        kfree(iVar2);
        goto LAB_000200fa;
      }
    }
LAB_000202e2:
    uVar1 = 0xfffffff4;
  }
  else {
    if (*(int *)(piVar12[0x75] + 0x18) != 0) {
      uVar1 = nla_parse(auStack_a8,0xb,local_40 + 2,*local_40 - 4,&DAT_0002df64);
      if (uVar1 != 0) goto LAB_000200fa;
      if (((((local_a4 != (ushort *)0x0) && (local_a0 != (ushort *)0x0)) &&
           ((local_9c != 0 && ((local_94 != 0 && (local_90 != (ushort *)0x0)))))) && (local_84 != 0)
          ) && ((local_80 != (ushort *)0x0 && (local_7c != (ushort *)0x0)))) {
        uVar8 = (uint)*local_90;
        puVar16 = *(undefined4 **)(piVar12[0x75] + 0x18);
        uVar15 = uVar8 - 4;
        if ((uVar15 <= (uint)puVar16[1]) &&
           ((*(uint *)(local_84 + 4) <= (uint)puVar16[2] && (*(uint *)(local_84 + 4) != 0)))) {
          uVar4 = (uint)*local_80;
          __n = uVar4 - 4;
          if ((__n <= (uint)puVar16[3]) && (sVar9 = *local_7c - 4, sVar9 == uVar4 + 3 >> 3)) {
            if (local_88 == (ushort *)0x0) {
              local_c8 = local_88;
              local_dc = local_88;
            }
            else {
              uVar1 = *(uint *)(local_88 + 4);
              local_c8 = local_88 + 2;
              local_dc = (ushort *)(*local_88 - 0xc);
              if (((((uVar1 == 0) || (__aeabi_uidivmod(local_dc,uVar1), extraout_r1 != 0)) ||
                   (puVar10 = (uint *)*puVar16, puVar10 == (uint *)0x0)) ||
                  ((puVar10[1] < uVar1 || (uVar1 < *puVar10)))) ||
                 (((ushort *)puVar10[2] < local_dc || (uVar15 < *(int *)(local_88 + 2) + uVar1))))
              goto LAB_000200be;
            }
            if (local_8c == 0) {
              piVar17 = (int *)0x0;
            }
            else {
              piVar17 = (int *)(local_8c + 4);
              if (((*(char *)(puVar16 + 4) == '\0') || (3 < *(int *)(local_8c + 0xc) - 1U)) ||
                 (uVar15 < (uint)(*(int *)(local_8c + 0xc) + *(int *)(local_8c + 8))))
              goto LAB_000200be;
            }
            piVar5 = (int *)__kmalloc(uVar8 + 0x44 + __n + sVar9 + (int)local_dc,0x24080c0);
            if (piVar5 != (int *)0x0) {
              piVar5[1] = *(int *)(local_a4 + 2);
              piVar5[2] = *(int *)(local_a0 + 2);
              piVar5[4] = *(int *)(local_9c + 4);
              *(undefined2 *)(piVar5 + 5) = *(undefined2 *)(local_9c + 8);
              uVar14 = 0;
              if (local_98 != 0) {
                uVar14 = *(undefined2 *)(local_98 + 4);
              }
              uVar1 = __sock_create(&init_net,2,1,6,piVar5,1);
              if (uVar1 != 0) {
                kfree(piVar5);
                goto LAB_000200fa;
              }
              iVar2 = inet_csk_get_port(*(undefined4 *)(*piVar5 + 0x14),uVar14);
              if (iVar2 != 0) {
                uVar1 = 0xffffff9e;
                sock_release(*piVar5);
                kfree(piVar5);
                goto LAB_000200fa;
              }
              *(undefined2 *)(piVar5 + 3) = *(undefined2 *)(*(int *)(*piVar5 + 0x14) + 0xe);
              uVar14 = *(undefined2 *)(local_94 + 4);
              piVar5[6] = uVar15;
              piVar5[7] = (int)(local_dc + 0x24) + (int)piVar5;
              *(undefined2 *)((int)piVar5 + 0xe) = uVar14;
              memcpy((void *)((int)(local_dc + 0x24) + (int)piVar5),local_90 + 2,uVar15);
              if (piVar17 != (int *)0x0) {
                iVar2 = piVar17[1];
                iVar19 = piVar17[2];
                piVar5[8] = *piVar17;
                piVar5[9] = iVar2;
                piVar5[10] = iVar19;
              }
              iVar2 = *(int *)(local_84 + 4);
              pvVar3 = (void *)((int)local_dc + uVar8 + 0x44 + (int)piVar5);
              piVar5[0xd] = (int)pvVar3;
              piVar5[0xb] = iVar2;
              piVar5[0xc] = __n;
              memcpy(pvVar3,local_80 + 2,__n);
              pvVar3 = (void *)((int)local_dc + uVar4 + 0x44 + uVar15 + (int)piVar5);
              piVar5[0xe] = (int)pvVar3;
              memcpy(pvVar3,local_7c + 2,sVar9);
              if (local_c8 != (ushort *)0x0) {
                piVar5[0xf] = (int)local_dc;
                memcpy(piVar5 + 0x10,local_c8,(size_t)(local_dc + 4));
              }
              puVar7 = local_30;
              local_b4 = piVar5;
              if (local_30 != (ushort *)0x0) goto LAB_000200cc;
              goto LAB_000200b4;
            }
            goto LAB_000202e2;
          }
        }
      }
    }
LAB_000200be:
    uVar1 = 0xffffffea;
  }
LAB_000200fa:
  iVar18 = 0;
  if (0 < (int)local_b0) {
    do {
      iVar2 = iVar18 * 0x10;
      iVar18 = iVar18 + 1;
      kfree(*(undefined4 *)(local_b8 + iVar2));
    } while (iVar18 < (int)local_b0);
  }
  kfree(local_b8);
  if ((local_b4 != (int *)0x0) && (*local_b4 != 0)) {
    sock_release(*local_b4);
  }
  kfree(local_b4);
  kfree(local_ac);
  return uVar1;
}
