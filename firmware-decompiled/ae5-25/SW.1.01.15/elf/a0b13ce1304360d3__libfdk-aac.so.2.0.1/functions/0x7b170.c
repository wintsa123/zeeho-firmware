// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000a7aa4、FUN_000a72e4、memcpy、FUN_000a90b0、FUN_0007a884，操作全局量 DAT_000bfb18、DAT_000bfcfc，根据条件分支处理，包含循环遍历。
// 名称：FUN_0007b170
// 地址：0x7b170
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_0007b170(uint *param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7,int *param_8,int param_9,int param_10,int param_11,int *param_12,
                 int param_13,int param_14,int param_15,uint param_16)

{
  longlong lVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar6;
  int *piVar5;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  undefined2 *puVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  uint uVar20;
  undefined2 *puVar21;
  undefined2 *puVar22;
  uint uVar23;
  int *piVar24;
  int iVar25;
  int iVar26;
  uint uVar27;
  uint uVar28;
  int *piVar29;
  uint *puVar30;
  uint uVar31;
  uint uVar32;
  int iVar33;
  int iVar34;
  uint uVar35;
  int iVar36;
  int iVar37;
  uint uVar38;
  int iVar39;
  uint uVar40;
  int iVar41;
  int iVar42;
  int *piVar43;
  int *piVar44;
  int iVar45;
  uint uVar46;
  uint *puVar47;
  int *local_528;
  int local_524;
  uint local_520;
  int local_51c;
  uint *local_508;
  uint *local_4fc;
  int local_4f4;
  uint local_4f0;
  uint local_4e8;
  uint *local_4dc;
  uint local_4d8;
  uint *local_4c4;
  int *local_4a8;
  int *local_480;
  int local_474;
  int local_470;
  int local_46c;
  int local_468;
  uint local_43c;
  int local_424;
  undefined4 uStack_420;
  int local_41c;
  undefined4 uStack_418;
  uint local_414;
  uint local_410;
  int local_40c;
  int iStack_408;
  int local_404;
  int iStack_400;
  int local_3fc;
  undefined4 uStack_3f8;
  undefined4 uStack_3f4;
  int local_3f0 [9];
  int local_3cc;
  undefined4 uStack_3c8;
  undefined4 uStack_3c4;
  undefined4 uStack_3c0;
  undefined4 local_3bc;
  undefined4 uStack_3b8;
  undefined4 uStack_3b4;
  undefined4 uStack_3b0;
  undefined4 local_3ac;
  int local_3a8 [33];
  undefined4 uStack_324;
  undefined4 uStack_320;
  undefined4 local_31c;
  undefined4 uStack_318;
  undefined4 local_314;
  undefined4 uStack_310;
  undefined4 local_30c;
  undefined4 uStack_308;
  undefined4 uStack_304;
  uint local_300;
  uint auStack_2fc [91];
  undefined1 auStack_190 [364];

  uVar16 = param_1[10];
  local_3a8[0x20] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar31 = param_1[0xe];
  local_3fc = 10;
  uStack_3f8 = 8;
  uStack_3f4 = 6;
  uVar27 = param_1[0x1cb];
  local_3cc = 0;
  uStack_3c8 = 0;
  uStack_3c4 = 0;
  uStack_3c0 = 0;
  local_3bc = 2;
  uStack_3b8 = 4;
  uStack_3b4 = 6;
  uStack_3b0 = 8;
  local_3a8[0x14] = 0;
  local_3a8[0x15] = 1;
  local_3a8[0x16] = 2;
  local_3a8[0x17] = 3;
  local_3ac = 10;
  local_3a8[0x18] = 4;
  local_3a8[0x19] = 5;
  local_3a8[0x1a] = 6;
  local_3a8[0x1b] = 7;
  iVar17 = uVar31 * 0xc + 0xc;
  local_3a8[0x1c] = 8;
  local_3a8[0x1d] = 9;
  local_3a8[0x1e] = 10;
  local_3a8[0] = 0;
  local_3a8[1] = 0;
  local_3a8[2] = 0;
  local_3a8[3] = 1;
  iVar37 = param_4;
  if (param_4 == 0x40) {
    iVar37 = 0x20;
  }
  local_3a8[4] = 3;
  local_3a8[5] = 4;
  local_3a8[6] = 6;
  local_3a8[7] = 7;
  local_3a8[8] = 9;
  local_3a8[9] = 10;
  local_3a8[10] = 0;
  local_3a8[0xb] = 0;
  local_3a8[0xc] = 0;
  local_3a8[0xd] = 1;
  local_30c = 0;
  local_3a8[0x1f] = 0;
  uStack_324 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_320 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_3a8[0xe] = 0;
  local_3a8[0xf] = 1;
  local_3a8[0x10] = 0;
  local_3a8[0x11] = 1;
  local_3a8[0x12] = 0;
  local_3a8[0x13] = 1;
  local_31c = 0;
  uStack_318 = local_3a8[0x20];
  if (*(int *)param_1[0x33] < 0) {
    iVar10 = 1;
  }
  else {
    iVar10 = -1;
  }
  local_314 = 0;
  uStack_310 = local_3a8[0x20];
  uStack_308 = 0;
  uStack_304 = local_3a8[0x20];
  if (param_9 < iVar17) {
    if (param_1[6] == 2) {
      uVar18 = 0x18;
    }
    else {
      uVar18 = 0x19;
    }
  }
  else {
    uVar18 = 0x1a;
  }
  if (param_16 == 0) {
    local_43c = param_16;
  }
  else {
    local_43c = (uVar16 - param_15) - 2;
  }
  uVar12 = param_1[0x1ce];
  uVar38 = param_1[0x1d0];
  param_1[0x1ce] = uVar18;
  param_1[0x1cd] = uVar12;
  if ((int)uVar12 < (int)uVar18) {
    uVar12 = uVar18;
  }
  uVar18 = uVar38 - uVar12;
  param_1[0x1d0] = uVar12;
  param_1[0x1cf] = uVar38;
  if (uVar18 != 0) {
    iVar2 = 0;
    uVar28 = param_1[0x1c5];
    uVar23 = param_1[0x1c6];
    do {
      iVar19 = 0;
      do {
        iVar42 = *(int *)(uVar28 + iVar2);
        iVar33 = *(int *)(uVar23 + iVar2);
        if ((int)uVar18 < 0) {
          *(int *)(iVar42 + iVar19) = *(int *)(iVar42 + iVar19) >> (uVar12 - uVar38 & 0xff);
          iVar42 = *(int *)(iVar33 + iVar19) >> (uVar12 - uVar38 & 0xff);
        }
        else {
          *(int *)(iVar42 + iVar19) = *(int *)(iVar42 + iVar19) << (uVar18 & 0xff);
          iVar42 = *(int *)(iVar33 + iVar19) << (uVar18 & 0xff);
        }
        *(int *)(iVar33 + iVar19) = iVar42;
        iVar19 = iVar19 + 4;
      } while (iVar19 != 0x100);
      iVar2 = iVar2 + 4;
    } while (iVar2 != 0x2c);
    if (param_16 == 0) {
      param_14 = param_14 * param_13;
      if (param_14 < param_15) {
        uVar28 = param_1[0xc];
        uVar23 = param_1[0xd];
        piVar24 = (int *)(param_5 + param_14 * 4);
        piVar3 = (int *)(param_14 * 4 + param_6);
        iVar2 = param_14;
        do {
          uVar20 = uVar28;
          if ((int)uVar28 < (int)uVar23) {
            do {
              iVar42 = *piVar24;
              iVar33 = *piVar3;
              iVar19 = *(int *)(iVar42 + uVar20 * 4);
              if ((int)uVar18 < 0) {
                *(int *)(iVar42 + uVar20 * 4) = iVar19 >> (uVar12 - uVar38 & 0xff);
                iVar19 = *(int *)(iVar33 + uVar20 * 4) >> (uVar12 - uVar38 & 0xff);
              }
              else {
                *(int *)(iVar42 + uVar20 * 4) = iVar19 << (uVar18 & 0xff);
                iVar19 = *(int *)(iVar33 + uVar20 * 4) << (uVar18 & 0xff);
              }
              *(int *)(iVar33 + uVar20 * 4) = iVar19;
              uVar20 = uVar20 + 1;
            } while (uVar20 != uVar23);
          }
          iVar2 = iVar2 + 1;
          piVar24 = piVar24 + 1;
          piVar3 = piVar3 + 1;
        } while (param_15 != iVar2);
      }
      if (-2 < param_14) {
        piVar3 = (int *)(param_7 + 0x100);
        do {
          piVar24 = param_8;
          piVar44 = piVar3 + -0x40;
          do {
            piVar5 = piVar44 + 1;
            if ((int)uVar18 < 0) {
              *piVar44 = *piVar44 >> (uVar12 - uVar38 & 0xff);
              iVar2 = *piVar24 >> (uVar12 - uVar38 & 0xff);
            }
            else {
              *piVar44 = *piVar44 << (uVar18 & 0xff);
              iVar2 = *piVar24 << (uVar18 & 0xff);
            }
            *piVar24 = iVar2;
            piVar24 = piVar24 + 1;
            piVar44 = piVar5;
          } while (piVar3 != piVar5);
          piVar3 = piVar3 + 0x40;
          param_8 = param_8 + 0x40;
        } while ((int *)(param_7 + 0x300 + param_14 * 0x100) != piVar3);
      }
    }
  }
  iVar2 = param_9;
  if (uVar31 == 0) {
    iVar2 = param_9 << 1;
  }
  piVar3 = local_3f0 + 3;
  local_3f0[0] = 1;
  local_3f0[1] = 2;
  local_3f0[2] = 3;
  piVar24 = piVar3;
  piVar44 = local_3f0;
  do {
    piVar5 = piVar44 + 1;
    iVar19 = *(int *)(&DAT_000bfb18 + ((iVar2 * *piVar44 + 0x18) % 0x60) * 4);
    *piVar24 = *(int *)(&DAT_000bfb18 + ((iVar2 * *piVar44) % 0x60) * 4);
    piVar24[1] = iVar19;
    piVar24 = piVar24 + 2;
    piVar44 = piVar5;
  } while (piVar3 != piVar5);
  if (1 < (int)uVar16) {
    local_468 = -local_43c;
    local_474 = 0x3c56d5c0;
    local_46c = param_15 << 2;
    local_470 = 0;
    do {
      uVar18 = param_1[0x1cc];
      local_528 = (int *)param_1[0xf];
      if (0 < (int)uVar18) {
        puVar13 = (undefined2 *)((int)local_528 + uVar18 * 2 * 2);
        puVar21 = (undefined2 *)local_528;
        do {
          puVar22 = puVar21 + 1;
          *puVar21 = *puVar13;
          puVar13 = puVar13 + 1;
          puVar21 = puVar22;
        } while ((undefined2 *)((int)local_528 + uVar18 * 2) != puVar22);
      }
      local_524 = 0;
      iVar2 = local_470 << 1;
      while( true ) {
        iVar19 = param_11;
        if ((param_4 == 0x40) && (iVar2 < iVar37)) {
          iVar19 = param_10;
        }
        if ((int)uVar18 < 1) {
          uVar38 = param_1[0x12];
        }
        else {
          piVar4 = (int *)param_1[0x33];
          uVar38 = param_1[0x12];
          piVar24 = (int *)(uVar38 - 4);
          piVar44 = (int *)(param_1[0x34] - 4);
          piVar5 = piVar4;
          piVar29 = (int *)(*(int *)(param_3 + iVar2 * 4) + param_1[0x1cb] * 4);
          piVar43 = (int *)(*(int *)(param_2 + iVar2 * 4) + param_1[0x1cb] * 4);
          do {
            piVar6 = piVar5 + 1;
            iVar33 = (int)((ulonglong)((longlong)(iVar10 * *piVar5) * (longlong)*piVar43) >> 0x20);
            piVar24 = piVar24 + 1;
            *piVar24 = iVar33;
            piVar44 = piVar44 + 1;
            *piVar24 = iVar33 + (int)((ulonglong)
                                      ((longlong)(*piVar44 * iVar10) * (longlong)*piVar29) >> 0x20);
            piVar5 = piVar6;
            piVar29 = piVar29 + 1;
            piVar43 = piVar43 + 1;
          } while (piVar4 + uVar18 != piVar6);
        }
        iVar2 = iVar2 + 1;
        puVar47 = &local_300;
        FUN_000a7aa4(param_1 + 0x23,uVar38,0,0,(-(iVar19 + -1) - param_1[0x28]) + -6,
                     (undefined2 *)((int)local_528 + (local_524 * uVar18 + uVar18) * 2),1,&local_300
                    );
        if (local_524 == 1) break;
        local_528 = (int *)param_1[0xf];
        uVar18 = param_1[0x1cc];
        local_524 = 1;
      }
      FUN_000a72e4(param_1 + 0x13,*(undefined4 *)(param_1[0x10] + 0x30),
                   *(undefined4 *)(param_1[0x11] + 0x30),param_1[0xf] + 2,1,auStack_190);
      if ((param_16 == 1) && (local_470 <= (int)uVar16 / 2 - (param_15 + 0xe >> 1))) {
        iVar2 = 0;
        do {
          iVar19 = iVar2 + 4;
          memcpy(*(void **)(param_1[0x10] + iVar2),*(void **)(param_1[0x10] + iVar19),
                 param_1[0x19] << 2);
          memcpy(*(void **)(param_1[0x11] + iVar2),*(void **)(param_1[0x11] + iVar19),
                 param_1[0x19] << 2);
          iVar2 = iVar19;
        } while (iVar19 != 0x30);
      }
      else {
        uVar18 = param_1[6];
        if ((int)uVar18 < 2) {
          local_520 = param_1[0x10];
        }
        else {
          local_520 = param_1[0x10];
          local_4a8 = &DAT_000bfcfc;
          local_4fc = (uint *)0x2;
          local_4c4 = param_1;
          local_480 = &local_3fc;
          do {
            iVar33 = *local_480 / 2;
            iVar19 = (int)local_4fc + -2;
            local_4f0 = *local_4c4;
            local_4c4 = local_4c4 + 1;
            iVar2 = -iVar33;
            if ((int)local_4f0 < (int)*local_4c4) {
              iVar42 = (iVar2 + 6) * 4;
              do {
                local_414 = param_1[0x1e] + 0xf;
                local_424 = 0;
                uStack_420 = 0;
                local_40c = 0;
                iStack_408 = 0;
                local_41c = 0;
                uStack_418 = 0;
                local_404 = 0;
                iStack_400 = 0;
                local_300 = 0;
                auStack_2fc[0] = 0;
                local_410 = local_414;
                iVar7 = FUN_000a90b0(local_4f0 * 2,local_4fc);
                uVar18 = iVar7 + uVar27 * -2;
                iVar7 = uVar18 * 4;
                FUN_0007a884(*(undefined4 *)(*(int *)(local_520 + 0x18) + uVar18 * 4),
                             *(undefined4 *)(*(int *)(param_1[0x11] + 0x18) + uVar18 * 4),&local_424
                             ,&local_41c,&local_414,local_4fc,iVar19);
                piVar24 = local_3a8 + 0x1f;
                if (local_4fc == (uint *)0x4) {
                  if ((local_4f0 & 1) == 0) {
                    iVar25 = -1;
                  }
                  else {
                    iVar25 = 1;
                  }
                  uVar18 = uVar18 + iVar25;
                  piVar44 = &local_3cc;
LAB_0007b758:
                  if (iVar33 <= iVar2) goto LAB_0007bdec;
                  uVar38 = uVar18 & 3;
                  uVar23 = uVar18 + 3 & 3;
                  if (-1 < (int)-uVar18) {
                    uVar38 = -(-uVar18 & 3);
                  }
                  uVar28 = -(uVar18 + 3);
                  if (-1 < (int)uVar28) {
                    uVar23 = -(uVar28 & 3);
                  }
                  local_520 = param_1[0x10];
                  piVar24 = piVar24 + iVar2 + 0x40000005;
                  piVar5 = piVar44 + iVar2 + 0x40000005;
                  uVar28 = -(uVar18 + 1);
                  uVar20 = uVar18 + 1 & 3;
                  iVar25 = uVar18 * 4;
                  if (-1 < (int)uVar28) {
                    uVar20 = -(uVar28 & 3);
                  }
                  do {
                    piVar5 = piVar5 + 1;
                    iVar14 = *piVar5;
                    local_40c = *(int *)(*(int *)(local_520 + iVar14 * 4) + iVar25);
                    piVar24 = piVar24 + 1;
                    local_404 = *(int *)(*(int *)(param_1[0x11] + iVar14 * 4) + iVar25);
                    local_300 = param_1[0x1e] + 0xf;
                    if (*piVar24 == 1) {
                      iVar34 = iVar14 * 4 + 4;
                      iVar14 = *(int *)(&DAT_000bfd0c + uVar38 * 0xc);
                      lVar1 = (longlong)local_40c;
                      iVar39 = *(int *)(*(int *)(local_520 + iVar34) + iVar25);
                      iVar34 = *(int *)(*(int *)(param_1[0x11] + iVar34) + iVar25);
                      local_40c = (((int)((ulonglong)((longlong)local_40c * (longlong)iVar14) >>
                                         0x20) -
                                   (int)((ulonglong)
                                         ((longlong)local_404 *
                                         (longlong)*(int *)(&DAT_000bfd0c + uVar23 * 0xc)) >> 0x20))
                                   * 2 >> 1) +
                                  (((int)((ulonglong)((longlong)iVar39 * (longlong)iVar14) >> 0x20)
                                   - (int)((ulonglong)
                                           ((longlong)iVar34 *
                                           (longlong)*(int *)(&DAT_000bfd0c + uVar20 * 0xc)) >> 0x20
                                          )) * 2 >> 1);
                      local_404 = (((int)((ulonglong)((longlong)local_404 * (longlong)iVar14) >>
                                         0x20) +
                                   (int)((ulonglong)(lVar1 * *(int *)(&DAT_000bfd0c + uVar23 * 0xc))
                                        >> 0x20)) * 2 >> 1) +
                                  (((int)((ulonglong)((longlong)iVar34 * (longlong)iVar14) >> 0x20)
                                   + (int)((ulonglong)
                                           ((longlong)iVar39 *
                                           (longlong)*(int *)(&DAT_000bfd0c + uVar20 * 0xc)) >> 0x20
                                          )) * 2 >> 1);
                      local_300 = param_1[0x1e] + 0x10;
                    }
                    if (local_40c != 0 || local_404 != 0) {
                      puVar47 = local_4fc;
                      FUN_0007ab14();
                      local_520 = param_1[0x10];
                    }
                  } while (piVar44 + iVar33 + 5 != piVar5);
                }
                else {
                  if (local_4fc == (uint *)0x2) {
                    piVar44 = local_3a8 + 0x14;
                    goto LAB_0007b758;
                  }
                  if ((int)(local_4f0 * 2) % 3 != 2) {
                    piVar44 = local_3a8;
                    piVar24 = local_3a8 + 10;
                    goto LAB_0007b758;
                  }
                  iVar25 = uVar18 * 4 + 4;
                  FUN_0007a884(*(undefined4 *)(*(int *)(param_1[0x10] + 0x18) + iVar25),
                               *(undefined4 *)(*(int *)(param_1[0x11] + 0x18) + iVar25),&uStack_420,
                               &uStack_418,&local_410,3,iVar19);
                  if (iVar2 < iVar33) {
                    uVar38 = uVar18 & 3;
                    if (-1 < (int)-uVar18) {
                      uVar38 = -(-uVar18 & 3);
                    }
                    uVar28 = uVar18 + 3 & 3;
                    uVar23 = -(uVar18 + 3);
                    uVar20 = uVar18 + 1 & 3;
                    if (-1 < (int)uVar23) {
                      uVar28 = -(uVar23 & 3);
                    }
                    uVar18 = -(uVar18 + 1);
                    iVar14 = iVar42;
                    if (-1 < (int)uVar18) {
                      uVar20 = -(uVar18 & 3);
                    }
                    do {
                      iVar39 = *(int *)((int)local_3a8 + iVar14);
                      iVar8 = *(int *)(param_1[0x10] + iVar39 * 4);
                      iVar34 = *(int *)(param_1[0x11] + iVar39 * 4);
                      local_300 = param_1[0x1e] + 0xf;
                      local_40c = *(int *)(iVar8 + iVar7);
                      iStack_408 = *(int *)(iVar8 + iVar25);
                      local_404 = *(int *)(iVar34 + iVar7);
                      iStack_400 = *(int *)(iVar34 + iVar25);
                      auStack_2fc[0] = local_300;
                      if (*(int *)((int)(local_3a8 + 10) + iVar14) == 1) {
                        iVar39 = iVar39 * 4 + 4;
                        iVar15 = *(int *)(param_1[0x11] + iVar39);
                        iVar34 = uVar20 * 0xc;
                        iVar11 = *(int *)(&DAT_000bfd0c + uVar38 * 0xc);
                        iVar39 = *(int *)(param_1[0x10] + iVar39);
                        lVar1 = (longlong)local_40c;
                        local_300 = param_1[0x1e] + 0x10;
                        iVar8 = *(int *)(iVar15 + iVar7);
                        iVar36 = *(int *)(iVar39 + iVar7);
                        local_40c = (((int)((ulonglong)((longlong)iVar36 * (longlong)iVar11) >> 0x20
                                           ) - (int)((ulonglong)
                                                     ((longlong)iVar8 *
                                                     (longlong)*(int *)(&DAT_000bfd0c + iVar34)) >>
                                                    0x20)) * 2 >> 1) +
                                    (((int)((ulonglong)((longlong)local_40c * (longlong)iVar11) >>
                                           0x20) -
                                     (int)((ulonglong)
                                           ((longlong)local_404 *
                                           (longlong)*(int *)(&DAT_000bfd0c + uVar28 * 0xc)) >> 0x20
                                          )) * 2 >> 1);
                        iVar45 = *(int *)(&DAT_000bfd10 + uVar38 * 0xc);
                        local_404 = (((int)((ulonglong)
                                            (lVar1 * *(int *)(&DAT_000bfd0c + uVar28 * 0xc)) >> 0x20
                                           ) + (int)((ulonglong)
                                                     ((longlong)local_404 * (longlong)iVar11) >>
                                                    0x20)) * 2 >> 1) +
                                    (((int)((ulonglong)((longlong)iVar8 * (longlong)iVar11) >> 0x20)
                                     + (int)((ulonglong)
                                             ((longlong)iVar36 *
                                             (longlong)*(int *)(&DAT_000bfd0c + iVar34)) >> 0x20)) *
                                     2 >> 1);
                        lVar1 = (longlong)iStack_408;
                        iVar39 = *(int *)(iVar39 + iVar25);
                        iVar8 = *(int *)(iVar15 + iVar25);
                        iStack_408 = (((int)((ulonglong)((longlong)iStack_408 * (longlong)iVar45) >>
                                            0x20) -
                                      (int)((ulonglong)
                                            ((longlong)iStack_400 *
                                            (longlong)*(int *)(&DAT_000bfd10 + uVar28 * 0xc)) >>
                                           0x20)) * 2 >> 1) +
                                     (((int)((ulonglong)((longlong)iVar39 * (longlong)iVar45) >>
                                            0x20) -
                                      (int)((ulonglong)
                                            ((longlong)iVar8 *
                                            (longlong)*(int *)(&DAT_000bfd10 + iVar34)) >> 0x20)) *
                                      2 >> 1);
                        iStack_400 = (((int)((ulonglong)((longlong)iStack_400 * (longlong)iVar45) >>
                                            0x20) +
                                      (int)((ulonglong)
                                            (lVar1 * *(int *)(&DAT_000bfd10 + uVar28 * 0xc)) >> 0x20
                                           )) * 2 >> 1) +
                                     (((int)((ulonglong)
                                             ((longlong)iVar39 *
                                             (longlong)*(int *)(&DAT_000bfd10 + iVar34)) >> 0x20) +
                                      (int)((ulonglong)((longlong)iVar8 * (longlong)iVar45) >> 0x20)
                                      ) * 2 >> 1);
                        auStack_2fc[0] = local_300;
                      }
                      iVar39 = *(int *)(param_1[0x1c5] + iVar14);
                      iVar34 = *(int *)(param_1[0x1c6] + iVar14);
                      local_300 = auStack_2fc[0];
                      if (iStack_408 != 0 || iStack_400 != 0) {
                        puVar47 = (uint *)0x3;
                        FUN_0007ab14();
                        iVar39 = *(int *)(param_1[0x1c5] + iVar14);
                        iVar34 = *(int *)(param_1[0x1c6] + iVar14);
                      }
                      if (local_40c != 0 || local_404 != 0) {
                        puVar47 = (uint *)0x3;
                        FUN_0007ab14(local_40c,local_404,local_300,0x1e2b6ae0,uStack_420,uStack_418,
                                     local_410,3,uVar12,iVar39 + local_4f0 * 4,
                                     iVar34 + local_4f0 * 4);
                      }
                      iVar14 = iVar14 + 4;
                    } while ((iVar33 + 6) * 4 != iVar14);
                  }
LAB_0007bdec:
                  local_520 = param_1[0x10];
                }
                if (iVar17 <= param_9) {
                  uVar23 = param_1[0x11];
                  iVar25 = 0;
                  iVar39 = *(int *)(uVar23 + 0x18);
                  puVar30 = (uint *)0x1;
                  iVar14 = *(int *)(&DAT_000bfe38 + param_9 * 4) >> (uVar31 & 0xff);
                  iVar34 = *(int *)(local_520 + 0x18);
                  uVar20 = param_1[0x1e] + 0xf;
                  uVar38 = *(uint *)(iVar34 + iVar7);
                  uVar28 = *(uint *)(iVar39 + iVar7);
                  local_4e8 = 0;
                  uVar18 = LZCOUNT(uVar38 ^ (int)uVar38 >> 0x1f | uVar28 ^ (int)uVar28 >> 0x1f) - 2;
                  iVar7 = 0x20000000;
                  local_4d8 = 0;
                  uVar18 = uVar18 & ~((int)uVar18 >> 0x1f);
                  local_4dc = (uint *)0x0;
                  local_4f4 = 0;
                  if ((int)uVar20 <= (int)uVar18) {
                    uVar18 = uVar20;
                  }
                  iVar11 = uVar38 << (uVar18 & 0xff);
                  iVar15 = uVar28 << (uVar18 & 0xff);
                  iVar8 = (uVar20 - uVar18) * 2 + 1;
                  local_528 = &DAT_000c003c;
                  while( true ) {
                    iVar7 = (int)((ulonglong)
                                  ((longlong)
                                   (*(int *)(&DAT_000bfd38 + local_4f0 * 4) +
                                   (int)((ulonglong)((longlong)iVar14 * (longlong)iVar7) >> 0x20) *
                                   -2) * (longlong)*local_4a8) >> 0x20);
                    uVar18 = ((iVar7 << 1) >> 0x18) + uVar27 * -2;
                    uVar38 = (iVar7 * 2 + (iVar14 >> 2) >> 0x18) + uVar27 * -2;
                    if ((-1 < (int)uVar18) && ((int)uVar38 < (int)(param_1[0x1cc] * 2))) {
                      uVar46 = *(uint *)(iVar39 + uVar18 * 4);
                      uVar35 = *(uint *)(iVar34 + uVar18 * 4);
                      uVar40 = *(uint *)(iVar34 + uVar38 * 4);
                      uVar28 = *(uint *)(iVar39 + uVar38 * 4);
                      uVar32 = LZCOUNT(uVar46 ^ (int)uVar46 >> 0x1f | uVar35 ^ (int)uVar35 >> 0x1f)
                               - 2;
                      uVar32 = uVar32 & ~((int)uVar32 >> 0x1f);
                      uVar28 = LZCOUNT(uVar40 ^ (int)uVar40 >> 0x1f | uVar28 ^ (int)uVar28 >> 0x1f)
                               - 2;
                      uVar28 = uVar28 & ~((int)uVar28 >> 0x1f);
                      if ((int)uVar20 <= (int)uVar32) {
                        uVar32 = uVar20;
                      }
                      iVar36 = uVar35 << (uVar32 & 0xff);
                      iVar7 = uVar46 << (uVar32 & 0xff);
                      if ((int)uVar20 <= (int)uVar28) {
                        uVar28 = uVar20;
                      }
                      iVar9 = (uVar20 - uVar32) * 2 + 1;
                      iVar26 = (uVar20 - uVar28) * 2 + 1;
                      iVar41 = uVar40 << (uVar28 & 0xff);
                      iVar45 = iVar9;
                      if (iVar9 < iVar26) {
                        iVar45 = iVar26;
                      }
                      uVar32 = iVar45 - iVar9;
                      uVar35 = iVar45 - iVar26;
                      iVar9 = *(int *)(iVar39 + uVar38 * 4) << (uVar28 & 0xff);
                      if (0x1e < (int)uVar32) {
                        uVar32 = 0x1f;
                      }
                      if (0x1e < (int)uVar35) {
                        uVar35 = 0x1f;
                      }
                      iVar36 = (int)((ulonglong)((longlong)iVar36 * (longlong)iVar36) >> 0x20) +
                               (int)((ulonglong)((longlong)iVar7 * (longlong)iVar7) >> 0x20) >>
                               (uVar32 & 0xff);
                      iVar9 = (int)((ulonglong)((longlong)iVar41 * (longlong)iVar41) >> 0x20) +
                              (int)((ulonglong)((longlong)iVar9 * (longlong)iVar9) >> 0x20) >>
                              (uVar35 & 0xff);
                      iVar7 = iVar45;
                      if (iVar45 < iVar25) {
                        iVar7 = iVar25;
                      }
                      uVar28 = iVar7 - iVar45;
                      uVar32 = iVar7 - iVar25;
                      if (iVar9 <= iVar36) {
                        iVar36 = iVar9;
                      }
                      if (0x1e < (int)uVar28) {
                        uVar28 = 0x1f;
                      }
                      if (0x1e < (int)uVar32) {
                        uVar32 = 0x1f;
                      }
                      if (local_4f4 >> (uVar32 & 0xff) < iVar36 >> (uVar28 & 0xff)) {
                        local_4dc = puVar30;
                        local_4d8 = uVar18;
                        local_4e8 = uVar38;
                        iVar25 = iVar45;
                        local_4f4 = iVar36;
                      }
                      else {
                      }
                    }
                    puVar30 = (uint *)((int)puVar30 + 1);
                    if (puVar30 == local_4fc) break;
                    iVar7 = *local_528;
                    local_528 = local_528 + 1;
                  }
                  iVar7 = iVar8;
                  if (iVar8 < iVar25) {
                    iVar7 = iVar25;
                  }
                  uVar38 = iVar7 - iVar25;
                  uVar18 = iVar7 - iVar8;
                  if (0x1e < (int)uVar38) {
                    uVar38 = 0x1f;
                  }
                  if (0x1e < (int)uVar18) {
                    uVar18 = 0x1f;
                  }
                  if (((int)((ulonglong)((longlong)iVar15 * (longlong)iVar15) >> 0x20) +
                       (int)((ulonglong)((longlong)iVar11 * (longlong)iVar11) >> 0x20) >>
                       (uVar18 & 0xff) < local_4f4 >> (uVar38 & 0xff)) &&
                     ((int)local_4e8 < (int)(param_1[0x1cc] * 2))) {
                    if (local_4fc == (uint *)0x3) {
                      iVar7 = local_474;
                      if (param_1[0x1c8] == 0) {
                        local_508 = (uint *)(2 - (int)local_4dc);
                        iVar25 = -1;
                        iVar15 = (int)local_4dc + -1;
                      }
                      else {
                        if (local_4dc == (uint *)0x1) {
                          iVar25 = -1;
                          local_424 = *(int *)(iVar34 + local_4d8 * 4);
                          uVar18 = local_4e8 & 3;
                          if (-1 < (int)-local_4e8) {
                            uVar18 = -(-local_4e8 & 3);
                          }
                          uVar38 = -(local_4e8 + 3);
                          uVar28 = local_4e8 + 3 & 3;
                          local_41c = *(int *)(iVar39 + local_4d8 * 4);
                          if (-1 < (int)uVar38) {
                            uVar28 = -(uVar38 & 3);
                          }
                          iVar14 = *(int *)(&DAT_000c0044 + uVar18 * 4);
                          iStack_408 = *(int *)(iVar34 + local_4e8 * 4);
                          uVar18 = -(local_4e8 + 1);
                          uVar38 = local_4e8 + 1 & 3;
                          if (-1 < (int)uVar18) {
                            uVar38 = -(uVar18 & 3);
                          }
                          local_508 = local_4dc;
                          iStack_400 = *(int *)(iVar39 + local_4e8 * 4);
                          iVar8 = *(int *)(*(int *)(local_520 + 0x10) + local_4e8 * 4);
                          iVar11 = *(int *)(*(int *)(uVar23 + 0x10) + local_4e8 * 4);
                          iVar15 = 0;
                          iVar34 = *(int *)(*(int *)(local_520 + 0x14) + local_4e8 * 4);
                          iVar39 = *(int *)(*(int *)(uVar23 + 0x14) + local_4e8 * 4);
                          local_40c = (((int)((ulonglong)((longlong)iVar14 * (longlong)iVar34) >>
                                             0x20) -
                                       (int)((ulonglong)
                                             ((longlong)*(int *)(&DAT_000c0044 + uVar38 * 4) *
                                             (longlong)iVar39) >> 0x20)) * 2 >> 1) +
                                      (((int)((ulonglong)((longlong)iVar14 * (longlong)iVar8) >>
                                             0x20) -
                                       (int)((ulonglong)
                                             ((longlong)*(int *)(&DAT_000c0044 + uVar28 * 4) *
                                             (longlong)iVar11) >> 0x20)) * 2 >> 1);
                          local_404 = (((int)((ulonglong)
                                              ((longlong)*(int *)(&DAT_000c0044 + uVar38 * 4) *
                                              (longlong)iVar34) >> 0x20) +
                                       (int)((ulonglong)((longlong)iVar14 * (longlong)iVar39) >>
                                            0x20)) * 2 >> 1) +
                                      (((int)((ulonglong)((longlong)iVar14 * (longlong)iVar11) >>
                                             0x20) +
                                       (int)((ulonglong)
                                             ((longlong)*(int *)(&DAT_000c0044 + uVar28 * 4) *
                                             (longlong)iVar8) >> 0x20)) * 2 >> 1);
                        }
                        else {
                          iVar15 = 2 - (int)local_4dc;
                          local_424 = *(int *)(iVar34 + local_4e8 * 4);
                          iVar11 = *(int *)(&DAT_000c0044 + (local_4d8 & 3) * 4);
                          local_41c = *(int *)(iVar39 + local_4e8 * 4);
                          iStack_408 = *(int *)(iVar34 + local_4d8 * 4);
                          local_508 = (uint *)((int)local_4dc + -1);
                          iStack_400 = *(int *)(iVar39 + local_4d8 * 4);
                          iVar39 = *(int *)(*(int *)(uVar23 + 0x10) + local_4d8 * 4);
                          iVar34 = *(int *)(*(int *)(local_520 + 0x10) + local_4d8 * 4);
                          iVar25 = 1;
                          iVar14 = *(int *)(*(int *)(local_520 + 0x14) + local_4d8 * 4);
                          iVar8 = *(int *)(*(int *)(uVar23 + 0x14) + local_4d8 * 4);
                          local_40c = (((int)((ulonglong)((longlong)iVar11 * (longlong)iVar14) >>
                                             0x20) -
                                       (int)((ulonglong)
                                             ((longlong)
                                              *(int *)(&DAT_000c0044 + (local_4d8 + 1 & 3) * 4) *
                                             (longlong)iVar8) >> 0x20)) * 2 >> 1) +
                                      (((int)((ulonglong)((longlong)iVar11 * (longlong)iVar34) >>
                                             0x20) -
                                       (int)((ulonglong)
                                             ((longlong)
                                              *(int *)(&DAT_000c0044 + (local_4d8 + 3 & 3) * 4) *
                                             (longlong)iVar39) >> 0x20)) * 2 >> 1);
                          local_404 = (((int)((ulonglong)((longlong)iVar11 * (longlong)iVar8) >>
                                             0x20) +
                                       (int)((ulonglong)
                                             ((longlong)
                                              *(int *)(&DAT_000c0044 + (local_4d8 + 1 & 3) * 4) *
                                             (longlong)iVar14) >> 0x20)) * 2 >> 1) +
                                      (((int)((ulonglong)((longlong)iVar11 * (longlong)iVar39) >>
                                             0x20) +
                                       (int)((ulonglong)
                                             ((longlong)
                                              *(int *)(&DAT_000c0044 + (local_4d8 + 3 & 3) * 4) *
                                             (longlong)iVar34) >> 0x20)) * 2 >> 1);
                        }
                        local_300 = param_1[0x1e] + 0x10;
                        local_414 = uVar20;
                        auStack_2fc[0] = uVar20;
                      }
                    }
                    else if (local_4fc == (uint *)0x4) {
                      if (param_1[0x1c9] == 0) {
                        local_508 = (uint *)(3 - (int)local_4dc);
                        iVar25 = -1;
                        iVar15 = (int)local_4dc + -1;
                        iVar7 = 0x40000000;
                      }
                      else {
                        if (local_4dc == (uint *)0x1) {
                          local_424 = *(int *)(iVar34 + local_4d8 * 4);
                          iVar7 = *(int *)(uVar23 + 0x10);
                          local_508 = (uint *)0x2;
                          iVar15 = 0;
                          local_51c = *(int *)(iVar39 + local_4d8 * 4);
                          iVar14 = *(int *)(local_520 + 0x10);
LAB_0007c6e0:
                          iVar25 = -1;
                          local_41c = local_51c;
                          local_40c = *(int *)(iVar14 + local_4e8 * 4);
                          local_4d8 = local_4e8;
                        }
                        else {
                          if (local_4dc == (uint *)0x2) {
                            iVar15 = 1;
                            local_424 = *(int *)(iVar34 + local_4d8 * 4);
                            local_508 = (uint *)0x1;
                            iVar7 = *(int *)(uVar23 + 0x14);
                            local_51c = *(int *)(iVar39 + local_4d8 * 4);
                            iVar14 = *(int *)(local_520 + 0x14);
                            goto LAB_0007c6e0;
                          }
                          iVar15 = 3 - (int)local_4dc;
                          iVar25 = 1;
                          local_424 = *(int *)(iVar34 + local_4e8 * 4);
                          local_508 = (uint *)((int)local_4dc + -1);
                          iVar7 = *(int *)(uVar23 + 0x10);
                          local_41c = *(int *)(iVar39 + local_4e8 * 4);
                          local_40c = *(int *)(*(int *)(local_520 + 0x10) + local_4d8 * 4);
                        }
                        local_404 = *(int *)(iVar7 + local_4d8 * 4);
                        iStack_408 = *(int *)(iVar34 + local_4d8 * 4);
                        iStack_400 = *(int *)(iVar39 + local_4d8 * 4);
                        iVar7 = 0x40000000;
                        local_414 = uVar20;
                        local_300 = uVar20;
                        auStack_2fc[0] = uVar20;
                      }
                    }
                    else if (param_1[0x1c7] == 0) {
                      local_508 = (uint *)((int)local_4fc + (-1 - (int)local_4dc));
                      iVar15 = (int)local_4dc + -1;
                      iVar25 = -1;
                      iVar7 = 0x35555540;
                    }
                    else {
                      iVar25 = -1;
                      local_424 = *(int *)(iVar34 + local_4d8 * 4);
                      local_508 = (uint *)((int)local_4fc + (-1 - (int)local_4dc));
                      local_41c = *(int *)(iVar39 + local_4d8 * 4);
                      iVar15 = (int)local_4dc + -1;
                      local_40c = *(int *)(*(int *)(local_520 + 0x14) + local_4e8 * 4);
                      local_404 = *(int *)(*(int *)(uVar23 + 0x14) + local_4e8 * 4);
                      iStack_408 = *(int *)(iVar34 + local_4e8 * 4);
                      iStack_400 = *(int *)(iVar39 + local_4e8 * 4);
                      iVar7 = 0x35555540;
                      local_414 = uVar20;
                      local_300 = uVar20;
                      auStack_2fc[0] = uVar20;
                    }
                    FUN_0007a884(local_424,local_41c,&local_424,&local_41c,&local_414,local_4fc,
                                 local_508,puVar47);
                    FUN_0007a884(local_40c,local_404,&local_40c,&local_404,&local_300,local_4fc,
                                 iVar15);
                    FUN_0007a884(iStack_408,iStack_400,&iStack_408,&iStack_400,auStack_2fc,local_4fc
                                 ,iVar15);
                    iVar34 = iVar19 - (uint)(local_4fc == (uint *)0x4 && local_4dc == (uint *)0x2);
                    uVar23 = (int)((ulonglong)((longlong)local_40c * (longlong)local_424) >> 0x20) -
                             (int)((ulonglong)((longlong)local_404 * (longlong)local_41c) >> 0x20);
                    uVar28 = (int)((ulonglong)((longlong)local_40c * (longlong)local_41c) >> 0x20) +
                             (int)((ulonglong)((longlong)local_404 * (longlong)local_424) >> 0x20);
                    uVar18 = LZCOUNT(uVar23 ^ (int)uVar23 >> 0x1f | uVar28 ^ (int)uVar28 >> 0x1f) -
                             2;
                    uVar38 = local_300 + local_414 + 1;
                    iVar14 = local_3f0[iVar34 * 2 + 4];
                    uVar18 = uVar18 & ~((int)uVar18 >> 0x1f);
                    if ((int)uVar38 <= (int)uVar18) {
                      uVar18 = uVar38;
                    }
                    iVar34 = piVar3[iVar34 * 2];
                    iVar15 = uVar28 << (uVar18 & 0xff);
                    iVar39 = uVar23 << (uVar18 & 0xff);
                    uVar32 = (int)((ulonglong)((longlong)iStack_408 * (longlong)local_41c) >> 0x20)
                             + (int)((ulonglong)((longlong)iStack_400 * (longlong)local_424) >> 0x20
                                    );
                    uVar28 = param_1[0x1c6];
                    uVar23 = (int)((ulonglong)((longlong)iStack_408 * (longlong)local_424) >> 0x20)
                             - (int)((ulonglong)((longlong)iStack_400 * (longlong)local_41c) >> 0x20
                                    );
                    uVar20 = auStack_2fc[0] + local_414 + 1;
                    uVar38 = uVar12 - ((uVar38 - uVar18) + 2);
                    uVar18 = LZCOUNT(uVar23 ^ (int)uVar23 >> 0x1f | uVar32 ^ (int)uVar32 >> 0x1f) -
                             2;
                    iVar8 = *(int *)(param_1[0x1c5] + 0x18);
                    uVar18 = uVar18 & ~((int)uVar18 >> 0x1f);
                    iVar11 = *(int *)(uVar28 + 0x14);
                    if ((int)uVar20 <= (int)uVar18) {
                      uVar18 = uVar20;
                    }
                    *(int *)(*(int *)(param_1[0x1c5] + 0x14) + local_4f0 * 4) =
                         *(int *)(*(int *)(param_1[0x1c5] + 0x14) + local_4f0 * 4) +
                         (((int)((ulonglong)
                                 ((longlong)
                                  ((int)((ulonglong)((longlong)iVar39 * (longlong)iVar34) >> 0x20) *
                                   2 + (int)((ulonglong)
                                             ((longlong)iVar15 * (longlong)(iVar14 * iVar25)) >>
                                            0x20) * -2) * (longlong)iVar7) >> 0x20) << 2) >>
                         (uVar38 & 0xff));
                    iVar36 = *(int *)(uVar28 + 0x18);
                    *(int *)(iVar11 + local_4f0 * 4) =
                         (((int)((ulonglong)
                                 ((longlong)
                                  ((int)((ulonglong)((longlong)iVar15 * (longlong)iVar34) >> 0x20) *
                                   2 + (int)((ulonglong)
                                             ((longlong)iVar39 * (longlong)(iVar14 * iVar25)) >>
                                            0x20) * 2) * (longlong)iVar7) >> 0x20) << 2) >>
                         (uVar38 & 0xff)) + *(int *)(iVar11 + local_4f0 * 4);
                    uVar38 = uVar12 - ((uVar20 - uVar18) + 2);
                    local_520 = param_1[0x10];
                    *(int *)(iVar8 + local_4f0 * 4) =
                         ((((int)((ulonglong)
                                  ((longlong)(int)(uVar23 << (uVar18 & 0xff)) * (longlong)iVar7) >>
                                 0x20) << 2) >> 1) >> (uVar38 & 0xff)) +
                         *(int *)(iVar8 + local_4f0 * 4);
                    *(int *)(iVar36 + local_4f0 * 4) =
                         *(int *)(iVar36 + local_4f0 * 4) +
                         ((((int)((ulonglong)
                                  ((longlong)(int)(uVar32 << (uVar18 & 0xff)) * (longlong)iVar7) >>
                                 0x20) << 2) >> 1) >> (uVar38 & 0xff));
                  }
                }
                local_4f0 = local_4f0 + 1;
              } while ((int)local_4f0 < (int)*local_4c4);
              uVar18 = param_1[6];
            }
            local_4fc = (uint *)((int)local_4fc + 1);
            local_4a8 = local_4a8 + 1;
            local_480 = local_480 + 1;
          } while ((int)local_4fc <= (int)uVar18);
        }
        iVar2 = 0;
        while( true ) {
          iVar19 = iVar2 + 4;
          memcpy(*(void **)(local_520 + iVar2),*(void **)(local_520 + iVar19),param_1[0x19] << 2);
          memcpy(*(void **)(param_1[0x11] + iVar2),*(void **)(param_1[0x11] + iVar19),
                 param_1[0x19] << 2);
          if (iVar19 == 0x30) break;
          local_520 = param_1[0x10];
          iVar2 = iVar19;
        }
        if ((param_16 != 3) && ((int)local_43c <= local_470 << 1)) {
          if (param_16 == 2) {
            iVar2 = 0;
            piVar24 = (int *)(param_5 + local_468 * 4);
            piVar44 = (int *)(local_468 * 4 + param_6);
            do {
              iVar19 = *param_1 * 4;
              memcpy((void *)(*piVar24 + iVar19),(void *)(*(int *)(param_1[0x1c5] + iVar2) + iVar19)
                     ,(0x40 - *param_1) * 4);
              piVar5 = (int *)(param_1[0x1c6] + iVar2);
              iVar19 = *param_1 * 4;
              iVar2 = iVar2 + 4;
              memcpy((void *)(*piVar44 + iVar19),(void *)(*piVar5 + iVar19),(0x40 - *param_1) * 4);
              piVar24 = piVar24 + 1;
              piVar44 = piVar44 + 1;
            } while (iVar2 != 8);
          }
          else {
            iVar2 = 0;
            piVar24 = (int *)(param_5 + local_46c);
            piVar44 = (int *)(param_6 + local_46c);
            do {
              iVar19 = *param_1 * 4;
              memcpy((void *)(*piVar24 + iVar19),(void *)(*(int *)(param_1[0x1c5] + iVar2) + iVar19)
                     ,(0x40 - *param_1) * 4);
              piVar5 = (int *)(param_1[0x1c6] + iVar2);
              iVar19 = *param_1 * 4;
              iVar2 = iVar2 + 4;
              memcpy((void *)(*piVar44 + iVar19),(void *)(*piVar5 + iVar19),(0x40 - *param_1) * 4);
              piVar24 = piVar24 + 1;
              piVar44 = piVar44 + 1;
            } while (iVar2 != 8);
          }
        }
        iVar2 = 0;
        do {
          iVar33 = iVar2 + 8;
          iVar19 = *param_1 * 4;
          memcpy((void *)(*(int *)(param_1[0x1c5] + iVar2) + iVar19),
                 (void *)(*(int *)(param_1[0x1c5] + iVar33) + iVar19),(0x40 - *param_1) * 4);
          piVar24 = (int *)(param_1[0x1c6] + iVar2);
          iVar19 = *param_1 * 4;
          iVar2 = iVar2 + 4;
          memcpy((void *)(*piVar24 + iVar19),(void *)(*(int *)(param_1[0x1c6] + iVar33) + iVar19),
                 (0x40 - *param_1) * 4);
        } while (iVar2 != 0x24);
        iVar2 = 0x28;
        do {
          memset((void *)(*(int *)(param_1[0x1c5] + iVar2) + *param_1 * 4),0,(0x40 - *param_1) * 4);
          piVar24 = (int *)(param_1[0x1c6] + iVar2);
          iVar2 = iVar2 + -4;
          memset((void *)(*piVar24 + *param_1 * 4),0,(0x40 - *param_1) * 4);
        } while (iVar2 != 0x20);
      }
      local_468 = local_468 + 2;
      local_470 = local_470 + 1;
      local_46c = local_46c + 8;
    } while (local_470 < (int)uVar16 / 2);
  }
  if (param_16 != 3) {
    if (param_16 == 2) {
      if (-2 < param_15) {
        uVar16 = param_1[0xc];
        uVar27 = param_1[0xd];
        iVar17 = 0;
        iVar37 = uVar16 * 4;
        do {
          if ((int)uVar16 < (int)uVar27) {
            iVar10 = *(int *)(param_5 + iVar17 * 4);
            piVar24 = (int *)(iVar10 + iVar37);
            piVar44 = (int *)(*(int *)(param_6 + iVar17 * 4) + iVar37);
            piVar3 = (int *)(&DAT_000c0050 + iVar37);
            piVar5 = (int *)(&UNK_000c0150 + uVar16 * -4);
            do {
              iVar33 = *piVar5;
              iVar19 = *piVar44;
              iVar2 = *piVar24;
              piVar3 = piVar3 + 1;
              iVar42 = *piVar3;
              piVar29 = piVar24 + 1;
              *piVar24 = (int)((ulonglong)((longlong)iVar2 * (longlong)iVar42) >> 0x20) * 2 +
                         (int)((ulonglong)((longlong)iVar19 * (longlong)-iVar33) >> 0x20) * -2;
              *piVar44 = (int)((ulonglong)((longlong)iVar2 * (longlong)-iVar33) >> 0x20) * 2 +
                         (int)((ulonglong)((longlong)iVar19 * (longlong)iVar42) >> 0x20) * 2;
              piVar24 = piVar29;
              piVar44 = piVar44 + 1;
              piVar5 = piVar5 + -1;
            } while (piVar29 != (int *)(iVar10 + uVar27 * 4));
          }
          iVar17 = iVar17 + 1;
        } while (iVar17 != param_15 + 2);
      }
    }
    else {
      uVar16 = param_1[10];
      if ((int)local_43c < (int)uVar16) {
        uVar27 = param_1[0xc];
        uVar31 = param_1[0xd];
        iVar37 = uVar27 * 4;
        do {
          if ((int)uVar27 < (int)uVar31) {
            iVar17 = *(int *)(param_5 + param_15 * 4 + local_43c * 4);
            piVar24 = (int *)(iVar17 + iVar37);
            piVar44 = (int *)(*(int *)(param_15 * 4 + param_6 + local_43c * 4) + iVar37);
            piVar3 = (int *)(&DAT_000c0050 + iVar37);
            piVar5 = (int *)(&UNK_000c0150 + uVar27 * -4);
            do {
              iVar19 = *piVar5;
              iVar2 = *piVar44;
              iVar10 = *piVar24;
              piVar3 = piVar3 + 1;
              iVar33 = *piVar3;
              piVar29 = piVar24 + 1;
              *piVar24 = (int)((ulonglong)((longlong)iVar10 * (longlong)iVar33) >> 0x20) * 2 +
                         (int)((ulonglong)((longlong)iVar2 * (longlong)-iVar19) >> 0x20) * -2;
              *piVar44 = (int)((ulonglong)((longlong)iVar10 * (longlong)-iVar19) >> 0x20) * 2 +
                         (int)((ulonglong)((longlong)iVar2 * (longlong)iVar33) >> 0x20) * 2;
              piVar24 = piVar29;
              piVar44 = piVar44 + 1;
              piVar5 = piVar5 + -1;
            } while (piVar29 != (int *)(iVar17 + uVar31 * 4));
          }
          local_43c = local_43c + 1;
        } while (uVar16 != local_43c);
      }
    }
  }
  *param_12 = 0xf - uVar12;
  return;
}
