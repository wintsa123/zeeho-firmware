// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_002c2348、FUN_001c0434，操作全局量 DAT_004477c0、LAB_001c183e，根据条件分支处理，包含循环遍历。
// 名称：FUN_001c1698
// 地址：0x1c1698
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001c1698(int param_1,uint param_2,uint param_3,int param_4)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  char cVar5;
  int *piVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  undefined1 uVar18;
  int iVar19;
  uint uVar20;
  uint uVar21;
  code *pcVar22;
  uint uVar23;
  int iVar24;
  uint uVar25;
  undefined *puVar26;
  uint *puVar27;
  uint uVar28;
  int iVar29;
  int iVar30;
  uint uVar31;
  int iVar32;
  int iVar33;
  undefined1 uVar34;
  int iVar35;
  bool bVar36;
  uint local_b8;
  uint local_b4;
  int local_a4;
  uint local_a0;
  uint local_9c;
  uint local_90;
  int *local_88;
  int local_7c;
  undefined *local_5c;
  undefined *local_4c;
  undefined *local_48;
  undefined2 local_40;
  undefined2 local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  uint local_2c;

  iVar30 = *(int *)(param_1 + 0xb4);
  uVar8 = *(uint *)(iVar30 + 0x3318);
  iVar19 = *(int *)(param_1 + 0xd94);
  iVar24 = *(int *)(iVar30 + 0x3348) * ((int)param_3 >> (uVar8 & 0xff)) +
           ((int)param_2 >> (uVar8 & 0xff));
  uVar13 = *(uint *)(iVar30 + 0x3340);
  local_40 = 0;
  local_3c = 0;
  bVar1 = (int)(uVar13 - param_4) <= (int)param_2;
  iVar16 = 1 << (uVar8 & 0xff);
  iVar9 = iVar24 * 8;
  iVar24 = *(int *)(iVar19 + iVar24 * 8);
  uVar8 = *(uint *)(iVar19 + iVar9 + 4);
  if ((*(int *)(iVar30 + 0x44) == 0) || (*(char *)(iVar30 + 0x3300) == '\0')) {
    bVar36 = *(char *)(*(int *)(param_1 + 0xb8) + 0x28) != '\0';
  }
  else {
    bVar36 = true;
  }
  if (param_2 == 0) {
    local_9c = 0;
    local_90 = 0;
  }
  else {
    iVar9 = iVar9 + -8;
    local_90 = *(int *)(iVar19 + iVar9);
    local_9c = *(uint *)(iVar19 + iVar9 + 4);
  }
  iVar9 = param_3 + iVar16;
  uVar17 = iVar16 + param_2;
  uVar20 = uVar13;
  if ((int)uVar17 <= (int)uVar13) {
    uVar20 = uVar17;
  }
  if (*(int *)(iVar30 + 0x3344) <= iVar9) {
    iVar9 = *(int *)(iVar30 + 0x3344);
  }
  if ((int)uVar17 < (int)uVar13) {
    uVar13 = uVar20 - 8;
  }
  else {
    uVar13 = uVar20;
  }
  local_b4 = uVar8;
  if ((int)param_3 < iVar9) {
    uVar17 = param_2 - 8;
    uVar14 = param_2;
    if (param_2 == 0) {
      uVar17 = 0;
      uVar14 = 8;
    }
    piVar7 = (int *)(param_1 + 0x16bc);
    piVar6 = (int *)(param_1 + 0x1db8);
    local_5c = &DAT_004477c0;
    uVar31 = param_3;
    local_b8 = iVar24;
    do {
      if ((int)uVar14 < (int)uVar20) {
        uVar28 = uVar31 + 4;
        uVar21 = uVar14;
        do {
          bVar2 = *(byte *)(*(int *)(param_1 + 0x1dc0) + ((int)(uVar31 * *piVar7 + uVar21) >> 2));
          bVar3 = *(byte *)(*(int *)(param_1 + 0x1dc0) + ((int)(uVar28 * *piVar7 + uVar21) >> 2));
          if (bVar2 != 0 || bVar3 != 0) {
            uVar25 = *(uint *)(iVar30 + 0x3308);
            uVar11 = uVar21 - 1;
            iVar16 = *(int *)(iVar30 + 0x3354) * ((int)uVar31 >> (uVar25 & 0xff)) + *piVar6;
            iVar16 = (int)*(char *)(iVar16 + ((int)uVar21 >> (uVar25 & 0xff))) +
                     (int)*(char *)(iVar16 + ((int)uVar11 >> (uVar25 & 0xff))) + 1 >> 1;
            uVar25 = iVar16 + local_b8;
            if (0x32 < (int)uVar25) {
              uVar25 = 0x33;
            }
            local_30 = 0;
            if (bVar2 != 0) {
              iVar19 = iVar16 + (bVar2 - 1) * 2 + (local_b4 & 0xfffffffe);
              if (0x34 < iVar19) {
                iVar19 = 0x35;
              }
              puVar26 = local_5c;
              if (-1 < iVar19) {
                puVar26 = &DAT_004477c0 + iVar19;
              }
              local_30 = (uint)(byte)puVar26[0x34];
            }
            local_2c = 0;
            if (bVar3 != 0) {
              iVar16 = iVar16 + (bVar3 - 1) * 2 + (local_b4 & 0xfffffffe);
              puVar26 = &DAT_004477c0;
              if (0x34 < iVar16) {
                iVar16 = 0x35;
              }
              if (-1 < iVar16) {
                puVar26 = &DAT_004477c0 + iVar16;
              }
              local_2c = (uint)(byte)puVar26[0x34];
            }
            iVar16 = (*(int **)(param_1 + 0xa0))[8];
            if (bVar36) {
              uVar23 = *(uint *)(iVar30 + 0x331c);
              if ((int)(uVar11 | uVar31) < 0) {
                uVar10 = uVar28 >> 0x1f;
                uVar18 = 2;
                uVar34 = 2;
                if ((int)(uVar11 | uVar28) < 0) goto LAB_001c183e;
                iVar19 = (int)uVar11 >> (uVar23 & 0xff);
                iVar32 = *(int *)(iVar30 + 0x3364);
                iVar29 = (int)uVar28 >> (uVar23 & 0xff);
                if ((iVar19 < iVar32) && (iVar29 < *(int *)(iVar30 + 0x3368))) {
LAB_001c182e:
                  uVar10 = 0;
                  uVar18 = *(undefined1 *)(iVar32 * iVar29 + *(int *)(param_1 + 0x1dd8) + iVar19);
                  goto LAB_001c183e;
                }
                local_40 = 0x202;
                uVar10 = 0;
LAB_001c1a16:
                local_3c._0_1_ = 2;
                uVar18 = (undefined1)local_3c;
                local_3c._0_1_ = 2;
                if (-1 < (int)uVar21 && uVar10 == 0) {
                  iVar19 = (int)uVar21 >> (uVar23 & 0xff);
                  iVar32 = *(int *)(iVar30 + 0x3364);
                  if (iVar19 < iVar32) {
                    iVar35 = *(int *)(iVar30 + 0x3368);
                    local_3c._0_1_ = uVar18;
LAB_001c188e:
                    iVar29 = (int)uVar28 >> (uVar23 & 0xff);
                    if (iVar29 < iVar35) {
                      uVar18 = *(undefined1 *)
                                (iVar29 * iVar32 + *(int *)(param_1 + 0x1dd8) + iVar19);
                      goto LAB_001c18a2;
                    }
                  }
                }
LAB_001c19a8:
                uVar18 = 2;
              }
              else {
                iVar19 = (int)uVar11 >> (uVar23 & 0xff);
                iVar32 = *(int *)(iVar30 + 0x3364);
                iVar29 = (int)uVar31 >> (uVar23 & 0xff);
                if (iVar19 < iVar32) {
                  if (iVar29 < *(int *)(iVar30 + 0x3368)) {
                    uVar34 = *(undefined1 *)(iVar32 * iVar29 + *(int *)(param_1 + 0x1dd8) + iVar19);
                  }
                  else {
                    uVar34 = 2;
                  }
                  if (-1 < (int)uVar28) {
                    iVar29 = (int)uVar28 >> (uVar23 & 0xff);
                    if (iVar29 < *(int *)(iVar30 + 0x3368)) goto LAB_001c182e;
                    uVar18 = 2;
                    uVar10 = 0;
                    goto LAB_001c183e;
                  }
                  local_40 = CONCAT11(2,uVar34);
                  if (-1 < (int)uVar21) {
                    uVar10 = 1;
                    iVar32 = *(int *)(iVar30 + 0x3364);
                    iVar19 = (int)uVar21 >> (uVar23 & 0xff);
                    if (iVar19 < iVar32) goto LAB_001c1864;
                    goto LAB_001c19cc;
                  }
                  local_3c._0_1_ = 2;
                  goto LAB_001c19a8;
                }
                uVar18 = 2;
                uVar10 = uVar28 >> 0x1f;
                uVar34 = 2;
LAB_001c183e:
                local_40 = CONCAT11(uVar18,uVar34);
                if ((int)uVar31 < 0 || (int)uVar21 < 0) goto LAB_001c1a16;
                iVar29 = (int)uVar31 >> (uVar23 & 0xff);
                iVar32 = *(int *)(iVar30 + 0x3364);
                iVar19 = (int)uVar21 >> (uVar23 & 0xff);
                if (iVar19 < iVar32) {
LAB_001c1864:
                  iVar35 = *(int *)(iVar30 + 0x3368);
                  if (iVar29 < iVar35) {
                    local_3c._0_1_ =
                         *(undefined1 *)(iVar32 * iVar29 + *(int *)(param_1 + 0x1dd8) + iVar19);
                  }
                  else {
                    local_3c._0_1_ = 2;
                  }
                  if (uVar10 != 0) goto LAB_001c19a8;
                  goto LAB_001c188e;
                }
LAB_001c19cc:
                uVar18 = 2;
                local_3c._0_1_ = 2;
              }
LAB_001c18a2:
              iVar19 = 0x1d9c;
              local_3c = CONCAT11(uVar18,(undefined1)local_3c);
            }
            else {
              iVar19 = 0x1d8c;
            }
            (**(code **)(param_1 + iVar19))
                      (**(int **)(param_1 + 0xa0) +
                       uVar31 * iVar16 + (uVar21 << (*(uint *)(iVar30 + 0x38) & 0xff)),iVar16,
                       (&DAT_004477c0)[uVar25 & ~((int)uVar25 >> 0x1f)],&local_30,&local_40,
                       &local_3c);
            iVar30 = *(int *)(param_1 + 0xb4);
          }
          uVar21 = uVar21 + 8;
        } while ((int)uVar21 < (int)uVar20);
      }
      if ((uVar31 != 0) && ((int)uVar17 < (int)uVar13)) {
        if ((int)uVar17 < (int)param_2) {
          iVar16 = uVar31 - 1;
          uVar28 = param_2;
          if ((int)uVar13 <= (int)param_2) {
            uVar28 = uVar13;
          }
          uVar11 = uVar17;
          do {
            while( true ) {
              uVar21 = uVar11;
              local_88 = (int *)(param_1 + 0x1dbc);
              uVar11 = uVar21 + 4;
              bVar2 = *(byte *)(*local_88 + ((int)(*piVar7 * uVar31 + uVar21) >> 2));
              bVar3 = *(byte *)(*local_88 + ((int)(*piVar7 * uVar31 + uVar11) >> 2));
              if (bVar2 != 0 || bVar3 != 0) break;
LAB_001c2330:
              uVar11 = uVar21 + 8;
              if ((int)uVar28 <= (int)(uVar21 + 8)) goto LAB_001c2432;
            }
            uVar25 = *(uint *)(iVar30 + 0x3308);
            iVar19 = *piVar6 + ((int)uVar21 >> (uVar25 & 0xff));
            iVar19 = (int)*(char *)(iVar19 + *(int *)(iVar30 + 0x3354) * (iVar16 >> (uVar25 & 0xff))
                                   ) +
                     (int)*(char *)(iVar19 + *(int *)(iVar30 + 0x3354) *
                                             ((int)uVar31 >> (uVar25 & 0xff))) + 1 >> 1;
            uVar25 = iVar19 + local_90;
            if (0x32 < (int)uVar25) {
              uVar25 = 0x33;
            }
            local_30 = 0;
            if (bVar2 != 0) {
              iVar29 = iVar19 + (bVar2 - 1) * 2 + (local_9c & 0xfffffffe);
              if (0x34 < iVar29) {
                iVar29 = 0x35;
              }
              if (iVar29 < 0) {
                puVar26 = &DAT_004477c0;
              }
              else {
                puVar26 = &DAT_004477c0 + iVar29;
              }
              local_30 = (uint)(byte)puVar26[0x34];
            }
            local_2c = 0;
            if (bVar3 != 0) {
              iVar19 = iVar19 + (bVar3 - 1) * 2 + (local_9c & 0xfffffffe);
              puVar26 = &DAT_004477c0;
              if (0x34 < iVar19) {
                iVar19 = 0x35;
              }
              if (-1 < iVar19) {
                puVar26 = &DAT_004477c0 + iVar19;
              }
              local_2c = (uint)(byte)puVar26[0x34];
            }
            iVar29 = (*(int **)(param_1 + 0xa0))[8];
            iVar19 = uVar31 * iVar29 + (uVar21 << (*(uint *)(iVar30 + 0x38) & 0xff)) +
                     **(int **)(param_1 + 0xa0);
            local_b4 = local_9c;
            local_b8 = local_90;
            if (bVar36) {
              uVar23 = *(uint *)(iVar30 + 0x331c);
              if ((int)uVar21 < 0 || iVar16 < 0) {
LAB_001c26a0:
                uVar18 = 2;
              }
              else {
                iVar35 = (int)uVar21 >> (uVar23 & 0xff);
                iVar32 = iVar16 >> (uVar23 & 0xff);
                if ((*(int *)(iVar30 + 0x3364) <= iVar35) || (*(int *)(iVar30 + 0x3368) <= iVar32))
                goto LAB_001c26a0;
                uVar18 = *(undefined1 *)
                          (*(int *)(iVar30 + 0x3364) * iVar32 + *(int *)(param_1 + 0x1dd8) + iVar35)
                ;
              }
              if (iVar16 < 0 || (int)uVar11 < 0) {
LAB_001c26a4:
                uVar34 = 2;
              }
              else {
                iVar35 = (int)uVar11 >> (uVar23 & 0xff);
                iVar32 = iVar16 >> (uVar23 & 0xff);
                if ((*(int *)(iVar30 + 0x3364) <= iVar35) || (*(int *)(iVar30 + 0x3368) <= iVar32))
                goto LAB_001c26a4;
                uVar34 = *(undefined1 *)
                          (*(int *)(iVar30 + 0x3364) * iVar32 + *(int *)(param_1 + 0x1dd8) + iVar35)
                ;
              }
              local_40 = CONCAT11(uVar34,uVar18);
              if ((int)(uVar21 | uVar31) < 0) {
LAB_001c269c:
                uVar18 = 2;
              }
              else {
                iVar35 = (int)uVar21 >> (uVar23 & 0xff);
                iVar32 = (int)uVar31 >> (uVar23 & 0xff);
                if ((*(int *)(iVar30 + 0x3364) <= iVar35) || (*(int *)(iVar30 + 0x3368) <= iVar32))
                goto LAB_001c269c;
                uVar18 = *(undefined1 *)
                          (*(int *)(iVar30 + 0x3364) * iVar32 + *(int *)(param_1 + 0x1dd8) + iVar35)
                ;
              }
              if ((int)(uVar11 | uVar31) < 0) {
LAB_001c268e:
                uVar34 = 2;
              }
              else {
                iVar35 = (int)uVar11 >> (uVar23 & 0xff);
                iVar32 = (int)uVar31 >> (uVar23 & 0xff);
                if ((*(int *)(iVar30 + 0x3364) <= iVar35) || (*(int *)(iVar30 + 0x3368) <= iVar32))
                goto LAB_001c268e;
                uVar34 = *(undefined1 *)
                          (*(int *)(iVar30 + 0x3364) * iVar32 + *(int *)(param_1 + 0x1dd8) + iVar35)
                ;
              }
              local_3c = CONCAT11(uVar34,uVar18);
              (**(code **)(param_1 + 0x1d98))
                        (iVar19,iVar29,(&DAT_004477c0)[uVar25 & ~((int)uVar25 >> 0x1f)],&local_30,
                         &local_40,&local_3c);
              iVar30 = *(int *)(param_1 + 0xb4);
              goto LAB_001c2330;
            }
            (**(code **)(param_1 + 0x1d88))
                      (iVar19,iVar29,(&DAT_004477c0)[uVar25 & ~((int)uVar25 >> 0x1f)],&local_30,
                       &local_40,&local_3c);
            iVar30 = *(int *)(param_1 + 0xb4);
            uVar11 = uVar21 + 8;
          } while ((int)(uVar21 + 8) < (int)uVar28);
LAB_001c2432:
          uVar21 = uVar21 + 8;
          if ((int)uVar13 <= (int)uVar21) goto LAB_001c1a44;
        }
        else {
          uVar21 = uVar17;
        }
        local_88 = (int *)(param_1 + 0x1dbc);
        iVar16 = uVar31 - 1;
        do {
          while( true ) {
            uVar28 = uVar21 + 4;
            bVar2 = *(byte *)(*local_88 + ((int)(*piVar7 * uVar31 + uVar21) >> 2));
            bVar3 = *(byte *)(*local_88 + ((int)(*piVar7 * uVar31 + uVar28) >> 2));
            if (bVar2 != 0 || bVar3 != 0) break;
LAB_001c2578:
            uVar21 = uVar21 + 8;
            if ((int)uVar13 <= (int)uVar21) goto LAB_001c1a44;
          }
          uVar11 = *(uint *)(iVar30 + 0x3308);
          iVar19 = *piVar6 + ((int)uVar21 >> (uVar11 & 0xff));
          iVar19 = (int)*(char *)(iVar19 + *(int *)(iVar30 + 0x3354) *
                                           ((int)uVar31 >> (uVar11 & 0xff))) +
                   (int)*(char *)(iVar19 + *(int *)(iVar30 + 0x3354) * (iVar16 >> (uVar11 & 0xff)))
                   + 1 >> 1;
          uVar11 = iVar24 + iVar19;
          if (0x32 < (int)uVar11) {
            uVar11 = 0x33;
          }
          local_30 = 0;
          if (bVar2 != 0) {
            iVar29 = iVar19 + (bVar2 - 1) * 2 + (uVar8 & 0xfffffffe);
            if (0x34 < iVar29) {
              iVar29 = 0x35;
            }
            if (iVar29 < 0) {
              puVar26 = &DAT_004477c0;
            }
            else {
              puVar26 = &DAT_004477c0 + iVar29;
            }
            local_30 = (uint)(byte)puVar26[0x34];
          }
          local_2c = 0;
          if (bVar3 != 0) {
            iVar19 = iVar19 + (bVar3 - 1) * 2 + (uVar8 & 0xfffffffe);
            puVar26 = &DAT_004477c0;
            if (0x34 < iVar19) {
              iVar19 = 0x35;
            }
            if (-1 < iVar19) {
              puVar26 = &DAT_004477c0 + iVar19;
            }
            local_2c = (uint)(byte)puVar26[0x34];
          }
          iVar29 = (*(int **)(param_1 + 0xa0))[8];
          iVar19 = iVar29 * uVar31 + (uVar21 << (*(uint *)(iVar30 + 0x38) & 0xff)) +
                   **(int **)(param_1 + 0xa0);
          if (bVar36) {
            uVar25 = *(uint *)(iVar30 + 0x331c);
            if (iVar16 < 0 || (int)uVar21 < 0) {
LAB_001c2686:
              uVar18 = 2;
            }
            else {
              iVar32 = (int)uVar21 >> (uVar25 & 0xff);
              iVar35 = iVar16 >> (uVar25 & 0xff);
              if ((*(int *)(iVar30 + 0x3364) <= iVar32) || (*(int *)(iVar30 + 0x3368) <= iVar35))
              goto LAB_001c2686;
              uVar18 = *(undefined1 *)
                        (iVar35 * *(int *)(iVar30 + 0x3364) + *(int *)(param_1 + 0x1dd8) + iVar32);
            }
            if (iVar16 < 0 || (int)uVar28 < 0) {
LAB_001c268a:
              uVar34 = 2;
            }
            else {
              iVar35 = (int)uVar28 >> (uVar25 & 0xff);
              iVar32 = iVar16 >> (uVar25 & 0xff);
              if ((*(int *)(iVar30 + 0x3364) <= iVar35) || (*(int *)(iVar30 + 0x3368) <= iVar32))
              goto LAB_001c268a;
              uVar34 = *(undefined1 *)
                        (iVar32 * *(int *)(iVar30 + 0x3364) + *(int *)(param_1 + 0x1dd8) + iVar35);
            }
            local_40 = CONCAT11(uVar34,uVar18);
            if ((int)(uVar31 | uVar21) < 0) {
LAB_001c2682:
              uVar18 = 2;
            }
            else {
              iVar35 = (int)uVar21 >> (uVar25 & 0xff);
              iVar32 = (int)uVar31 >> (uVar25 & 0xff);
              if ((*(int *)(iVar30 + 0x3364) <= iVar35) || (*(int *)(iVar30 + 0x3368) <= iVar32))
              goto LAB_001c2682;
              uVar18 = *(undefined1 *)
                        (iVar32 * *(int *)(iVar30 + 0x3364) + *(int *)(param_1 + 0x1dd8) + iVar35);
            }
            if ((int)(uVar31 | uVar28) < 0) {
LAB_001c267e:
              uVar34 = 2;
            }
            else {
              iVar35 = (int)uVar28 >> (uVar25 & 0xff);
              iVar32 = (int)uVar31 >> (uVar25 & 0xff);
              if ((*(int *)(iVar30 + 0x3364) <= iVar35) || (*(int *)(iVar30 + 0x3368) <= iVar32))
              goto LAB_001c267e;
              uVar34 = *(undefined1 *)
                        (iVar32 * *(int *)(iVar30 + 0x3364) + *(int *)(param_1 + 0x1dd8) + iVar35);
            }
            local_3c = CONCAT11(uVar34,uVar18);
            (**(code **)(param_1 + 0x1d98))
                      (iVar19,iVar29,(&DAT_004477c0)[uVar11 & ~((int)uVar11 >> 0x1f)],&local_30,
                       &local_40,&local_3c);
            iVar30 = *(int *)(param_1 + 0xb4);
            local_b4 = uVar8;
            local_b8 = iVar24;
            goto LAB_001c2578;
          }
          (**(code **)(param_1 + 0x1d88))
                    (iVar19,iVar29,(&DAT_004477c0)[uVar11 & ~((int)uVar11 >> 0x1f)],&local_30,
                     &local_40,&local_3c);
          uVar21 = uVar21 + 8;
          iVar30 = *(int *)(param_1 + 0xb4);
          local_b4 = uVar8;
          local_b8 = iVar24;
        } while ((int)uVar21 < (int)uVar13);
      }
LAB_001c1a44:
      uVar31 = uVar31 + 8;
    } while ((int)uVar31 < iVar9);
  }
  local_a4 = 1;
  uVar13 = uVar8;
  if (param_2 != 0) {
    uVar13 = local_9c;
  }
  local_48 = &DAT_004477c0;
  iVar16 = 1;
  do {
    iVar16 = iVar16 * 4;
    uVar14 = *(uint *)(iVar30 + iVar16 + 0x3370);
    uVar17 = *(uint *)(iVar30 + iVar16 + 0x337c);
    if ((int)param_3 < iVar9) {
      iVar19 = 8 << (uVar17 & 0xff);
      uVar21 = 8 << (uVar14 & 0xff);
      uVar31 = param_2;
      if (param_2 == 0) {
        uVar31 = uVar21;
      }
      local_7c = (4 << (uVar17 & 0xff)) + param_3;
      local_b8 = param_3;
      do {
        if ((int)uVar31 < (int)uVar20) {
          uVar17 = uVar31;
          do {
            iVar24 = *(int *)(param_1 + 0x16bc);
            cVar4 = *(char *)(*(int *)(param_1 + 0x1dc0) + ((int)(local_b8 * iVar24 + uVar17) >> 2))
            ;
            cVar5 = *(char *)(*(int *)(param_1 + 0x1dc0) + ((int)(local_7c * iVar24 + uVar17) >> 2))
            ;
            if (cVar5 == '\x02' || cVar4 == '\x02') {
              uVar11 = *(uint *)(iVar30 + 0x3308);
              uVar28 = uVar17 - 1;
              iVar29 = (int)uVar17 >> (uVar11 & 0xff);
              iVar24 = *(int *)(iVar30 + 0x3354) * (local_7c >> (uVar11 & 0xff));
              iVar32 = *(int *)(param_1 + 0x1db8);
              iVar35 = ((int)uVar28 >> (uVar11 & 0xff)) + iVar32;
              if (cVar4 == '\x02') {
                iVar12 = *(int *)(param_1 + 0xb8);
                iVar15 = *(int *)(iVar30 + 0x3354) * ((int)local_b8 >> (uVar11 & 0xff));
                piVar6 = (int *)(iVar12 + 0x20);
                if (local_a4 == 1) {
                  piVar6 = (int *)(iVar12 + 0x1c);
                }
                iVar33 = *(int *)(iVar30 + 4);
                uVar25 = *piVar6 + ((int)*(char *)(iVar32 + iVar15 + iVar29) +
                                    (int)*(char *)(iVar35 + iVar15) + 1 >> 1);
                uVar11 = uVar25;
                if (0x38 < (int)uVar25) {
                  uVar11 = 0x39;
                }
                uVar11 = uVar11 & ~((int)uVar11 >> 0x1f);
                if (iVar33 == 1) {
                  if (0x1d < (int)uVar25) {
                    if ((int)uVar25 < 0x2c) {
                      uVar11 = *(uint *)(&UNK_004477b4 + uVar11 * 4);
                    }
                    else {
                      uVar11 = uVar11 - 6;
                    }
                  }
                }
                else if (0x32 < (int)uVar11) {
                  uVar11 = 0x33;
                }
                iVar15 = uVar11 + 2 + local_b4;
                puVar26 = &DAT_004477c0;
                if (0x34 < iVar15) {
                  iVar15 = 0x35;
                }
                if (-1 < iVar15) {
                  puVar26 = &DAT_004477c0 + iVar15;
                }
                local_38 = (uint)(byte)puVar26[0x34];
                if (cVar5 == '\x02') goto LAB_001c1c80;
                local_34 = 0;
              }
              else {
                iVar12 = *(int *)(param_1 + 0xb8);
                iVar33 = *(int *)(iVar30 + 4);
                local_38 = 0;
LAB_001c1c80:
                piVar6 = (int *)(iVar12 + 0x20);
                if (local_a4 == 1) {
                  piVar6 = (int *)(iVar12 + 0x1c);
                }
                uVar25 = *piVar6 + ((int)*(char *)(iVar35 + iVar24) +
                                    (int)*(char *)(iVar32 + iVar29 + iVar24) + 1 >> 1);
                uVar11 = uVar25;
                if (0x38 < (int)uVar25) {
                  uVar11 = 0x39;
                }
                uVar11 = uVar11 & ~((int)uVar11 >> 0x1f);
                if (iVar33 == 1) {
                  if (0x1d < (int)uVar25) {
                    if ((int)uVar25 < 0x2c) {
                      uVar11 = *(uint *)(&UNK_004477b4 + uVar11 * 4);
                    }
                    else {
                      uVar11 = uVar11 - 6;
                    }
                  }
                }
                else if (0x32 < (int)uVar11) {
                  uVar11 = 0x33;
                }
                iVar24 = uVar11 + 2 + local_b4;
                if (0x34 < iVar24) {
                  iVar24 = 0x35;
                }
                puVar26 = local_48;
                if (-1 < iVar24) {
                  puVar26 = &DAT_004477c0 + iVar24;
                }
                local_34 = (uint)(byte)puVar26[0x34];
              }
              iVar24 = *(int *)(*(int *)(param_1 + 0xa0) + iVar16 + 0x20);
              if (bVar36) {
                uVar11 = *(uint *)(iVar30 + 0x331c);
                if ((int)(uVar28 | local_b8) < 0) {
                  local_40._0_1_ = 2;
                  uVar18 = (undefined1)local_40;
                  local_40._0_1_ = 2;
                  if (local_7c < 0 || (int)uVar28 < 0) goto LAB_001c1d4e;
                  iVar32 = *(int *)(iVar30 + 0x3364);
                  iVar29 = (int)uVar28 >> (uVar11 & 0xff);
                  if (iVar29 < iVar32) {
                    iVar35 = *(int *)(iVar30 + 0x3368);
                    local_40._0_1_ = uVar18;
                    goto LAB_001c1b6a;
                  }
                  local_40 = 0x202;
LAB_001c1d1e:
                  local_3c._0_1_ = 2;
                  if (-1 < local_7c && -1 < (int)uVar17) {
                    iVar32 = (int)uVar17 >> (uVar11 & 0xff);
                    iVar35 = *(int *)(iVar30 + 0x3364);
                    iVar29 = local_7c >> (uVar11 & 0xff);
                    if ((iVar32 < iVar35) && (iVar29 < *(int *)(iVar30 + 0x3368))) {
LAB_001c1bdc:
                      uVar18 = *(undefined1 *)
                                (iVar29 * iVar35 + *(int *)(param_1 + 0x1dd8) + iVar32);
                      goto LAB_001c1be8;
                    }
                  }
LAB_001c1d4a:
                  uVar18 = 2;
                }
                else {
                  iVar32 = *(int *)(iVar30 + 0x3364);
                  iVar12 = (int)local_b8 >> (uVar11 & 0xff);
                  iVar29 = (int)uVar28 >> (uVar11 & 0xff);
                  if (iVar29 < iVar32) {
                    iVar35 = *(int *)(iVar30 + 0x3368);
                    if (iVar12 < iVar35) {
                      local_40._0_1_ =
                           *(undefined1 *)(iVar32 * iVar12 + *(int *)(param_1 + 0x1dd8) + iVar29);
                    }
                    else {
                      local_40._0_1_ = 2;
                    }
                    if (-1 < local_7c) {
LAB_001c1b6a:
                      iVar12 = local_7c >> (uVar11 & 0xff);
                      if (iVar12 < iVar35) {
                        uVar18 = *(undefined1 *)
                                  (iVar12 * iVar32 + *(int *)(param_1 + 0x1dd8) + iVar29);
                        goto LAB_001c1b7e;
                      }
                    }
LAB_001c1d4e:
                    uVar18 = 2;
                  }
                  else {
                    uVar18 = 2;
                    local_40._0_1_ = 2;
                  }
LAB_001c1b7e:
                  local_40 = CONCAT11(uVar18,(undefined1)local_40);
                  if ((int)(local_b8 | uVar17) < 0) goto LAB_001c1d1e;
                  iVar35 = *(int *)(iVar30 + 0x3364);
                  iVar32 = (int)uVar17 >> (uVar11 & 0xff);
                  iVar29 = (int)local_b8 >> (uVar11 & 0xff);
                  if (iVar32 < iVar35) {
                    if (iVar29 < *(int *)(iVar30 + 0x3368)) {
                      local_3c._0_1_ =
                           *(undefined1 *)(iVar35 * iVar29 + *(int *)(param_1 + 0x1dd8) + iVar32);
                    }
                    else {
                      local_3c._0_1_ = 2;
                    }
                    if ((-1 < local_7c) &&
                       (iVar29 = local_7c >> (uVar11 & 0xff), iVar29 < *(int *)(iVar30 + 0x3368)))
                    goto LAB_001c1bdc;
                    goto LAB_001c1d4a;
                  }
                  uVar18 = 2;
                  local_3c._0_1_ = 2;
                }
LAB_001c1be8:
                pcVar22 = *(code **)(param_1 + 0x1da4);
                local_3c = CONCAT11(uVar18,(undefined1)local_3c);
              }
              else {
                pcVar22 = *(code **)(param_1 + 0x1d94);
              }
              (*pcVar22)(*(int *)(*(int *)(param_1 + 0xa0) + iVar16) +
                         iVar24 * ((int)local_b8 >> (*(uint *)(iVar30 + iVar16 + 0x337c) & 0xff)) +
                         (((int)uVar17 >> (*(uint *)(iVar30 + iVar16 + 0x3370) & 0xff)) <<
                         (*(uint *)(iVar30 + 0x38) & 0xff)),iVar24,&local_38,&local_40,&local_3c);
              iVar30 = *(int *)(param_1 + 0xb4);
            }
            uVar17 = uVar17 + uVar21;
          } while ((int)uVar17 < (int)uVar20);
        }
        if (local_b8 != 0) {
          local_b4 = uVar13;
          if (param_2 == 0) {
            local_90 = *(uint *)(iVar30 + 0x3340);
            local_a0 = 0;
            if (uVar20 != local_90) {
              local_90 = uVar20 - uVar21;
            }
          }
          else {
            local_90 = *(uint *)(iVar30 + 0x3340);
            if (uVar20 == local_90) {
              local_b4 = local_9c;
            }
            else {
              local_90 = uVar20 - uVar21;
            }
            local_a0 = param_2 - uVar21;
          }
          if ((int)local_a0 < (int)local_90) {
            uVar17 = (4 << (uVar14 & 0xff)) + local_a0;
            local_4c = &DAT_004477c0;
            do {
              iVar24 = *(int *)(param_1 + 0x16bc) * local_b8;
              cVar4 = *(char *)(*(int *)(param_1 + 0x1dbc) + ((int)(iVar24 + local_a0) >> 2));
              cVar5 = *(char *)(*(int *)(param_1 + 0x1dbc) + ((int)(iVar24 + uVar17) >> 2));
              if (cVar5 == '\x02' || cVar4 == '\x02') {
                if (cVar4 == '\x02') {
                  uVar28 = *(uint *)(iVar30 + 0x3308);
                  puVar27 = (uint *)(iVar30 + 0x3308);
                  if (cVar5 != '\x02') {
                    puVar27 = (uint *)0x0;
                  }
                  iVar24 = *(int *)(param_1 + 0x1db8) + ((int)local_a0 >> (uVar28 & 0xff));
                  iVar24 = (int)*(char *)(iVar24 + *(int *)(iVar30 + 0x3354) *
                                                   ((int)local_b8 >> (uVar28 & 0xff))) +
                           (int)*(char *)(iVar24 + *(int *)(iVar30 + 0x3354) *
                                                   ((int)(local_b8 - 1) >> (uVar28 & 0xff))) + 1 >>
                           1;
                  if (cVar5 == '\x02') goto LAB_001c1fce;
LAB_001c2114:
                  iVar32 = *(int *)(iVar30 + 4);
                  iVar35 = *(int *)(*(int *)(param_1 + 0xb8) + 0x1c);
                  iVar29 = *(int *)(*(int *)(param_1 + 0xb8) + 0x20);
                  if (local_a4 == 1) {
                    iVar12 = iVar35;
                  }
                  else {
                    iVar12 = iVar29;
                  }
                  uVar11 = iVar24 + iVar12;
                  uVar28 = uVar11;
                  if (0x38 < (int)uVar11) {
                    uVar28 = 0x39;
                  }
                  uVar28 = uVar28 & ~((int)uVar28 >> 0x1f);
                  if (iVar32 == 1) {
                    if (0x1d < (int)uVar11) {
                      if ((int)uVar11 < 0x2c) {
                        uVar28 = *(uint *)(&UNK_004477b4 + uVar28 * 4);
                      }
                      else {
                        uVar28 = uVar28 - 6;
                      }
                    }
                  }
                  else if (0x32 < (int)uVar28) {
                    uVar28 = 0x33;
                  }
                  iVar24 = uVar28 + 2 + local_b4;
                  puVar26 = &DAT_004477c0;
                  if (0x34 < iVar24) {
                    iVar24 = 0x35;
                  }
                  if (-1 < iVar24) {
                    puVar26 = &DAT_004477c0 + iVar24;
                  }
                  local_38 = (uint)(byte)puVar26[0x34];
                  if (cVar5 == '\x02') goto LAB_001c2016;
                  local_34 = 0;
                }
                else {
                  puVar27 = (uint *)(iVar30 + 0x3308);
                  iVar24 = 0;
LAB_001c1fce:
                  uVar28 = *puVar27;
                  iVar29 = ((int)uVar17 >> (uVar28 & 0xff)) + *(int *)(param_1 + 0x1db8);
                  puVar27 = (uint *)((int)*(char *)(iVar29 + *(int *)(iVar30 + 0x3354) *
                                                             ((int)(local_b8 - 1) >> (uVar28 & 0xff)
                                                             )) +
                                     (int)*(char *)(iVar29 + *(int *)(iVar30 + 0x3354) *
                                                             ((int)local_b8 >> (uVar28 & 0xff))) + 1
                                    >> 1);
                  if (cVar4 == '\x02') goto LAB_001c2114;
                  iVar32 = *(int *)(iVar30 + 4);
                  local_38 = 0;
                  iVar35 = *(int *)(*(int *)(param_1 + 0xb8) + 0x1c);
                  iVar29 = *(int *)(*(int *)(param_1 + 0xb8) + 0x20);
LAB_001c2016:
                  if (local_a4 == 1) {
                    iVar29 = iVar35;
                  }
                  uVar11 = iVar29 + (int)puVar27;
                  uVar28 = uVar11;
                  if (0x38 < (int)uVar11) {
                    uVar28 = 0x39;
                  }
                  uVar28 = uVar28 & ~((int)uVar28 >> 0x1f);
                  if (iVar32 == 1) {
                    if (0x1d < (int)uVar11) {
                      if ((int)uVar11 < 0x2c) {
                        uVar28 = *(uint *)(&UNK_004477b4 + uVar28 * 4);
                      }
                      else {
                        uVar28 = uVar28 - 6;
                      }
                    }
                  }
                  else if (0x32 < (int)uVar28) {
                    uVar28 = 0x33;
                  }
                  iVar24 = uVar28 + 2 + uVar8;
                  if (0x34 < iVar24) {
                    iVar24 = 0x35;
                  }
                  puVar26 = local_4c;
                  if (-1 < iVar24) {
                    puVar26 = &DAT_004477c0 + iVar24;
                  }
                  local_34 = (uint)(byte)puVar26[0x34];
                }
                uVar28 = local_b8 - 1;
                iVar29 = *(int *)(*(int *)(param_1 + 0xa0) + iVar16 + 0x20);
                iVar24 = *(int *)(*(int *)(param_1 + 0xa0) + iVar16) +
                         iVar29 * ((int)local_b8 >> (*(uint *)(iVar30 + 0x3380) & 0xff)) +
                         (((int)local_a0 >> (*(uint *)(iVar30 + 0x3374) & 0xff)) <<
                         (*(uint *)(iVar30 + 0x38) & 0xff));
                if (bVar36) {
                  uVar11 = *(uint *)(iVar30 + 0x331c);
                  if ((int)(local_a0 | uVar28) < 0) {
LAB_001c26b4:
                    uVar18 = 2;
                  }
                  else {
                    iVar35 = (int)local_a0 >> (uVar11 & 0xff);
                    iVar32 = (int)uVar28 >> (uVar11 & 0xff);
                    if ((*(int *)(iVar30 + 0x3364) <= iVar35) ||
                       (*(int *)(iVar30 + 0x3368) <= iVar32)) goto LAB_001c26b4;
                    uVar18 = *(undefined1 *)
                              (*(int *)(iVar30 + 0x3364) * iVar32 + *(int *)(param_1 + 0x1dd8) +
                              iVar35);
                  }
                  if ((int)(uVar28 | uVar17) < 0) {
LAB_001c26b0:
                    uVar34 = 2;
                  }
                  else {
                    iVar35 = (int)uVar17 >> (uVar11 & 0xff);
                    iVar32 = (int)uVar28 >> (uVar11 & 0xff);
                    if ((*(int *)(iVar30 + 0x3364) <= iVar35) ||
                       (*(int *)(iVar30 + 0x3368) <= iVar32)) goto LAB_001c26b0;
                    uVar34 = *(undefined1 *)
                              (*(int *)(iVar30 + 0x3364) * iVar32 + *(int *)(param_1 + 0x1dd8) +
                              iVar35);
                  }
                  local_40 = CONCAT11(uVar34,uVar18);
                  if ((int)(local_a0 | local_b8) < 0) {
LAB_001c26ac:
                    uVar18 = 2;
                  }
                  else {
                    iVar32 = (int)local_b8 >> (uVar11 & 0xff);
                    iVar35 = (int)local_a0 >> (uVar11 & 0xff);
                    if ((*(int *)(iVar30 + 0x3364) <= iVar35) ||
                       (*(int *)(iVar30 + 0x3368) <= iVar32)) goto LAB_001c26ac;
                    uVar18 = *(undefined1 *)
                              (*(int *)(iVar30 + 0x3364) * iVar32 + *(int *)(param_1 + 0x1dd8) +
                              iVar35);
                  }
                  if ((int)(uVar17 | local_b8) < 0) {
LAB_001c26a8:
                    uVar34 = 2;
                  }
                  else {
                    iVar32 = (int)uVar17 >> (uVar11 & 0xff);
                    iVar35 = (int)local_b8 >> (uVar11 & 0xff);
                    if ((*(int *)(iVar30 + 0x3364) <= iVar32) ||
                       (*(int *)(iVar30 + 0x3368) <= iVar35)) goto LAB_001c26a8;
                    uVar34 = *(undefined1 *)
                              (*(int *)(iVar30 + 0x3364) * iVar35 + *(int *)(param_1 + 0x1dd8) +
                              iVar32);
                  }
                  local_3c = CONCAT11(uVar34,uVar18);
                  (**(code **)(param_1 + 0x1da0))(iVar24,iVar29,&local_38,&local_40,&local_3c);
                  iVar30 = *(int *)(param_1 + 0xb4);
                }
                else {
                  (**(code **)(param_1 + 0x1d90))(iVar24,iVar29,&local_38,&local_40,&local_3c);
                  iVar30 = *(int *)(param_1 + 0xb4);
                }
              }
              uVar17 = uVar17 + uVar21;
              local_a0 = local_a0 + uVar21;
            } while ((int)local_a0 < (int)local_90);
          }
        }
        local_b8 = local_b8 + iVar19;
        local_7c = local_7c + iVar19;
      } while ((int)local_b8 < iVar9);
    }
    if (local_a4 == 2) {
      if (*(char *)(iVar30 + 0x328d) == '\0') {
        if ((*(byte *)(param_1 + 0x8c) & bVar1) != 0) {
          FUN_002c2348(*(int *)(param_1 + 0xda0) + 4,param_4 + param_3 + -4);
        }
      }
      else {
        bVar36 = *(int *)(iVar30 + 0x3344) - param_4 <= (int)param_3;
        if (param_3 != 0 && param_2 != 0) {
          FUN_001c0434(param_1,param_2 - param_4,param_3 - param_4);
        }
        if (bVar36 && param_2 != 0) {
          FUN_001c0434(param_1,param_2 - param_4,param_3);
        }
        if ((bVar1 && param_3 != 0) &&
           (FUN_001c0434(param_1,param_2,param_3 - param_4),
           (int)((uint)*(byte *)(param_1 + 0x8c) << 0x1f) < 0)) {
          FUN_002c2348(*(int *)(param_1 + 0xda0) + 4,param_3,0);
        }
        if ((bVar1 && bVar36) &&
           (FUN_001c0434(param_1,param_2,param_3),
           (int)((uint)*(byte *)(param_1 + 0x8c) << 0x1f) < 0)) {
          FUN_002c2348(*(int *)(param_1 + 0xda0) + 4,param_4 + param_3,0);
        }
      }
      return;
    }
    iVar16 = 2;
    local_a4 = 2;
  } while( true );
}
