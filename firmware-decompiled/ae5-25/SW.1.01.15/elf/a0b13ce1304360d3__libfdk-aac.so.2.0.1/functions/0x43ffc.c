// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a4688、LZCOUNT、FUN_000392bc、FUN_00035e34、FUN_00036214，操作全局量 LAB_000442f6、LAB_00044baa，根据条件分支处理，包含循环遍历。
// 名称：FUN_00043ffc
// 地址：0x43ffc
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4
FUN_00043ffc(int *param_1,int *param_2,int *param_3,uint param_4,int param_5,undefined4 param_6,
            undefined4 param_7,char param_8)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  short *psVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint *puVar10;
  uint uVar11;
  int *piVar12;
  uint *puVar13;
  int iVar14;
  undefined4 uVar15;
  int iVar16;
  int iVar17;
  int *piVar18;
  int *piVar19;
  short sVar20;
  uint *puVar21;
  int iVar22;
  uint uVar23;
  int iVar24;
  int *piVar25;
  int iVar26;
  int *piVar27;
  int *piVar28;
  undefined4 *puVar29;
  bool bVar30;
  bool bVar31;
  bool bVar32;
  bool bVar33;
  int *local_564;
  int *local_560;
  int local_55c;
  uint local_558;
  int local_554;
  int *local_548;
  uint *local_540;
  int local_53c;
  int *local_538;
  int *local_530;
  undefined4 *local_528;
  uint local_524;
  int local_520;
  int *local_510;
  uint *local_50c;
  uint local_504;
  int *local_4e4;
  uint local_4e0 [2];
  int *local_4d8;
  uint local_4c8 [8];
  int local_4a8 [8];
  int local_488 [8];
  undefined4 local_468 [16];
  int local_428 [15];
  int aiStack_3ec [120];
  int aiStack_20c [5];
  undefined4 local_1f8;
  undefined4 uStack_1f4;

  iVar1 = param_1[6];
  if (iVar1 < 0) {
    return 0x40a0;
  }
  iVar6 = param_1[7];
  if (iVar6 < iVar1) {
    return 0x40a1;
  }
  local_504 = param_1[1];
  iVar16 = *(int *)(param_5 + 0xc);
  iVar26 = local_504 - param_4;
  if (iVar26 <= iVar1) {
    iVar1 = iVar26;
  }
  if (iVar6 <= iVar26) {
    iVar26 = iVar6;
  }
  if (iVar16 + -1 < 0) {
    iVar6 = 0;
    iVar22 = 0;
  }
  else {
    iVar6 = 0;
    iVar22 = 0;
    iVar17 = iVar16 * 0x18 + param_5;
    local_55c = -0x7fffffff;
    iVar16 = iVar16 + -1;
    do {
      uVar8 = *(uint *)(iVar17 + -8);
      bVar31 = 2 < uVar8;
      if (uVar8 != 3) {
        bVar31 = uVar8 != 0;
      }
      if (!bVar31 || (uVar8 == 3 || uVar8 == 1)) {
        iVar9 = param_1[iVar16 + 0xd];
        uVar8 = FUN_000a4688(*(undefined4 *)(iVar9 + 0x10),iVar1,aiStack_20c + 1);
        if (aiStack_20c[1] < 0) {
          if (aiStack_20c[1] < -0x1f) {
            iVar7 = 0;
          }
          else {
            iVar7 = ((int)uVar8 >> (~aiStack_20c[1] & 0xffU)) + 1 >> 1;
          }
        }
        else if (aiStack_20c[1] < LZCOUNT(uVar8 ^ (int)uVar8 >> 0x1f)) {
          iVar7 = uVar8 << (aiStack_20c[1] & 0xffU);
          if (iVar7 < -0x7fffffff) {
            iVar7 = local_55c;
          }
        }
        else if ((int)uVar8 < 1) {
          iVar7 = local_55c;
        }
        else {
          iVar7 = 0x7fffffff;
        }
        iVar24 = param_1[iVar16 + 0xd];
        *(int *)(iVar9 + 8) = iVar7;
        iVar22 = iVar22 + *(int *)(iVar24 + 8);
        uVar8 = FUN_000a4688(*(undefined4 *)(iVar24 + 0x10),iVar26,aiStack_20c + 1);
        if (aiStack_20c[1] < 0) {
          if (aiStack_20c[1] < -0x1f) {
            iVar9 = 0;
          }
          else {
            iVar9 = ((int)uVar8 >> (~aiStack_20c[1] & 0xffU)) + 1 >> 1;
          }
        }
        else if (aiStack_20c[1] < LZCOUNT(uVar8 ^ (int)uVar8 >> 0x1f)) {
          iVar9 = uVar8 << (aiStack_20c[1] & 0xffU);
          if (iVar9 < -0x7fffffff) {
            iVar9 = local_55c;
          }
        }
        else if ((int)uVar8 < 1) {
          iVar9 = local_55c;
        }
        else {
          iVar9 = 0x7fffffff;
        }
        iVar7 = param_1[iVar16 + 0xd];
        *(int *)(iVar24 + 0xc) = iVar9;
        iVar6 = iVar6 + *(int *)(iVar7 + 0xc);
      }
      iVar17 = iVar17 + -0x18;
      bVar31 = iVar16 != 0;
      iVar16 = iVar16 + -1;
    } while (bVar31);
    local_504 = param_1[1];
    iVar16 = *(int *)(param_5 + 0xc);
  }
  if (iVar16 < 1) {
    puVar4 = (uint *)*param_3;
  }
  else {
    iVar9 = 0;
    iVar17 = param_5;
    do {
      uVar8 = *(uint *)(iVar17 + 0x10);
      iVar17 = iVar17 + 0x18;
      bVar31 = 2 < uVar8;
      if (uVar8 != 3) {
        bVar31 = uVar8 != 0;
      }
      if (!bVar31 || (uVar8 == 3 || uVar8 == 1)) {
        iVar3 = param_1[iVar9 + 0xd];
        iVar7 = -*(int *)(iVar3 + 8);
        iVar24 = iVar1 - iVar22;
        if (iVar1 - iVar22 < iVar7) {
          iVar24 = iVar7;
        }
        iVar7 = -*(int *)(iVar3 + 0xc);
        iVar22 = iVar22 + iVar24;
        iVar2 = iVar26 - iVar6;
        if (iVar26 - iVar6 < iVar7) {
          iVar2 = iVar7;
        }
        iVar6 = iVar6 + iVar2;
        *(int *)(iVar3 + 8) = iVar24 + *(int *)(iVar3 + 8);
        *(int *)(iVar3 + 0xc) = *(int *)(iVar3 + 0xc) + iVar2;
      }
      iVar9 = iVar9 + 1;
    } while (iVar9 != iVar16);
    puVar4 = (uint *)*param_3;
    iVar1 = param_5;
    puVar13 = puVar4;
    puVar21 = local_4c8;
    do {
      uVar8 = *(uint *)(iVar1 + 0x10);
      puVar10 = puVar13 + 1;
      iVar1 = iVar1 + 0x18;
      bVar31 = 2 < uVar8;
      bVar30 = uVar8 != 3;
      if (bVar30) {
        bVar31 = uVar8 != 0;
      }
      bVar33 = uVar8 == 1;
      if (!bVar31 || (!bVar30 || bVar33)) {
        uVar8 = *puVar13;
      }
      if (!bVar31 || (!bVar30 || bVar33)) {
        *puVar21 = uVar8;
      }
      puVar13 = puVar10;
      puVar21 = puVar21 + 1;
    } while (puVar4 + iVar16 != puVar10);
  }
  iVar1 = param_1[4];
  bVar30 = iVar1 == 0;
  bVar33 = iVar1 != 7;
  bVar32 = iVar1 != 6;
  bVar31 = iVar1 != 6;
  if (iVar1 == 6 || (bVar30 || !bVar33)) {
    iVar1 = 1;
  }
  if (!bVar30 && (bVar32 && bVar33)) {
    iVar1 = 0;
  }
  if (bVar31 && (!bVar30 && bVar33)) {
    uVar8 = (local_504 - *param_1 & 0xfffffff8) - (puVar4[0x20] + puVar4[0x21] + puVar4[0x22]);
    puVar4[0x1d] = uVar8;
    puVar4[0x1e] = uVar8;
    goto LAB_000442f6;
  }
  uVar8 = puVar4[0x22];
  iVar1 = puVar4[0x20] + puVar4[0x21] + uVar8;
  if ((int)local_504 < (int)param_4) {
    uVar23 = local_504 - *param_1;
  }
  else {
    uVar23 = param_4 - *param_1;
  }
  uVar23 = (uVar23 & 0xfffffff8) - iVar1;
  iVar6 = param_1[6];
  puVar4[0x1d] = (local_504 & 0xfffffff8) - iVar1;
  puVar4[0x1e] = uVar23;
  if ((int)(uVar23 + iVar6) < 0) {
    iVar1 = 0;
    if (0 < iVar16) {
      iVar22 = 0;
      iVar26 = param_5;
      do {
        aiStack_20c[1] = *(uint *)(iVar26 + 0x10);
        aiStack_20c[2] = *(undefined4 *)(iVar26 + 0x14);
        aiStack_20c[3] = *(undefined4 *)(iVar26 + 0x18);
        aiStack_20c[4] = *(undefined4 *)(iVar26 + 0x1c);
        bVar31 = 2 < (uint)aiStack_20c[1];
        if (aiStack_20c[1] != 3U) {
          bVar31 = aiStack_20c[1] != 0;
        }
        local_1f8 = *(undefined4 *)(iVar26 + 0x20);
        uStack_1f4 = *(undefined4 *)(iVar26 + 0x24);
        if (!bVar31 || (aiStack_20c[1] == 3U || aiStack_20c[1] == 1)) {
          aiStack_3ec[1] = 0;
          uVar15 = *(undefined4 *)(*param_2 + iVar22 * 4);
          FUN_000392bc(0,aiStack_20c + 1,0,uVar15,uVar15,0,2,0xffffffff,aiStack_3ec + 1,1);
          iVar16 = *(int *)(param_5 + 0xc);
          iVar1 = iVar1 + aiStack_3ec[1];
        }
        iVar22 = iVar22 + 1;
        iVar26 = iVar26 + 0x18;
      } while (iVar22 < iVar16);
      puVar4 = (uint *)*param_3;
      uVar8 = puVar4[0x22];
    }
    if ((int)(uVar23 + iVar6) < (int)(iVar1 - uVar8)) {
      return 0x40a0;
    }
    uVar23 = puVar4[0x1e];
  }
  iVar1 = iVar16 + -1;
  if (iVar1 < 0) {
    iVar6 = iVar1;
    if (uVar23 != 0) goto LAB_00044baa;
  }
  else {
    uVar8 = 0;
    iVar6 = iVar16 * 0x18 + param_5;
    do {
      uVar11 = *(uint *)(iVar6 + -8);
      bVar31 = 2 < uVar11;
      if (uVar11 != 3) {
        bVar31 = uVar11 != 0;
      }
      if (!bVar31 || (uVar11 == 3 || uVar11 == 1)) {
        uVar11 = FUN_000a4688(*(undefined4 *)(param_1[iVar1 + 0xd] + 0x10),uVar23,aiStack_20c + 1);
        if (aiStack_20c[1] < 0) {
          if (aiStack_20c[1] < -0x1f) {
LAB_00044c9a:
            uVar11 = 0;
          }
          else {
            iVar26 = ((int)uVar11 >> (~aiStack_20c[1] & 0xffU)) + 1;
            uVar11 = iVar26 >> 1 & ~(iVar26 >> 0x1f);
            uVar8 = uVar8 + uVar11;
          }
        }
        else if (aiStack_20c[1] < LZCOUNT(uVar11 ^ (int)uVar11 >> 0x1f)) {
          uVar11 = uVar11 << (aiStack_20c[1] & 0xffU);
          uVar11 = uVar11 & ~((int)uVar11 >> 0x1f);
          uVar8 = uVar8 + uVar11;
        }
        else {
          if ((int)uVar11 < 1) goto LAB_00044c9a;
          uVar11 = 0x7fffffff;
          uVar8 = uVar11;
        }
        *(uint *)(local_4c8[iVar1] + 0x1c) = uVar11;
      }
      iVar6 = iVar6 + -0x18;
      bVar31 = iVar1 != 0;
      iVar1 = iVar1 + -1;
    } while (bVar31);
    if (uVar8 == uVar23) {
      puVar4 = (uint *)*param_3;
      iVar16 = *(int *)(param_5 + 0xc);
    }
    else {
      iVar16 = *(int *)(param_5 + 0xc);
      iVar1 = iVar16 + -1;
      iVar6 = iVar1;
      if (iVar1 < 0) {
        uVar23 = uVar23 - uVar8;
        puVar4 = (uint *)*param_3;
      }
      else {
        puVar4 = local_4c8 + iVar1;
        iVar22 = iVar16 * 0x18 + param_5;
        iVar26 = iVar1;
        do {
          uVar11 = *(uint *)(iVar22 + -8);
          iVar22 = iVar22 + -0x18;
          bVar31 = 2 < uVar11;
          if (uVar11 != 3) {
            bVar31 = uVar11 != 0;
          }
          if (!bVar31 || (uVar11 == 3 || uVar11 == 1)) {
            if (*(int *)(local_4c8[iVar1] + 0x1c) < *(int *)(*puVar4 + 0x1c)) {
              iVar1 = iVar26;
            }
            if (*(int *)(*puVar4 + 0x1c) < *(int *)(local_4c8[iVar6] + 0x1c)) {
              iVar6 = iVar26;
            }
          }
          puVar4 = puVar4 + -1;
          bVar31 = iVar26 != 0;
          iVar26 = iVar26 + -1;
        } while (bVar31);
        uVar23 = uVar23 - uVar8;
        puVar4 = (uint *)*param_3;
      }
LAB_00044baa:
      if ((int)uVar23 < 1) {
        iVar6 = iVar1;
      }
      *(uint *)(local_4c8[iVar6] + 0x1c) = *(int *)(local_4c8[iVar6] + 0x1c) + uVar23;
    }
  }
  iVar1 = 0;
  puVar4[0x24] = 0;
  local_558 = param_4;
  if (0 < iVar16) {
    iVar6 = param_5;
    do {
      uVar8 = *(uint *)(iVar6 + 0x10);
      bVar31 = 2 < uVar8;
      if (uVar8 != 3) {
        bVar31 = uVar8 != 0;
      }
      if (!bVar31 || (uVar8 == 3 || uVar8 == 1)) {
        iVar26 = *(int *)(*param_2 + iVar1 * 4);
        uVar8 = local_4c8[iVar1];
        FUN_00035e34(param_1[0x16],*(undefined4 *)(param_1[0x16] + (iVar1 + 0x10) * 4),iVar26,
                     uVar8 + 0x28,uVar8 + 0x20,uVar8 + 0x24,*(undefined4 *)(iVar6 + 0x18),
                     *(undefined4 *)(iVar26 + 8),*(undefined4 *)(uVar8 + 0x1c),
                     *(undefined4 *)(param_1[iVar1 + 0xd] + 8),
                     *(undefined4 *)(param_1[iVar1 + 0xd] + 0xc),param_1[0xb],param_1[5]);
        puVar4 = (uint *)*param_3;
        param_4 = param_4 + *(int *)(param_1[iVar1 + 0xd] + 8);
        iVar16 = *(int *)(param_5 + 0xc);
        puVar4[0x24] = puVar4[0x24] + *(int *)(local_4c8[iVar1] + 0x24);
      }
      iVar1 = iVar1 + 1;
      iVar6 = iVar6 + 0x18;
    } while (iVar1 < iVar16);
    local_558 = param_4;
  }
  iVar1 = param_1[4];
  bVar31 = iVar1 == 0;
  bVar30 = iVar1 == 7;
  bVar33 = iVar1 != 6;
  if (iVar1 == 6 || (bVar31 || bVar30)) {
    iVar1 = 1;
  }
  if (!bVar31 && (bVar33 && !bVar30)) {
    iVar1 = 0;
  }
  local_504 = local_558;
  if (param_1[1] <= (int)local_558) {
    local_504 = param_1[1];
  }
