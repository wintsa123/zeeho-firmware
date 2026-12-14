// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 __libc_alloca_cutoff、malloc、free、SUB168、FUN_41debe50，操作全局量 LAB_41dedbd6、LAB_41dee066，根据条件分支处理，包含循环遍历。
// 名称：FUN_41dedbb0
// 地址：0x41dedbb0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

uint FUN_41dedbb0(int *param_1,int param_2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  int *piVar3;
  int iVar4;
  void *pvVar5;
  uint *puVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  undefined1 *puVar14;
  undefined1 *puVar15;
  uint *puVar16;
  undefined4 uVar17;
  uint *puVar18;
  undefined4 *puVar19;
  uint *puVar20;
  uint *puVar21;
  uint uVar22;
  uint *puVar23;
  undefined1 *puVar24;
  undefined1 auStack_2cc0 [11264];
  undefined1 auStack_c0 [4];
  undefined1 *local_bc;
  uint local_b8;
  int *local_b4;
  int local_b0;
  uint *local_ac;
  uint *local_a8;
  uint local_a4;
  int local_a0;
  uint *local_9c;
  undefined1 *local_98;
  uint *local_94;
  uint *local_90;
  uint *local_8c;
  uint local_88 [8];
  uint local_68 [2];
  void *local_60;
  uint local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;

  puVar24 = auStack_c0;
  local_a0 = param_2;
  iVar4 = __libc_alloca_cutoff(0x2c00);
  if (iVar4 == 0) {
    local_98 = malloc(0x2c00);
    if (local_98 != (undefined1 *)0x0) {
      local_b8 = 1;
      goto LAB_41dedbd6;
    }
LAB_41dee066:
    local_b8 = 0;
  }
  else {
    puVar24 = auStack_2cc0;
    local_98 = auStack_2cc0;
    local_b8 = 0;
LAB_41dedbd6:
    local_88[1] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    iVar4 = *(int *)(local_a0 + 8);
    *(undefined4 *)(local_a0 + 0x2c) = 0;
    local_94 = (uint *)(local_98 + 0xc00);
    local_88[0] = 0;
    local_88[2] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    local_88[3] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    *(undefined4 *)(local_a0 + 0x30) = 0;
    local_88[4] = 0;
    local_88[5] = local_88[1];
    local_88[6] = 0;
    local_88[7] = local_88[1];
    if (iVar4 < 1) {
      if (local_b8 != 0) {
        free(local_98);
      }
    }
    else {
      local_a4 = 0;
      local_8c = local_68;
      local_a8 = (uint *)0x0;
      local_b4 = param_1;
      do {
        local_b0 = (int)local_a8 << 2;
        iVar8 = *(int *)(*(int *)(local_a0 + 0xc) + (int)local_a8 * 4);
        iVar13 = *local_b4;
        puVar23 = (uint *)(iVar13 + iVar8 * 8);
        puVar21 = (uint *)(uint)(byte)puVar23[1];
        uVar11 = (puVar23[1] & 0x3ffff) >> 8;
        if (puVar21 != (uint *)0x1) {
          if (puVar21 == (uint *)0x3) {
            iVar8 = *(int *)(iVar13 + iVar8 * 8);
            puVar20 = (uint *)(iVar8 + -4);
            puVar6 = local_88;
            do {
              puVar20 = puVar20 + 1;
              *puVar6 = *puVar20 | *puVar6;
              puVar6 = puVar6 + 1;
            } while (puVar20 != (uint *)(iVar8 + 0x1c));
            goto LAB_41dede6c;
          }
          if (puVar21 == (uint *)&DAT_00000005) {
            if (local_b4[0x17] < 2) {
              auVar2._8_8_ = SUB168((undefined1  [16])0x0,8);
              auVar2._0_8_ = 0xffffffffffffffff;
              auVar2 = auVar2 << 0x40 | auVar2;
              local_88[0] = *(uint *)auVar2;
              local_88[1] = *(uint *)(auVar2 + (undefined1  [16])0x4);
              local_88[2] = *(uint *)(auVar2 + (undefined1  [16])0x8);
              local_88[3] = *(uint *)(auVar2 + (undefined1  [16])0xc);
              local_88[4] = local_88[0];
              local_88[5] = local_88[1];
              local_88[6] = local_88[0];
              local_88[7] = local_88[1];
            }
            else {
              iVar8 = local_b4[0xf];
              puVar20 = (uint *)(iVar8 + -4);
              puVar6 = local_88;
              do {
                puVar20 = puVar20 + 1;
                *puVar6 = *puVar20 | *puVar6;
                puVar6 = puVar6 + 1;
              } while (puVar20 != (uint *)(iVar8 + 0x1c));
            }
            iVar8 = local_b4[0x20];
            if (-1 < iVar8 << 0x19) {
              local_88[0] = local_88[0] & 0xfffffbff;
            }
LAB_41dee0f8:
            if (iVar8 << 0x18 < 0) {
              local_88[0] = local_88[0] & 0xfffffffe;
            }
            goto LAB_41dede6c;
          }
          if (puVar21 == (uint *)0x7) {
            auVar1._8_8_ = SUB168((undefined1  [16])0x0,8);
            auVar1._0_8_ = 0xffffffffffffffff;
            auVar1 = auVar1 << 0x40 | auVar1;
            iVar8 = local_b4[0x20];
            local_88[0] = *(uint *)auVar1;
            local_88[1] = *(uint *)(auVar1 + (undefined1  [16])0x4);
            local_88[2] = *(uint *)(auVar1 + (undefined1  [16])0x8);
            local_88[3] = *(uint *)(auVar1 + (undefined1  [16])0xc);
            if (-1 < iVar8 << 0x19) {
              local_88[0] = 0xfffffbff;
            }
            goto LAB_41dee0f8;
          }
          goto LAB_41dedc56;
        }
        uVar12 = (uint)*(byte *)(iVar13 + iVar8 * 8);
        iVar8 = (int)uVar12 >> 5;
        local_88[iVar8] = local_88[iVar8] | 1 << (uVar12 & 0x1f);
LAB_41dede6c:
        if (uVar11 == 0) goto LAB_41dedf10;
        if (-1 < (int)(uVar11 << 0x1a)) {
          if ((int)(uVar11 << 0x18) < 0) goto LAB_41dee0ce;
LAB_41dede7c:
          if (-1 < (int)(uVar11 << 0x1d)) goto LAB_41dedec6;
          if ((puVar21 == (uint *)0x1) && (-1 < (int)((uint)*(byte *)((int)puVar23 + 6) << 0x19)))
          goto LAB_41dee0ce;
          if (local_b4[0x17] < 2) {
            uVar12 = 0;
            puVar20 = local_88;
            puVar6 = (uint *)(local_b4 + 0x18);
            do {
              puVar16 = puVar6 + 1;
              uVar22 = *puVar6;
              uVar10 = *puVar20;
              *puVar20 = uVar10 & uVar22;
              uVar12 = uVar12 | uVar10 & uVar22;
              puVar20 = puVar20 + 1;
              puVar6 = puVar16;
            } while (puVar16 != (uint *)(local_b4 + 0x20));
            if (uVar12 != 0) goto LAB_41dedec6;
            goto LAB_41dedc56;
          }
          puVar20 = (uint *)(local_b4[0xf] + -4);
          uVar12 = 0;
          puVar6 = local_88;
          puVar16 = (uint *)(local_b4 + 0x18);
          do {
            puVar20 = puVar20 + 1;
            puVar18 = puVar16 + 1;
            uVar10 = (*puVar16 | ~*puVar20) & *puVar6;
            *puVar6 = uVar10;
            uVar12 = uVar12 | uVar10;
            puVar6 = puVar6 + 1;
            puVar16 = puVar18;
          } while ((uint *)(local_b4 + 0x20) != puVar18);
          if (uVar12 == 0) goto LAB_41dedc56;
LAB_41dedec6:
          if (-1 < (int)(uVar11 << 0x1c)) goto LAB_41dedf10;
          if ((puVar21 == (uint *)0x1) && ((int)((uint)*(byte *)((int)puVar23 + 6) << 0x19) < 0))
          goto LAB_41dee0ce;
          if (local_b4[0x17] < 2) {
            uVar11 = 0;
            puVar20 = (uint *)(local_b4 + 0x18);
            puVar6 = local_88;
            do {
              puVar16 = puVar20 + 1;
              uVar10 = *puVar20;
              uVar12 = *puVar6;
              *puVar6 = uVar12 & ~uVar10;
              uVar11 = uVar11 | uVar12 & ~uVar10;
              puVar20 = puVar16;
              puVar6 = puVar6 + 1;
            } while ((uint *)(local_b4 + 0x20) != puVar16);
            if (uVar11 != 0) goto LAB_41dedf10;
            goto LAB_41dedc56;
          }
          puVar20 = (uint *)(local_b4[0xf] + -4);
          uVar11 = 0;
          puVar6 = local_88;
          puVar16 = (uint *)(local_b4 + 0x18);
          do {
            puVar18 = puVar16 + 1;
            puVar20 = puVar20 + 1;
            uVar12 = *puVar6 & ~(*puVar16 & *puVar20);
            *puVar6 = uVar12;
            uVar11 = uVar11 | uVar12;
            puVar6 = puVar6 + 1;
            puVar16 = puVar18;
          } while ((uint *)(local_b4 + 0x20) != puVar18);
          if (uVar11 == 0) goto LAB_41dedc56;
LAB_41dedf10:
          if ((int)local_a4 < 1) {
            iVar4 = 0;
          }
          else {
            iVar4 = 0;
            local_90 = puVar21;
            puVar21 = (uint *)(local_98 + 0xc1c);
            local_9c = puVar23;
            local_ac = &local_48;
            uVar11 = local_a4;
            do {
              if ((local_90 != (uint *)0x1) ||
                 ((int)((local_94[((int)(uint)(byte)*local_9c >> 5) + iVar4 * 8] >>
                        ((byte)*local_9c & 0x1f)) << 0x1f) < 0)) {
                puVar20 = puVar21 + -8;
                uVar12 = 0;
                puVar23 = puVar20;
                puVar6 = local_88;
                puVar16 = local_8c;
                do {
                  puVar23 = puVar23 + 1;
                  uVar22 = *puVar23;
                  uVar10 = *puVar6;
                  *puVar16 = uVar10 & uVar22;
                  uVar12 = uVar12 | uVar10 & uVar22;
                  puVar6 = puVar6 + 1;
                  puVar16 = puVar16 + 1;
                } while (puVar23 != puVar21);
                if (uVar12 != 0) {
                  local_a4 = 0;
                  uVar12 = 0;
                  puVar23 = local_88;
                  puVar6 = local_ac;
                  do {
                    puVar20 = puVar20 + 1;
                    uVar10 = *puVar20 & ~*puVar23;
                    uVar22 = *puVar23 & ~*puVar20;
                    uVar12 = uVar12 | uVar10;
                    local_a4 = local_a4 | uVar22;
                    *puVar6 = uVar10;
                    *puVar23 = uVar22;
                    puVar23 = puVar23 + 1;
                    puVar6 = puVar6 + 1;
                  } while (puVar20 != puVar21);
                  if (uVar12 == 0) {
                    puVar15 = local_98 + iVar4 * 0xc;
LAB_41dedfca:
                    iVar8 = FUN_41debe50(puVar15,*(undefined4 *)
                                                  (*(int *)(local_a0 + 0xc) + local_b0));
                    if (iVar8 != 0) {
                      if (local_a4 != 0) goto LAB_41dedf50;
                      break;
                    }
                  }
                  else {
                    puVar23 = local_94 + uVar11 * 8;
                    uVar12 = local_ac[1];
                    uVar10 = local_ac[2];
                    uVar22 = local_ac[3];
                    *puVar23 = *local_ac;
                    puVar23[1] = uVar12;
                    puVar23[2] = uVar10;
                    puVar23[3] = uVar22;
                    uVar12 = local_ac[5];
                    uVar10 = local_ac[6];
                    uVar22 = local_ac[7];
                    puVar15 = local_98 + iVar4 * 0xc;
                    puVar23[4] = local_ac[4];
                    puVar23[5] = uVar12;
                    puVar23[6] = uVar10;
                    puVar23[7] = uVar22;
                    uVar12 = local_8c[1];
                    uVar10 = local_8c[2];
                    uVar22 = local_8c[3];
                    puVar21[-7] = *local_8c;
                    puVar21[-6] = uVar12;
                    puVar21[-5] = uVar10;
                    puVar21[-4] = uVar22;
                    uVar12 = local_8c[5];
                    uVar10 = local_8c[6];
                    uVar22 = local_8c[7];
                    puVar21[-3] = local_8c[4];
                    puVar21[-2] = uVar12;
                    puVar21[-1] = uVar10;
                    *puVar21 = uVar22;
                    iVar8 = FUN_41ded50c(local_98 + uVar11 * 0xc,puVar15);
                    if (iVar8 == 0) {
                      uVar11 = uVar11 + 1;
                      goto LAB_41dedfca;
                    }
                  }
                  local_a4 = uVar11;
                  goto LAB_41dee048;
                }
              }
LAB_41dedf50:
              iVar4 = iVar4 + 1;
              puVar21 = puVar21 + 8;
            } while (iVar4 < (int)uVar11);
            local_a4 = uVar11;
          }
          if (iVar4 != local_a4) {
            iVar4 = *(int *)(local_a0 + 8);
            goto LAB_41dedc56;
          }
          puVar21 = local_94 + local_a4 * 8;
          *puVar21 = local_88[0];
          puVar21[1] = local_88[1];
          puVar21[2] = local_88[2];
          puVar21[3] = local_88[3];
          puVar19 = (undefined4 *)(local_98 + local_a4 * 0xc);
          puVar21[4] = local_88[4];
          puVar21[5] = local_88[5];
          puVar21[6] = local_88[6];
          puVar21[7] = local_88[7];
          uVar17 = *(undefined4 *)(*(int *)(local_a0 + 0xc) + local_b0);
          *(undefined4 *)(local_98 + local_a4 * 0xc) = 1;
          puVar19[1] = 1;
          puVar7 = malloc(4);
          puVar19[2] = puVar7;
          if (puVar7 != (undefined4 *)0x0) {
            local_88[1] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
            *puVar7 = uVar17;
            iVar4 = *(int *)(local_a0 + 8);
            local_88[0] = 0;
            local_88[2] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
            local_88[3] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
            local_a4 = local_a4 + 1;
            local_88[4] = 0;
            local_88[5] = local_88[1];
            local_88[6] = 0;
            local_88[7] = local_88[1];
            goto LAB_41dedc56;
          }
          *puVar19 = 0;
          puVar19[1] = 0;
          if (local_a4 != 0) {
LAB_41dee048:
            uVar11 = local_a4;
            iVar4 = 0;
            puVar15 = local_98;
            do {
              iVar4 = iVar4 + 1;
              free(*(void **)(puVar15 + 8));
              puVar15 = puVar15 + 0xc;
            } while (iVar4 < (int)uVar11);
          }
          if (local_b8 != 0) {
            free(local_98);
          }
          goto LAB_41dee066;
        }
        local_88[5] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        iVar8 = local_88[0] << 0x15;
        local_88[4] = 0;
        local_88[6] = 0;
        local_88[7] = local_88[5];
        local_88[0] = 0;
        local_88[1] = local_88[5];
        local_88[2] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        local_88[3] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        if (-1 < iVar8) goto LAB_41dedc56;
        local_88[0] = 0x400;
        if (-1 < (int)(uVar11 << 0x18)) goto LAB_41dede7c;
LAB_41dee0ce:
        local_88[1] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        local_88[0] = 0;
        local_88[2] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        local_88[3] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        local_88[4] = 0;
        local_88[5] = local_88[1];
        local_88[6] = 0;
        local_88[7] = local_88[1];
LAB_41dedc56:
        uVar11 = local_a4;
        piVar3 = local_b4;
        local_a8 = (uint *)((int)local_a8 + 1);
      } while ((int)local_a8 < iVar4);
      if (0 < (int)local_a4) {
        local_68[1] = 0;
        local_68[0] = local_a4 + 1;
        pvVar5 = malloc(local_68[0] * 4);
        local_60 = pvVar5;
        if (pvVar5 != (void *)0x0) {
          local_88[0] = 0;
          if ((int)local_a4 < 0x155551ab) {
            local_ac = (uint *)(local_a4 * 0xc);
            iVar4 = __libc_alloca_cutoff(local_ac + 0xb00);
            if (iVar4 == 0) {
              local_8c = malloc((size_t)local_ac);
              if (local_8c == (uint *)0x0) goto LAB_41dee1b4;
              local_b0 = 1;
            }
            else {
              local_b0 = 0;
              local_8c = (uint *)(puVar24 + -((int)local_ac + 7U & 0xfffffff8));
            }
            uStack_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
            uStack_40 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
            uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
            local_94 = local_8c + uVar11;
            local_9c = local_94 + uVar11;
            local_a8 = &local_48;
            puVar21 = (uint *)(local_98 + 0xc1c);
            iVar4 = 0;
            local_48 = 0;
            local_38 = 0;
            local_b4 = (int *)0x0;
            local_bc = local_98;
            local_30 = 0;
            puVar15 = local_98;
            local_90 = local_88;
            uStack_34 = uStack_44;
            uStack_2c = uStack_44;
            do {
              local_68[1] = 0;
              iVar8 = *(int *)(puVar15 + 4);
              if (0 < iVar8) {
                iVar13 = 0;
                do {
                  iVar9 = *(int *)(piVar3[3] + *(int *)(*(int *)(puVar15 + 8) + iVar13 * 4) * 4);
                  if (iVar9 != -1) {
                    local_88[0] = FUN_41ded1b4(local_68,iVar9 * 0xc + piVar3[6]);
                    if (local_88[0] != 0) goto LAB_41dee1ae;
                    iVar8 = *(int *)(puVar15 + 4);
                  }
                  iVar13 = iVar13 + 1;
                } while (iVar13 < iVar8);
              }
              uVar11 = FUN_41ded63c(local_90,piVar3,local_68,0);
              local_8c[iVar4] = uVar11;
              if ((uVar11 == 0) && (local_88[0] != 0)) goto LAB_41dee1ae;
              if (*(char *)(uVar11 + 0x34) < '\0') {
                uVar11 = FUN_41ded63c(local_90,piVar3,local_68,1);
                local_94[iVar4] = uVar11;
                if ((uVar11 == 0) && (local_88[0] != 0)) goto LAB_41dee1ae;
                if ((uVar11 != local_8c[iVar4]) && (1 < piVar3[0x17])) {
                  local_b4 = (int *)0x1;
                }
                uVar11 = FUN_41ded63c(local_90,piVar3,local_68,2);
                local_9c[iVar4] = uVar11;
                if ((uVar11 == 0) && (local_88[0] != 0)) goto LAB_41dee1ae;
              }
              else {
                local_94[iVar4] = uVar11;
                local_9c[iVar4] = local_8c[iVar4];
              }
              puVar20 = local_a8;
              puVar23 = puVar21 + -8;
              puVar6 = local_a8;
              do {
                puVar23 = puVar23 + 1;
                *puVar6 = *puVar23 | *puVar6;
                puVar6 = puVar6 + 1;
              } while (puVar21 != puVar23);
              iVar4 = iVar4 + 1;
              puVar15 = puVar15 + 0xc;
              puVar21 = puVar21 + 8;
            } while (iVar4 != local_a4);
            if (local_b4 == (int *)0x0) {
              puVar21 = calloc(4,0x100);
              *(uint **)(local_a0 + 0x2c) = puVar21;
              if (puVar21 != (uint *)0x0) {
                puVar6 = (uint *)(piVar3 + 0x18);
                iVar4 = 0;
                puVar15 = local_98;
                puVar23 = puVar21;
                do {
                  uVar12 = 1;
                  puVar16 = puVar23;
                  for (uVar11 = *puVar20; uVar11 != 0; uVar11 = uVar11 >> 1) {
                    if ((int)(uVar11 << 0x1f) < 0) {
                      if ((*(uint *)(puVar15 + 0xc00) & uVar12) == 0) {
                        iVar8 = 0;
                        puVar14 = puVar15;
                        do {
                          puVar18 = (uint *)(puVar14 + 0xc20);
                          iVar8 = iVar8 + 1;
                          puVar14 = puVar14 + 0x20;
                        } while ((uVar12 & *puVar18) == 0);
                        iVar8 = iVar8 * 4;
                      }
                      else {
                        iVar8 = 0;
                      }
                      if ((uVar12 & *puVar6) == 0) {
                        uVar10 = *(uint *)((int)local_8c + iVar8);
                      }
                      else {
                        uVar10 = *(uint *)((int)local_94 + iVar8);
                      }
                      *puVar16 = uVar10;
                    }
                    uVar12 = uVar12 << 1;
                    puVar16 = puVar16 + 1;
                  }
                  iVar4 = iVar4 + 0x20;
                  puVar23 = puVar23 + 0x20;
                  puVar6 = puVar6 + 1;
                  puVar15 = puVar15 + 4;
                  puVar20 = puVar20 + 1;
                } while (iVar4 != 0x100);
                local_90 = puVar21;
                goto LAB_41dede04;
              }
            }
            else {
              puVar21 = calloc(4,0x200);
              *(uint **)(local_a0 + 0x30) = puVar21;
              if (puVar21 != (uint *)0x0) {
                iVar4 = 0;
                puVar15 = local_98;
                do {
                  puVar23 = puVar21 + iVar4;
                  uVar12 = 1;
                  for (uVar11 = *puVar20; uVar11 != 0; uVar11 = uVar11 >> 1) {
                    if ((int)(uVar11 << 0x1f) < 0) {
                      if ((*(uint *)(puVar15 + 0xc00) & uVar12) == 0) {
                        iVar8 = 0;
                        puVar14 = puVar15;
                        do {
                          puVar6 = (uint *)(puVar14 + 0xc20);
                          iVar8 = iVar8 + 1;
                          puVar14 = puVar14 + 0x20;
                        } while ((uVar12 & *puVar6) == 0);
                        puVar6 = local_94 + iVar8;
                        puVar16 = local_8c + iVar8;
                      }
                      else {
                        puVar6 = local_94;
                        puVar16 = local_8c;
                      }
                      *puVar23 = *puVar16;
                      puVar23[0x100] = *puVar6;
                    }
                    uVar12 = uVar12 << 1;
                    puVar23 = puVar23 + 1;
                  }
                  iVar4 = iVar4 + 0x20;
                  puVar15 = puVar15 + 4;
                  puVar20 = puVar20 + 1;
                } while (iVar4 != 0x100);
LAB_41dede04:
                if ((int)(local_48 << 0x15) < 0) {
                  iVar4 = 0;
                  puVar15 = local_98;
                  do {
                    piVar3 = (int *)(puVar15 + 0xc00);
                    puVar15 = puVar15 + 0x20;
                    if (*piVar3 << 0x15 < 0) {
                      uVar11 = local_9c[iVar4];
                      puVar21[10] = uVar11;
                      if (local_b4 != (int *)0x0) {
                        puVar21[0x10a] = uVar11;
                      }
                      break;
                    }
                    iVar4 = iVar4 + 1;
                  } while (iVar4 != local_a4);
                }
                if (local_b0 != 0) {
                  free(local_8c);
                }
                puVar14 = (undefined1 *)((int)local_ac + (int)local_98);
                free(local_60);
                puVar15 = local_bc;
                do {
                  puVar7 = (undefined4 *)(puVar15 + 8);
                  puVar15 = puVar15 + 0xc;
                  free((void *)*puVar7);
                } while (puVar14 != puVar15);
                if (local_b8 == 0) {
                  return 1;
                }
                free(local_98);
                return local_b8;
              }
            }
LAB_41dee1ae:
            if (local_b0 != 0) {
              free(local_8c);
            }
            pvVar5 = local_60;
          }
        }
LAB_41dee1b4:
        puVar15 = local_98;
        free(pvVar5);
        puVar14 = puVar15 + local_a4 * 0xc;
        do {
          puVar7 = (undefined4 *)(puVar15 + 8);
          puVar15 = puVar15 + 0xc;
          free((void *)*puVar7);
        } while (puVar15 != puVar14);
        if (local_b8 != 0) {
          local_b8 = 0;
          free(local_98);
          return local_b8;
        }
        goto LAB_41dee066;
      }
      if (local_b8 != 0) {
        free(local_98);
      }
      if (local_a4 != 0) goto LAB_41dee066;
    }
    pvVar5 = calloc(4,0x100);
    *(void **)(local_a0 + 0x2c) = pvVar5;
    local_b8 = (uint)(pvVar5 != (void *)0x0);
  }
  return local_b8;
}