LAB_000442f6:
  local_50c = local_4c8;
  FUN_00036214(param_1[0x16],local_50c,puVar4,*param_2,iVar1,param_5);
  piVar18 = *(int **)(param_5 + 0xc);
  if (0 < (int)piVar18) {
    iVar26 = 4;
    iVar6 = 0;
    iVar1 = param_5;
    do {
      while( true ) {
        uVar8 = *(uint *)(iVar1 + 0x10);
        bVar31 = 2 < uVar8;
        if (uVar8 != 3) {
          bVar31 = uVar8 != 0;
        }
        if (!bVar31 || (uVar8 == 3 || uVar8 == 1)) break;
LAB_00044330:
        iVar6 = iVar6 + 1;
        iVar1 = iVar1 + 0x18;
        iVar26 = iVar26 + 8;
        if ((int)piVar18 <= iVar6) goto LAB_0004439e;
      }
      iVar16 = *(int *)(iVar1 + 0x18);
      FUN_000476b4(*(undefined4 *)(*param_2 + iVar6 * 4),local_50c[iVar6] + 2000,param_1[9],
                   param_1[0x17],iVar16);
      local_488[iVar6] = 1;
      local_4a8[iVar6] = 0;
      if (iVar16 < 1) {
LAB_000444e6:
        piVar18 = *(int **)(param_5 + 0xc);
        goto LAB_00044330;
      }
      local_468[iVar6 * 2] = 1;
      local_428[iVar6 * 2] = 1;
      if (iVar16 == 1) goto LAB_000444e6;
      iVar6 = iVar6 + 1;
      *(undefined4 *)((int)local_468 + iVar26) = 1;
      iVar1 = iVar1 + 0x18;
      *(undefined4 *)((int)local_428 + iVar26) = 1;
      iVar26 = iVar26 + 8;
      piVar18 = *(int **)(param_5 + 0xc);
    } while (iVar6 < (int)piVar18);
  }
LAB_0004439e:
  local_524 = 0xffffffff;
  *(undefined4 *)(*param_3 + 0x94) = 0xffffffff;
  do {
    if (0 < (int)piVar18) {
      local_548 = local_488;
      local_528 = local_468;
      local_538 = local_428;
      local_530 = local_4a8;
      local_520 = param_5;
      local_540 = local_50c;
      local_53c = 0;
LAB_000443ce:
      uVar8 = *(uint *)(local_520 + 0x10);
      bVar31 = 2 < uVar8;
      if (uVar8 != 3) {
        bVar31 = uVar8 != 0;
      }
      if (!bVar31 || (uVar8 == 3 || uVar8 == 1)) {
        piVar27 = *(int **)(local_520 + 0x18);
        piVar25 = (int *)*local_540;
        if (*local_548 == 0) goto LAB_0004456c;
LAB_00044518:
        *local_548 = 1;
        if ((int)piVar27 < 1) {
          piVar25[1] = 0;
          iVar1 = 0;
LAB_000446ea:
          iVar6 = *(int *)(param_1[0x16] + (local_53c + 0x10) * 4);
          if (*(int *)(iVar6 + 0x38) == -1) {
            *(int *)(iVar6 + 0x38) = iVar1;
          }
          if (((int)piVar27 * 0x1800 - *piVar25) - piVar25[2] < iVar1) {
            *local_548 = 0;
          }
          else if (*local_548 != 0) break;
        }
        else {
          piVar28 = (int *)0x0;
          local_564 = local_538;
          local_560 = local_528;
          do {
            iVar1 = *local_564;
            *local_560 = 1;
            if (iVar1 != 0) {
              iVar6 = param_1[0x17];
              iVar26 = piVar25[(int)(piVar28 + 0x7d)];
              iVar1 = *(int *)(*param_2 + local_53c * 4);
              *local_564 = 0;
              puVar29 = *(undefined4 **)(iVar1 + (int)piVar28 * 4);
              piVar25 = puVar29 + 6;
              FUN_00045320(*puVar29,puVar29[2],puVar29[1],piVar25,iVar26,
                           *(undefined4 *)(iVar26 + 0x19e0),iVar26 + 0x18f0,iVar26 + 0x1000,iVar6);
              puVar13 = (uint *)*puVar29;
              iVar1 = puVar29[2];
              puVar4 = puVar13;
              if ((int)puVar13 < 1) {
                puVar4 = local_540;
              }
              iVar6 = puVar29[1];
              piVar18 = piVar25;
              if ((int)puVar13 < 1) {
                piVar25 = (int *)*puVar4;
              }
              else {
                iVar16 = 0;
                piVar12 = (int *)(iVar26 + 0x17fc);
                iVar22 = 0;
                do {
                  if (0 < iVar1) {
                    piVar18 = piVar25;
                    piVar19 = piVar12;
                    do {
                      iVar17 = *piVar18;
                      piVar18 = piVar18 + 1;
                      if (iVar17 < *piVar18) {
                        iVar9 = 0;
                        psVar5 = (short *)(iVar26 + (iVar17 + 0x7fffffff) * 2 + 0x1000);
                        do {
                          psVar5 = psVar5 + 1;
                          sVar20 = *psVar5;
                          if (sVar20 < 0) {
                            sVar20 = -sVar20;
                          }
                          if (iVar9 < sVar20) {
                            iVar9 = (int)sVar20;
                          }
                        } while ((short *)(iVar26 + 0xffe + *piVar18 * 2) != psVar5);
                      }
                      else {
                        iVar9 = 0;
                      }
                      piVar19 = piVar19 + 1;
                      *piVar19 = iVar9;
                      if (iVar16 < iVar9) {
                        iVar16 = iVar9;
                      }
                    } while (piVar25 + iVar1 != piVar18);
                  }
                  piVar25 = piVar25 + iVar6;
                  piVar12 = piVar12 + iVar6;
                  iVar22 = iVar22 + iVar6;
                } while (iVar22 < (int)puVar13);
                piVar25 = (int *)*local_540;
                if (0x1fff < iVar16) {
                  local_524 = 1;
                  *local_560 = 0;
                  *local_548 = 0;
                }
              }
            }
            piVar28 = (int *)((int)piVar28 + 1);
            local_564 = local_564 + 1;
            local_560 = local_560 + 1;
          } while (piVar28 != piVar27);
          if (*local_548 != 0) {
            piVar25[1] = 0;
            piVar18 = (int *)0x0;
            do {
              iVar1 = piVar25[(int)(piVar18 + 0x7d)];
              puVar29 = *(undefined4 **)(*(int *)(*param_2 + local_53c * 4) + (int)piVar18 * 4);
              piVar18 = (int *)((int)piVar18 + 1);
              iVar1 = FUN_0003bc48(param_1[0x15],iVar1 + 0x1000,iVar1 + 0x1800,iVar1 + 0x18f0,
                                   puVar29[3],*puVar29,puVar29[2],puVar29[1],puVar29 + 6,
                                   iVar1 + 0x19e4,puVar29 + 0x158,puVar29 + 0x194,puVar29 + 0x1d0,
                                   param_7);
              piVar25 = (int *)*local_540;
              iVar1 = iVar1 + piVar25[1];
              piVar25[1] = iVar1;
            } while (piVar18 != piVar27);
            goto LAB_000446ea;
          }
        }
LAB_0004456c:
        if (local_524 != 0) {
          piVar18 = (int *)0x1;
        }
        iVar1 = *local_530;
        if (local_524 == 0) {
          piVar18 = (int *)0xffffffff;
        }
        if (iVar1 < param_1[8]) {
          if (0 < (int)piVar27) {
            piVar28 = local_528 + -1;
            piVar12 = (int *)0x0;
            do {
              piVar28 = piVar28 + 1;
              if (*piVar28 == 0) {
                iVar6 = piVar25[(int)(piVar12 + 0x7d)];
                local_538[(int)piVar12] = 1;
                *(int *)(iVar6 + 0x19e0) = *(int *)(iVar6 + 0x19e0) + (int)piVar18;
              }
              piVar12 = (int *)((int)piVar12 + 1);
            } while (piVar27 != piVar12);
          }
LAB_000445bc:
          *local_530 = iVar1 + 1;
        }
        else {
          if ((param_1[8] != iVar1) || (iVar6 = piVar25[1], iVar6 == 0)) {
            return 0x4020;
          }
          piVar18 = *(int **)(param_1[local_53c + 0xd] + 8);
          iVar26 = (*piVar25 + iVar6 + 8) - *(int *)(param_1[local_53c + 0xd] + 4);
          iVar6 = (iVar6 + 8) - (piVar25[7] + (int)piVar18);
          if (iVar6 < iVar26) {
            iVar6 = iVar26;
          }
          if (iVar6 < 1) {
            if ((int)piVar27 < 1) goto LAB_000445bc;
            *(int *)(piVar25[500] + 0x19e0) = *(int *)(piVar25[500] + 0x19e0) + 1;
            if (piVar27 != (int *)0x1) {
              *(int *)(piVar25[0x1f5] + 0x19e0) = *(int *)(piVar25[0x1f5] + 0x19e0) + 1;
            }
          }
          else {
            iVar26 = *param_3;
            piVar18 = *(int **)(*param_2 + local_53c * 4);
            if (0 < (int)piVar27) {
              local_510 = piVar18 + -1;
              local_560 = piVar25 + 499;
              local_55c = 0;
              do {
                local_560 = local_560 + 1;
                iVar22 = *local_560;
                local_510 = local_510 + 1;
                iVar16 = *local_510;
                piVar28 = (int *)(iVar22 + 0x19f8);
                if (0 < *(int *)(iVar22 + 0x19f8)) {
                  iVar17 = 0;
                  do {
                    iVar9 = iVar22 + iVar17 * 0x10;
                    iVar7 = (iVar17 + 0x1a0) * 0x10;
                    iVar24 = *(int *)(iVar9 + 0x19fc);
                    iVar9 = *(int *)(iVar9 + 0x1a00);
                    if (0 < *(int *)(iVar22 + iVar7 + 4)) {
                      piVar19 = (int *)(iVar16 + (iVar9 + 6) * 4);
                      piVar28 = aiStack_3ec + local_55c + iVar9;
                      piVar12 = aiStack_20c + local_55c + iVar9;
                      do {
                        iVar9 = iVar9 + 1;
                        piVar28 = piVar28 + 1;
                        *piVar28 = 0;
                        if (iVar24 != 0xd) {
                          iVar3 = FUN_0003780c(iVar22 + (*piVar19 + 0x800) * 2,piVar19[1] - *piVar19
                                               ,iVar24);
                          iVar22 = *local_560;
                          *piVar28 = iVar3;
                        }
                        piVar19 = piVar19 + 1;
                        piVar12 = piVar12 + 1;
                        *piVar12 = iVar17;
                      } while (iVar9 < *(int *)(iVar22 + iVar17 * 0x10 + 0x1a00) +
                                       *(int *)(iVar22 + iVar7 + 4));
                      piVar28 = (int *)(iVar22 + 0x19f8);
                    }
                    iVar17 = iVar17 + 1;
                  } while (iVar17 < *piVar28);
                }
                local_55c = local_55c + 0x3c;
              } while ((int)piVar27 * 0x3c != local_55c);
            }
            iVar16 = piVar25[500];
            local_554 = *(int *)(iVar16 + 0x19f0) + -1;
            if (local_554 < 0) {
              if (local_554 == -1) {
                local_554 = 0;
              }
            }
            else {
              iVar22 = 0;
              piVar28 = (int *)*piVar18;
              iVar9 = local_554 * 4;
              iVar17 = *piVar28;
              do {
                if (0 < iVar17) {
                  iVar24 = 0;
                  iVar7 = piVar28[1];
                  do {
                    if (0 < (int)piVar27) {
                      iVar2 = iVar9 + iVar24 * 4;
                      piVar19 = (int *)0x0;
                      piVar12 = piVar25 + 500;
                      iVar3 = iVar16;
                      while( true ) {
                        iVar3 = iVar3 + *(int *)((int)aiStack_20c + iVar2 + 4) * 0x10;
                        iVar14 = *(int *)(iVar3 + 0x1a04) + -1;
                        *(int *)(iVar3 + 0x1a04) = iVar14;
                        iVar22 = iVar22 + *(int *)((int)aiStack_3ec + iVar2 + 4);
                        if (iVar14 == 0) {
                          if (*(int *)(piVar18[(int)piVar19] + 0xc) == 2) {
                            sVar20 = 7;
                          }
                          else {
                            sVar20 = 9;
                          }
                          iVar22 = iVar22 + sVar20;
                        }
                        piVar19 = (int *)((int)piVar19 + 1);
                        iVar2 = iVar2 + 0xf0;
                        if (piVar27 == piVar19) break;
                        piVar12 = piVar12 + 1;
                        iVar3 = *piVar12;
                      }
                    }
                    iVar24 = iVar24 + iVar7;
                  } while (iVar24 < iVar17);
                }
                if (iVar6 <= iVar22) goto LAB_00044a34;
                iVar9 = iVar9 + -4;
                bVar31 = local_554 != 0;
                local_554 = local_554 + -1;
              } while (bVar31);
              local_554 = 0;
            }
LAB_00044a34:
            if (0 < (int)piVar27) {
              piVar28 = piVar25 + 500;
              piVar12 = piVar18;
              while( true ) {
                iVar6 = *piVar12;
                *(int *)(iVar16 + 0x19f0) = local_554;
                *(int *)(iVar6 + 8) = local_554;
                if (local_554 == 0) {
                  FUN_000a8b30(iVar6 + 0x120,0x440);
                  FUN_000a8b30(piVar18 + 3,0xf4);
                }
                if (piVar18 + (int)piVar27 == piVar12 + 1) break;
                piVar28 = piVar28 + 1;
                iVar16 = *piVar28;
                piVar12 = piVar12 + 1;
              }
            }
            FUN_000a8b30(local_4e0,0x18);
            local_4e0[0] = (uint)(piVar27 == (int *)0x2);
            local_4d8 = piVar27;
            FUN_000392bc(0,local_4e0,0,piVar18,piVar18,param_7,param_6,(int)param_8,&local_4e4,0);
            iVar17 = *piVar25 - (int)local_4e4;
            iVar6 = *(int *)(iVar26 + 0x88);
            iVar16 = *(int *)(iVar26 + 0x78);
            iVar22 = *(int *)(iVar26 + 0x74);
            *piVar25 = (int)local_4e4;
            piVar25[7] = piVar25[7] + iVar17;
            *(int *)(iVar26 + 0x74) = iVar17 + iVar22;
            *(int *)(iVar26 + 0x88) = iVar6 - iVar17;
            *(int *)(iVar26 + 0x78) = iVar16 + iVar17;
            piVar25 = (int *)*local_540;
            piVar18 = local_4e4;
            if ((int)piVar27 < 1) goto LAB_000445bc;
          }
          piVar28 = local_538 + -1;
          iVar6 = 0;
          do {
            iVar6 = iVar6 + 1;
            piVar28 = piVar28 + 1;
            *piVar28 = 1;
          } while (iVar6 < (int)piVar27);
          *local_530 = iVar1 + 1;
        }
        goto LAB_00044518;
      }
      goto LAB_000443dc;
    }
LAB_00044414:
    iVar6 = *param_3;
    *(undefined4 *)(iVar6 + 0x94) = 0;
    iVar1 = *(int *)(param_5 + 0xc);
    if (iVar1 < 1) {
      iVar16 = 0;
      iVar26 = FUN_00043ca8(param_3,local_50c,param_5,*param_1);
LAB_00044482:
      uVar8 = (uint)(local_524 == 1);
LAB_0004448e:
      if (local_524 == 0 && (int)local_504 < iVar26) {
        uVar8 = 0;
      }
    }
    else {
      iVar16 = 0;
      iVar22 = 0;
      puVar4 = local_50c;
      iVar26 = param_5;
      do {
        uVar8 = *(uint *)(iVar26 + 0x10);
        iVar22 = iVar22 + 1;
        iVar26 = iVar26 + 0x18;
        bVar31 = 2 < uVar8;
        if (uVar8 != 3) {
          bVar31 = uVar8 != 0;
        }
        if (!bVar31 || (uVar8 == 3 || uVar8 == 1)) {
          iVar16 = iVar16 + *(int *)(*puVar4 + 4);
          *(int *)(iVar6 + 0x94) = iVar16;
          iVar1 = *(int *)(param_5 + 0xc);
        }
        puVar4 = puVar4 + 1;
      } while (iVar22 < iVar1);
      if (iVar16 != -1) {
        iVar26 = FUN_00043ca8(param_3,local_50c,param_5,*param_1);
        uVar8 = 0;
        if (iVar26 < (int)local_504 || iVar16 == 0) goto LAB_00044482;
        goto LAB_0004448e;
      }
      uVar8 = 0;
    }
    if (iVar1 < 1) {
      bVar31 = true;
    }
    else {
      piVar18 = local_4a8;
      bVar31 = true;
      iVar26 = param_5;
      do {
        uVar23 = *(uint *)(iVar26 + 0x10);
        iVar26 = iVar26 + 0x18;
        bVar30 = 2 < uVar23;
        if (uVar23 != 3) {
          bVar30 = uVar23 != 0;
        }
        if ((!bVar30 || (uVar23 == 3 || uVar23 == 1)) && (*piVar18 < param_1[8])) {
          bVar31 = false;
        }
        piVar18 = piVar18 + 1;
      } while (iVar1 * 0x18 + param_5 != iVar26);
    }
    if (*(int *)(iVar6 + 0x74) < iVar16) {
      uVar23 = 1;
    }
    else {
      if (uVar8 == 1) {
        return 0;
      }
      uVar23 = uVar8;
    }
    iVar1 = FUN_00043ca8(param_3,local_50c,param_5,*param_1);
    if (-1 < iVar16) {
      uVar8 = 1;
    }
    if ((int)local_504 <= iVar1) {
      bVar31 = false;
    }
    if (bVar31) {
      uVar8 = 1;
LAB_00044dcc:
      local_524 = (uint)((int)local_504 <= iVar1);
    }
    else {
      if (iVar1 <= (int)local_504) goto LAB_00044dcc;
      local_524 = 1;
      uVar8 = 0;
    }
    if (uVar23 == 0) {
      FUN_000a8b30(local_488,0x20);
      FUN_000a8b30(local_468,0x40);
      if (uVar8 != 0) {
        return 0;
      }
    }
    else {
      FUN_000a8b30(local_488,0x20);
      FUN_000a8b30(local_468,0x40);
      local_524 = uVar23;
    }
    piVar18 = *(int **)(param_5 + 0xc);
  } while( true );
  piVar18 = *(int **)(param_5 + 0xc);
LAB_000443dc:
  local_520 = local_520 + 0x18;
  local_53c = local_53c + 1;
  local_548 = local_548 + 1;
  local_540 = local_540 + 1;
  local_528 = local_528 + 2;
  local_538 = local_538 + 2;
  local_530 = local_530 + 1;
  if ((int)piVar18 <= local_53c) goto LAB_00044414;
  goto LAB_000443ce;
}
