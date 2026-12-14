// 功能：内部函数：作为内部辅助例程执行数据处理；按多分支选择处理路径，包含循环遍历，读写参数对象字段，使用常量 0xfffffff0、0x370、0x380。
// 名称：FUN_00025b6c
// 地址：0x25b6c
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

void FUN_00025b6c(int param_1,int *param_2,int param_3,undefined4 *param_4,int param_5)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 uVar4;
  undefined1 *puVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  undefined1 *puVar18;
  int iVar19;
  uint uVar20;
  undefined1 *puVar21;
  undefined1 *puVar22;
  uint uVar23;
  undefined1 *puVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  undefined1 *puVar28;
  bool bVar29;
  undefined1 *puVar30;
  undefined1 *puVar31;
  longlong lVar32;
  undefined4 *local_80;
  int local_7c;
  int local_70;

  switch(*(undefined4 *)(param_1 + 0x2c)) {
  case 6:
    uVar20 = *(uint *)(param_1 + 0x70);
    param_5 = param_5 + -1;
    if ((-1 < param_5) && (uVar20 != 0)) {
      uVar27 = uVar20 & 0xfffffff0;
      iVar6 = param_3 * 4 - (int)param_4;
      uVar7 = uVar27 + 1;
      uVar8 = uVar27 + 2;
      iVar19 = uVar27 * 3;
      uVar9 = uVar27 + 3;
      uVar10 = uVar27 + 4;
      uVar11 = uVar27 + 5;
      uVar12 = uVar27 + 6;
      uVar13 = uVar27 + 7;
      uVar14 = uVar27 + 8;
      uVar15 = uVar27 + 9;
      uVar16 = uVar27 + 10;
      uVar17 = uVar27 + 0xb;
      uVar23 = uVar27 + 0xc;
      uVar25 = uVar27 + 0xd;
      uVar26 = uVar27 + 0xe;
      local_80 = param_4;
      do {
        puVar28 = *(undefined1 **)((int)local_80 + *param_2 + iVar6);
        puVar22 = *(undefined1 **)((int)local_80 + param_2[1] + iVar6);
        puVar24 = (undefined1 *)*local_80;
        puVar5 = puVar24 + uVar20 * 3;
        puVar18 = *(undefined1 **)((int)local_80 + param_2[2] + iVar6);
        if ((uVar20 - 1 < 0xf ||
            (puVar22 < puVar5 && puVar24 < puVar22 + uVar20 ||
            puVar28 < puVar5 && puVar24 < puVar28 + uVar20)) ||
            puVar18 < puVar5 && puVar24 < puVar18 + uVar20) {
          puVar5 = puVar28 + -1;
          puVar22 = puVar22 + -1;
          puVar18 = puVar18 + -1;
          do {
            puVar5 = puVar5 + 1;
            *puVar24 = *puVar5;
            puVar22 = puVar22 + 1;
            puVar24[1] = *puVar22;
            puVar18 = puVar18 + 1;
            puVar24[2] = *puVar18;
            puVar24 = puVar24 + 3;
          } while (puVar28 + (uVar20 - 1) != puVar5);
        }
        else {
          puVar5 = puVar18;
          puVar21 = puVar24;
          do {
            puVar5 = puVar5 + 0x10;
            puVar1 = (undefined1 *)0x370;
            puVar2 = (undefined1 *)0x380;
            puVar3 = (undefined1 *)0x390;
            lVar32 = 8;
            puVar31 = puVar21;
            while( true ) {
              *puVar31 = *puVar1;
              puVar31[1] = *puVar2;
              puVar31[2] = *puVar3;
              puVar31 = puVar31 + 3;
              lVar32 = lVar32 + -1;
              if (lVar32 == 0) break;
              puVar1 = puVar1 + 1;
              puVar2 = puVar2 + 1;
              puVar3 = puVar3 + 1;
            }
            puVar31 = puVar21 + 0x18;
            puVar1 = (undefined1 *)0x378;
            puVar2 = (undefined1 *)0x388;
            puVar3 = (undefined1 *)0x398;
            lVar32 = 8;
            while( true ) {
              *puVar31 = *puVar1;
              puVar31[1] = *puVar2;
              puVar31[2] = *puVar3;
              puVar31 = puVar31 + 3;
              lVar32 = lVar32 + -1;
              if (lVar32 == 0) break;
              puVar1 = puVar1 + 1;
              puVar2 = puVar2 + 1;
              puVar3 = puVar3 + 1;
            }
            puVar21 = puVar21 + 0x30;
          } while (puVar5 != puVar18 + uVar27);
          if (uVar20 != uVar27) {
            puVar24[iVar19] = puVar28[uVar27];
            puVar24[iVar19 + 1] = puVar22[uVar27];
            puVar24[iVar19 + 2] = puVar18[uVar27];
            if (uVar7 < uVar20) {
              puVar24[iVar19 + 3] = puVar28[uVar7];
              puVar24[iVar19 + 4] = puVar22[uVar7];
              puVar24[iVar19 + 5] = puVar18[uVar7];
              if (uVar8 < uVar20) {
                puVar24[iVar19 + 6] = puVar28[uVar8];
                puVar24[iVar19 + 7] = puVar22[uVar8];
                puVar24[iVar19 + 8] = puVar18[uVar8];
                if (uVar9 < uVar20) {
                  puVar24[iVar19 + 9] = puVar28[uVar9];
                  puVar24[iVar19 + 10] = puVar22[uVar9];
                  puVar24[iVar19 + 0xb] = puVar18[uVar9];
                  if (uVar10 < uVar20) {
                    puVar24[iVar19 + 0xc] = puVar28[uVar10];
                    puVar24[iVar19 + 0xd] = puVar22[uVar10];
                    puVar24[iVar19 + 0xe] = puVar18[uVar10];
                    if (uVar11 < uVar20) {
                      puVar24[iVar19 + 0xf] = puVar28[uVar11];
                      puVar24[iVar19 + 0x10] = puVar22[uVar11];
                      puVar24[iVar19 + 0x11] = puVar18[uVar11];
                      if (uVar12 < uVar20) {
                        puVar24[iVar19 + 0x12] = puVar28[uVar12];
                        puVar24[iVar19 + 0x13] = puVar22[uVar12];
                        puVar24[iVar19 + 0x14] = puVar18[uVar12];
                        if (uVar13 < uVar20) {
                          puVar24[iVar19 + 0x15] = puVar28[uVar13];
                          puVar24[iVar19 + 0x16] = puVar22[uVar13];
                          puVar24[iVar19 + 0x17] = puVar18[uVar13];
                          if (uVar14 < uVar20) {
                            puVar24[iVar19 + 0x18] = puVar28[uVar14];
                            puVar24[iVar19 + 0x19] = puVar22[uVar14];
                            puVar24[iVar19 + 0x1a] = puVar18[uVar14];
                            if (uVar15 < uVar20) {
                              puVar24[iVar19 + 0x1b] = puVar28[uVar15];
                              puVar24[iVar19 + 0x1c] = puVar22[uVar15];
                              puVar24[iVar19 + 0x1d] = puVar18[uVar15];
                              if (uVar16 < uVar20) {
                                puVar24[iVar19 + 0x1e] = puVar28[uVar16];
                                puVar24[iVar19 + 0x1f] = puVar22[uVar16];
                                puVar24[iVar19 + 0x20] = puVar18[uVar16];
                                if (uVar17 < uVar20) {
                                  puVar24[iVar19 + 0x21] = puVar28[uVar17];
                                  puVar24[iVar19 + 0x22] = puVar22[uVar17];
                                  puVar24[iVar19 + 0x23] = puVar18[uVar17];
                                  if (uVar23 < uVar20) {
                                    puVar24[iVar19 + 0x24] = puVar28[uVar23];
                                    puVar24[iVar19 + 0x25] = puVar22[uVar23];
                                    puVar24[iVar19 + 0x26] = puVar18[uVar23];
                                    if (uVar25 < uVar20) {
                                      puVar24[iVar19 + 0x27] = puVar28[uVar25];
                                      puVar24[iVar19 + 0x28] = puVar22[uVar25];
                                      puVar24[iVar19 + 0x29] = puVar18[uVar25];
                                      if (uVar26 < uVar20) {
                                        puVar24[iVar19 + 0x2a] = puVar28[uVar26];
                                        puVar24[iVar19 + 0x2b] = puVar22[uVar26];
                                        puVar24[iVar19 + 0x2c] = puVar18[uVar26];
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        bVar29 = param_5 != 0;
        param_5 = param_5 + -1;
        local_80 = local_80 + 1;
      } while (bVar29);
    }
    break;
  case 7:
  case 0xc:
    uVar20 = *(uint *)(param_1 + 0x70);
    if ((-1 < param_5 + -1) && (uVar20 != 0)) {
      uVar27 = uVar20 & 0xfffffff0;
      iVar19 = param_3 * 4 - (int)param_4;
      uVar7 = uVar27 + 1;
      iVar6 = uVar27 * 4;
      uVar8 = uVar27 + 2;
      uVar9 = uVar27 + 3;
      uVar10 = uVar27 + 4;
      uVar11 = uVar27 + 5;
      uVar12 = uVar27 + 6;
      uVar13 = uVar27 + 7;
      uVar14 = uVar27 + 8;
      uVar15 = uVar27 + 9;
      uVar16 = uVar27 + 10;
      uVar17 = uVar27 + 0xb;
      uVar23 = uVar27 + 0xc;
      uVar25 = uVar27 + 0xd;
      uVar26 = uVar27 + 0xe;
      local_80 = param_4;
      local_7c = param_5 + -1;
      do {
        puVar28 = *(undefined1 **)((int)local_80 + *param_2 + iVar19);
        puVar22 = *(undefined1 **)((int)local_80 + param_2[1] + iVar19);
        puVar24 = (undefined1 *)*local_80;
        puVar5 = puVar24 + uVar20 * 4;
        puVar18 = *(undefined1 **)((int)local_80 + param_2[2] + iVar19);
        if ((uVar20 - 1 < 0xf ||
            (puVar22 < puVar5 && puVar24 < puVar22 + uVar20 ||
            puVar28 < puVar5 && puVar24 < puVar28 + uVar20)) ||
            puVar18 < puVar5 && puVar24 < puVar18 + uVar20) {
          puVar5 = puVar28 + -1;
          puVar22 = puVar22 + -1;
          puVar18 = puVar18 + -1;
          do {
            puVar5 = puVar5 + 1;
            *puVar24 = *puVar5;
            puVar22 = puVar22 + 1;
            puVar24[1] = *puVar22;
            puVar18 = puVar18 + 1;
            uVar4 = *puVar18;
            puVar24[3] = 0xff;
            puVar24[2] = uVar4;
            puVar24 = puVar24 + 4;
          } while (puVar28 + (uVar20 - 1) != puVar5);
        }
        else {
          puVar5 = puVar24;
          puVar21 = puVar28;
          do {
            puVar21 = puVar21 + 0x10;
            puVar1 = (undefined1 *)0x370;
            puVar2 = (undefined1 *)0x380;
            puVar3 = (undefined1 *)0x390;
            puVar31 = (undefined1 *)0x3a0;
            lVar32 = 8;
            puVar30 = puVar5;
            while( true ) {
              *puVar30 = *puVar1;
              puVar30[1] = *puVar2;
              puVar30[2] = *puVar3;
              puVar30[3] = *puVar31;
              puVar30 = puVar30 + 4;
              lVar32 = lVar32 + -1;
              if (lVar32 == 0) break;
              puVar1 = puVar1 + 1;
              puVar2 = puVar2 + 1;
              puVar3 = puVar3 + 1;
              puVar31 = puVar31 + 1;
            }
            puVar30 = puVar5 + 0x20;
            puVar1 = (undefined1 *)0x378;
            puVar2 = (undefined1 *)0x388;
            puVar3 = (undefined1 *)0x398;
            puVar31 = (undefined1 *)0x3a8;
            lVar32 = 8;
            while( true ) {
              *puVar30 = *puVar1;
              puVar30[1] = *puVar2;
              puVar30[2] = *puVar3;
              puVar30[3] = *puVar31;
              puVar30 = puVar30 + 4;
              lVar32 = lVar32 + -1;
              if (lVar32 == 0) break;
              puVar1 = puVar1 + 1;
              puVar2 = puVar2 + 1;
              puVar3 = puVar3 + 1;
              puVar31 = puVar31 + 1;
            }
            puVar5 = puVar5 + 0x40;
          } while (puVar21 != puVar28 + uVar27);
          if (uVar20 != uVar27) {
            puVar24[iVar6] = puVar28[uVar27];
            puVar24[iVar6 + 1] = puVar22[uVar27];
            uVar4 = puVar18[uVar27];
            puVar24[iVar6 + 3] = 0xff;
            puVar24[iVar6 + 2] = uVar4;
            if (uVar7 < uVar20) {
              puVar24[iVar6 + 4] = puVar28[uVar7];
              puVar24[iVar6 + 5] = puVar22[uVar7];
              uVar4 = puVar18[uVar7];
              puVar24[iVar6 + 7] = 0xff;
              puVar24[iVar6 + 6] = uVar4;
              if (uVar8 < uVar20) {
                puVar24[iVar6 + 8] = puVar28[uVar8];
                puVar24[iVar6 + 9] = puVar22[uVar8];
                uVar4 = puVar18[uVar8];
                puVar24[iVar6 + 0xb] = 0xff;
                puVar24[iVar6 + 10] = uVar4;
                if (uVar9 < uVar20) {
                  puVar24[iVar6 + 0xc] = puVar28[uVar9];
                  puVar24[iVar6 + 0xd] = puVar22[uVar9];
                  uVar4 = puVar18[uVar9];
                  puVar24[iVar6 + 0xf] = 0xff;
                  puVar24[iVar6 + 0xe] = uVar4;
                  if (uVar10 < uVar20) {
                    puVar24[iVar6 + 0x10] = puVar28[uVar10];
                    puVar24[iVar6 + 0x11] = puVar22[uVar10];
                    uVar4 = puVar18[uVar10];
                    puVar24[iVar6 + 0x13] = 0xff;
                    puVar24[iVar6 + 0x12] = uVar4;
                    if (uVar11 < uVar20) {
                      puVar24[iVar6 + 0x14] = puVar28[uVar11];
                      puVar24[iVar6 + 0x15] = puVar22[uVar11];
                      uVar4 = puVar18[uVar11];
                      puVar24[iVar6 + 0x17] = 0xff;
                      puVar24[iVar6 + 0x16] = uVar4;
                      if (uVar12 < uVar20) {
                        puVar24[iVar6 + 0x18] = puVar28[uVar12];
                        puVar24[iVar6 + 0x19] = puVar22[uVar12];
                        uVar4 = puVar18[uVar12];
                        puVar24[iVar6 + 0x1b] = 0xff;
                        puVar24[iVar6 + 0x1a] = uVar4;
                        if (uVar13 < uVar20) {
                          puVar24[iVar6 + 0x1c] = puVar28[uVar13];
                          puVar24[iVar6 + 0x1d] = puVar22[uVar13];
                          uVar4 = puVar18[uVar13];
                          puVar24[iVar6 + 0x1f] = 0xff;
                          puVar24[iVar6 + 0x1e] = uVar4;
                          if (uVar14 < uVar20) {
                            puVar24[iVar6 + 0x20] = puVar28[uVar14];
                            puVar24[iVar6 + 0x21] = puVar22[uVar14];
                            uVar4 = puVar18[uVar14];
                            puVar24[iVar6 + 0x23] = 0xff;
                            puVar24[iVar6 + 0x22] = uVar4;
                            if (uVar15 < uVar20) {
                              puVar24[iVar6 + 0x24] = puVar28[uVar15];
                              puVar24[iVar6 + 0x25] = puVar22[uVar15];
                              uVar4 = puVar18[uVar15];
                              puVar24[iVar6 + 0x27] = 0xff;
                              puVar24[iVar6 + 0x26] = uVar4;
                              if (uVar16 < uVar20) {
                                puVar24[iVar6 + 0x28] = puVar28[uVar16];
                                puVar24[iVar6 + 0x29] = puVar22[uVar16];
                                uVar4 = puVar18[uVar16];
                                puVar24[iVar6 + 0x2b] = 0xff;
                                puVar24[iVar6 + 0x2a] = uVar4;
                                if (uVar17 < uVar20) {
                                  puVar24[iVar6 + 0x2c] = puVar28[uVar17];
                                  puVar24[iVar6 + 0x2d] = puVar22[uVar17];
                                  uVar4 = puVar18[uVar17];
                                  puVar24[iVar6 + 0x2f] = 0xff;
                                  puVar24[iVar6 + 0x2e] = uVar4;
                                  if (uVar23 < uVar20) {
                                    puVar24[iVar6 + 0x30] = puVar28[uVar23];
                                    puVar24[iVar6 + 0x31] = puVar22[uVar23];
                                    uVar4 = puVar18[uVar23];
                                    puVar24[iVar6 + 0x33] = 0xff;
                                    puVar24[iVar6 + 0x32] = uVar4;
                                    if (uVar25 < uVar20) {
                                      puVar24[iVar6 + 0x34] = puVar28[uVar25];
                                      puVar24[iVar6 + 0x35] = puVar22[uVar25];
                                      uVar4 = puVar18[uVar25];
                                      puVar24[iVar6 + 0x37] = 0xff;
                                      puVar24[iVar6 + 0x36] = uVar4;
                                      if (uVar26 < uVar20) {
                                        puVar24[iVar6 + 0x38] = puVar28[uVar26];
                                        puVar24[iVar6 + 0x39] = puVar22[uVar26];
                                        uVar4 = puVar18[uVar26];
                                        puVar24[iVar6 + 0x3b] = 0xff;
                                        puVar24[iVar6 + 0x3a] = uVar4;
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        bVar29 = local_7c != 0;
        local_80 = local_80 + 1;
        local_7c = local_7c + -1;
      } while (bVar29);
    }
    break;
  case 8:
    uVar20 = *(uint *)(param_1 + 0x70);
    param_5 = param_5 + -1;
    if ((-1 < param_5) && (uVar20 != 0)) {
      uVar27 = uVar20 & 0xfffffff0;
      iVar6 = param_3 * 4 - (int)param_4;
      uVar7 = uVar27 + 1;
      uVar8 = uVar27 + 2;
      iVar19 = uVar27 * 3;
      uVar9 = uVar27 + 3;
      uVar10 = uVar27 + 4;
      uVar11 = uVar27 + 5;
      uVar12 = uVar27 + 6;
      uVar13 = uVar27 + 7;
      uVar14 = uVar27 + 8;
      uVar15 = uVar27 + 9;
      uVar16 = uVar27 + 10;
      uVar17 = uVar27 + 0xb;
      uVar23 = uVar27 + 0xc;
      uVar25 = uVar27 + 0xd;
      uVar26 = uVar27 + 0xe;
      local_80 = param_4;
      do {
        puVar28 = *(undefined1 **)((int)local_80 + *param_2 + iVar6);
        puVar22 = *(undefined1 **)((int)local_80 + param_2[1] + iVar6);
        puVar24 = (undefined1 *)*local_80;
        puVar5 = puVar24 + uVar20 * 3;
        puVar18 = *(undefined1 **)((int)local_80 + param_2[2] + iVar6);
        if ((uVar20 - 1 < 0xf ||
            (puVar28 < puVar5 && puVar24 < puVar28 + uVar20 ||
            puVar22 < puVar5 && puVar24 < puVar22 + uVar20)) ||
            puVar18 < puVar5 && puVar24 < puVar18 + uVar20) {
          puVar5 = puVar28 + -1;
          puVar22 = puVar22 + -1;
          puVar18 = puVar18 + -1;
          do {
            puVar5 = puVar5 + 1;
            puVar24[2] = *puVar5;
            puVar22 = puVar22 + 1;
            puVar24[1] = *puVar22;
            puVar18 = puVar18 + 1;
            *puVar24 = *puVar18;
            puVar24 = puVar24 + 3;
          } while (puVar5 != puVar28 + (uVar20 - 1));
        }
        else {
          puVar5 = puVar24;
          puVar21 = puVar28;
          do {
            puVar21 = puVar21 + 0x10;
            puVar1 = (undefined1 *)0x370;
            puVar2 = (undefined1 *)0x380;
            puVar3 = (undefined1 *)0x390;
            lVar32 = 8;
            puVar31 = puVar5;
            while( true ) {
              *puVar31 = *puVar1;
              puVar31[1] = *puVar2;
              puVar31[2] = *puVar3;
              puVar31 = puVar31 + 3;
              lVar32 = lVar32 + -1;
              if (lVar32 == 0) break;
              puVar1 = puVar1 + 1;
              puVar2 = puVar2 + 1;
              puVar3 = puVar3 + 1;
            }
            puVar31 = puVar5 + 0x18;
            puVar1 = (undefined1 *)0x378;
            puVar2 = (undefined1 *)0x388;
            puVar3 = (undefined1 *)0x398;
            lVar32 = 8;
            while( true ) {
              *puVar31 = *puVar1;
              puVar31[1] = *puVar2;
              puVar31[2] = *puVar3;
              puVar31 = puVar31 + 3;
              lVar32 = lVar32 + -1;
              if (lVar32 == 0) break;
              puVar1 = puVar1 + 1;
              puVar2 = puVar2 + 1;
              puVar3 = puVar3 + 1;
            }
            puVar5 = puVar5 + 0x30;
          } while (puVar28 + uVar27 != puVar21);
          if (uVar20 != uVar27) {
            puVar24[iVar19 + 2] = puVar28[uVar27];
            puVar24[iVar19 + 1] = puVar22[uVar27];
            puVar24[iVar19] = puVar18[uVar27];
            if (uVar7 < uVar20) {
              puVar24[iVar19 + 5] = puVar28[uVar7];
              puVar24[iVar19 + 4] = puVar22[uVar7];
              puVar24[iVar19 + 3] = puVar18[uVar7];
              if (uVar8 < uVar20) {
                puVar24[iVar19 + 8] = puVar28[uVar8];
                puVar24[iVar19 + 7] = puVar22[uVar8];
                puVar24[iVar19 + 6] = puVar18[uVar8];
                if (uVar9 < uVar20) {
                  puVar24[iVar19 + 0xb] = puVar28[uVar9];
                  puVar24[iVar19 + 10] = puVar22[uVar9];
                  puVar24[iVar19 + 9] = puVar18[uVar9];
                  if (uVar10 < uVar20) {
                    puVar24[iVar19 + 0xe] = puVar28[uVar10];
                    puVar24[iVar19 + 0xd] = puVar22[uVar10];
                    puVar24[iVar19 + 0xc] = puVar18[uVar10];
                    if (uVar11 < uVar20) {
                      puVar24[iVar19 + 0x11] = puVar28[uVar11];
                      puVar24[iVar19 + 0x10] = puVar22[uVar11];
                      puVar24[iVar19 + 0xf] = puVar18[uVar11];
                      if (uVar12 < uVar20) {
                        puVar24[iVar19 + 0x14] = puVar28[uVar12];
                        puVar24[iVar19 + 0x13] = puVar22[uVar12];
                        puVar24[iVar19 + 0x12] = puVar18[uVar12];
                        if (uVar13 < uVar20) {
                          puVar24[iVar19 + 0x17] = puVar28[uVar13];
                          puVar24[iVar19 + 0x16] = puVar22[uVar13];
                          puVar24[iVar19 + 0x15] = puVar18[uVar13];
                          if (uVar14 < uVar20) {
                            puVar24[iVar19 + 0x1a] = puVar28[uVar14];
                            puVar24[iVar19 + 0x19] = puVar22[uVar14];
                            puVar24[iVar19 + 0x18] = puVar18[uVar14];
                            if (uVar15 < uVar20) {
                              puVar24[iVar19 + 0x1d] = puVar28[uVar15];
                              puVar24[iVar19 + 0x1c] = puVar22[uVar15];
                              puVar24[iVar19 + 0x1b] = puVar18[uVar15];
                              if (uVar16 < uVar20) {
                                puVar24[iVar19 + 0x20] = puVar28[uVar16];
                                puVar24[iVar19 + 0x1f] = puVar22[uVar16];
                                puVar24[iVar19 + 0x1e] = puVar18[uVar16];
                                if (uVar17 < uVar20) {
                                  puVar24[iVar19 + 0x23] = puVar28[uVar17];
                                  puVar24[iVar19 + 0x22] = puVar22[uVar17];
                                  puVar24[iVar19 + 0x21] = puVar18[uVar17];
                                  if (uVar23 < uVar20) {
                                    puVar24[iVar19 + 0x26] = puVar28[uVar23];
                                    puVar24[iVar19 + 0x25] = puVar22[uVar23];
                                    puVar24[iVar19 + 0x24] = puVar18[uVar23];
                                    if (uVar25 < uVar20) {
                                      puVar24[iVar19 + 0x29] = puVar28[uVar25];
                                      puVar24[iVar19 + 0x28] = puVar22[uVar25];
                                      puVar24[iVar19 + 0x27] = puVar18[uVar25];
                                      if (uVar26 < uVar20) {
                                        puVar24[iVar19 + 0x2c] = puVar28[uVar26];
                                        puVar24[iVar19 + 0x2b] = puVar22[uVar26];
                                        puVar24[iVar19 + 0x2a] = puVar18[uVar26];
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        bVar29 = param_5 != 0;
        param_5 = param_5 + -1;
        local_80 = local_80 + 1;
      } while (bVar29);
    }
    break;
  case 9:
  case 0xd:
    uVar20 = *(uint *)(param_1 + 0x70);
    if ((-1 < param_5 + -1) && (uVar20 != 0)) {
      uVar27 = uVar20 & 0xfffffff0;
      iVar19 = param_3 * 4 - (int)param_4;
      uVar7 = uVar27 + 1;
      iVar6 = uVar27 * 4;
      uVar8 = uVar27 + 2;
      uVar9 = uVar27 + 3;
      uVar10 = uVar27 + 4;
      uVar11 = uVar27 + 5;
      uVar12 = uVar27 + 6;
      uVar13 = uVar27 + 7;
      uVar14 = uVar27 + 8;
      uVar15 = uVar27 + 9;
      uVar16 = uVar27 + 10;
      uVar17 = uVar27 + 0xb;
      uVar23 = uVar27 + 0xc;
      uVar25 = uVar27 + 0xd;
      uVar26 = uVar27 + 0xe;
      local_80 = param_4;
      local_7c = param_5 + -1;
      do {
        puVar28 = *(undefined1 **)((int)local_80 + *param_2 + iVar19);
        puVar22 = *(undefined1 **)((int)local_80 + param_2[1] + iVar19);
        puVar24 = (undefined1 *)*local_80;
        puVar5 = puVar24 + uVar20 * 4;
        puVar18 = *(undefined1 **)((int)local_80 + param_2[2] + iVar19);
        if ((uVar20 - 1 < 0xf ||
            (puVar28 < puVar5 && puVar24 < puVar28 + uVar20 ||
            puVar22 < puVar5 && puVar24 < puVar22 + uVar20)) ||
            puVar18 < puVar5 && puVar24 < puVar18 + uVar20) {
          puVar5 = puVar28 + -1;
          puVar22 = puVar22 + -1;
          puVar18 = puVar18 + -1;
          do {
            puVar5 = puVar5 + 1;
            puVar24[2] = *puVar5;
            puVar22 = puVar22 + 1;
            puVar24[1] = *puVar22;
            puVar18 = puVar18 + 1;
            uVar4 = *puVar18;
            puVar24[3] = 0xff;
            *puVar24 = uVar4;
            puVar24 = puVar24 + 4;
          } while (puVar5 != puVar28 + (uVar20 - 1));
        }
        else {
          puVar5 = puVar24;
          puVar21 = puVar28;
          do {
            puVar21 = puVar21 + 0x10;
            puVar1 = (undefined1 *)0x370;
            puVar2 = (undefined1 *)0x380;
            puVar3 = (undefined1 *)0x390;
            puVar31 = (undefined1 *)0x3a0;
            lVar32 = 8;
            puVar30 = puVar5;
            while( true ) {
              *puVar30 = *puVar1;
              puVar30[1] = *puVar2;
              puVar30[2] = *puVar3;
              puVar30[3] = *puVar31;
              puVar30 = puVar30 + 4;
              lVar32 = lVar32 + -1;
              if (lVar32 == 0) break;
              puVar1 = puVar1 + 1;
              puVar2 = puVar2 + 1;
              puVar3 = puVar3 + 1;
              puVar31 = puVar31 + 1;
            }
            puVar30 = puVar5 + 0x20;
            puVar1 = (undefined1 *)0x378;
            puVar2 = (undefined1 *)0x388;
            puVar3 = (undefined1 *)0x398;
            puVar31 = (undefined1 *)0x3a8;
            lVar32 = 8;
            while( true ) {
              *puVar30 = *puVar1;
              puVar30[1] = *puVar2;
              puVar30[2] = *puVar3;
              puVar30[3] = *puVar31;
              puVar30 = puVar30 + 4;
              lVar32 = lVar32 + -1;
              if (lVar32 == 0) break;
              puVar1 = puVar1 + 1;
              puVar2 = puVar2 + 1;
              puVar3 = puVar3 + 1;
              puVar31 = puVar31 + 1;
            }
            puVar5 = puVar5 + 0x40;
          } while (puVar28 + uVar27 != puVar21);
          if (uVar20 != uVar27) {
            puVar24[iVar6 + 2] = puVar28[uVar27];
            puVar24[iVar6 + 1] = puVar22[uVar27];
            puVar24[iVar6] = puVar18[uVar27];
            puVar24[iVar6 + 3] = 0xff;
            if (uVar7 < uVar20) {
              puVar24[iVar6 + 6] = puVar28[uVar7];
              puVar24[iVar6 + 5] = puVar22[uVar7];
              uVar4 = puVar18[uVar7];
              puVar24[iVar6 + 7] = 0xff;
              puVar24[iVar6 + 4] = uVar4;
              if (uVar8 < uVar20) {
                puVar24[iVar6 + 10] = puVar28[uVar8];
                puVar24[iVar6 + 9] = puVar22[uVar8];
                uVar4 = puVar18[uVar8];
                puVar24[iVar6 + 0xb] = 0xff;
                puVar24[iVar6 + 8] = uVar4;
                if (uVar9 < uVar20) {
                  puVar24[iVar6 + 0xe] = puVar28[uVar9];
                  puVar24[iVar6 + 0xd] = puVar22[uVar9];
                  uVar4 = puVar18[uVar9];
                  puVar24[iVar6 + 0xf] = 0xff;
                  puVar24[iVar6 + 0xc] = uVar4;
                  if (uVar10 < uVar20) {
                    puVar24[iVar6 + 0x12] = puVar28[uVar10];
                    puVar24[iVar6 + 0x11] = puVar22[uVar10];
                    uVar4 = puVar18[uVar10];
                    puVar24[iVar6 + 0x13] = 0xff;
                    puVar24[iVar6 + 0x10] = uVar4;
                    if (uVar11 < uVar20) {
                      puVar24[iVar6 + 0x16] = puVar28[uVar11];
                      puVar24[iVar6 + 0x15] = puVar22[uVar11];
                      uVar4 = puVar18[uVar11];
                      puVar24[iVar6 + 0x17] = 0xff;
                      puVar24[iVar6 + 0x14] = uVar4;
                      if (uVar12 < uVar20) {
                        puVar24[iVar6 + 0x1a] = puVar28[uVar12];
                        puVar24[iVar6 + 0x19] = puVar22[uVar12];
                        uVar4 = puVar18[uVar12];
                        puVar24[iVar6 + 0x1b] = 0xff;
                        puVar24[iVar6 + 0x18] = uVar4;
                        if (uVar13 < uVar20) {
                          puVar24[iVar6 + 0x1e] = puVar28[uVar13];
                          puVar24[iVar6 + 0x1d] = puVar22[uVar13];
                          uVar4 = puVar18[uVar13];
                          puVar24[iVar6 + 0x1f] = 0xff;
                          puVar24[iVar6 + 0x1c] = uVar4;
                          if (uVar14 < uVar20) {
                            puVar24[iVar6 + 0x22] = puVar28[uVar14];
                            puVar24[iVar6 + 0x21] = puVar22[uVar14];
                            uVar4 = puVar18[uVar14];
                            puVar24[iVar6 + 0x23] = 0xff;
                            puVar24[iVar6 + 0x20] = uVar4;
                            if (uVar15 < uVar20) {
                              puVar24[iVar6 + 0x26] = puVar28[uVar15];
                              puVar24[iVar6 + 0x25] = puVar22[uVar15];
                              uVar4 = puVar18[uVar15];
                              puVar24[iVar6 + 0x27] = 0xff;
                              puVar24[iVar6 + 0x24] = uVar4;
                              if (uVar16 < uVar20) {
                                puVar24[iVar6 + 0x2a] = puVar28[uVar16];
                                puVar24[iVar6 + 0x29] = puVar22[uVar16];
                                uVar4 = puVar18[uVar16];
                                puVar24[iVar6 + 0x2b] = 0xff;
                                puVar24[iVar6 + 0x28] = uVar4;
                                if (uVar17 < uVar20) {
                                  puVar24[iVar6 + 0x2e] = puVar28[uVar17];
                                  puVar24[iVar6 + 0x2d] = puVar22[uVar17];
                                  uVar4 = puVar18[uVar17];
                                  puVar24[iVar6 + 0x2f] = 0xff;
                                  puVar24[iVar6 + 0x2c] = uVar4;
                                  if (uVar23 < uVar20) {
                                    puVar24[iVar6 + 0x32] = puVar28[uVar23];
                                    puVar24[iVar6 + 0x31] = puVar22[uVar23];
                                    uVar4 = puVar18[uVar23];
                                    puVar24[iVar6 + 0x33] = 0xff;
                                    puVar24[iVar6 + 0x30] = uVar4;
                                    if (uVar25 < uVar20) {
                                      puVar24[iVar6 + 0x36] = puVar28[uVar25];
                                      puVar24[iVar6 + 0x35] = puVar22[uVar25];
                                      uVar4 = puVar18[uVar25];
                                      puVar24[iVar6 + 0x37] = 0xff;
                                      puVar24[iVar6 + 0x34] = uVar4;
                                      if (uVar26 < uVar20) {
                                        puVar24[iVar6 + 0x3a] = puVar28[uVar26];
                                        puVar24[iVar6 + 0x39] = puVar22[uVar26];
                                        uVar4 = puVar18[uVar26];
                                        puVar24[iVar6 + 0x3b] = 0xff;
                                        puVar24[iVar6 + 0x38] = uVar4;
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        bVar29 = local_7c != 0;
        local_80 = local_80 + 1;
        local_7c = local_7c + -1;
      } while (bVar29);
    }
    break;
  case 10:
  case 0xe:
    uVar20 = *(uint *)(param_1 + 0x70);
    if ((-1 < param_5 + -1) && (uVar20 != 0)) {
      uVar27 = uVar20 & 0xfffffff0;
      iVar19 = param_3 * 4 - (int)param_4;
      uVar7 = uVar27 + 1;
      iVar6 = uVar27 * 4;
      uVar8 = uVar27 + 2;
      uVar9 = uVar27 + 3;
      uVar10 = uVar27 + 4;
      uVar11 = uVar27 + 5;
      uVar12 = uVar27 + 6;
      uVar13 = uVar27 + 7;
      uVar14 = uVar27 + 8;
      uVar15 = uVar27 + 9;
      uVar16 = uVar27 + 10;
      uVar17 = uVar27 + 0xb;
      uVar23 = uVar27 + 0xc;
      uVar25 = uVar27 + 0xd;
      uVar26 = uVar27 + 0xe;
      local_80 = param_4;
      local_7c = param_5 + -1;
      do {
        puVar28 = *(undefined1 **)((int)local_80 + *param_2 + iVar19);
        puVar22 = *(undefined1 **)((int)local_80 + param_2[1] + iVar19);
        puVar24 = (undefined1 *)*local_80;
        puVar5 = puVar24 + uVar20 * 4;
        puVar18 = *(undefined1 **)((int)local_80 + param_2[2] + iVar19);
        if ((uVar20 - 1 < 0xf ||
            (puVar28 < puVar5 && puVar24 < puVar28 + uVar20 ||
            puVar22 < puVar5 && puVar24 < puVar22 + uVar20)) ||
            puVar18 < puVar5 && puVar24 < puVar18 + uVar20) {
          puVar5 = puVar28 + -1;
          puVar22 = puVar22 + -1;
          puVar18 = puVar18 + -1;
          do {
            puVar5 = puVar5 + 1;
            puVar24[3] = *puVar5;
            puVar22 = puVar22 + 1;
            puVar24[2] = *puVar22;
            puVar18 = puVar18 + 1;
            uVar4 = *puVar18;
            *puVar24 = 0xff;
            puVar24[1] = uVar4;
            puVar24 = puVar24 + 4;
          } while (puVar5 != puVar28 + (uVar20 - 1));
        }
        else {
          puVar5 = puVar24;
          puVar21 = puVar28;
          do {
            puVar21 = puVar21 + 0x10;
            puVar1 = (undefined1 *)0x370;
            puVar2 = (undefined1 *)0x380;
            puVar3 = (undefined1 *)0x390;
            puVar31 = (undefined1 *)0x3a0;
            lVar32 = 8;
            puVar30 = puVar5;
            while( true ) {
              *puVar30 = *puVar1;
              puVar30[1] = *puVar2;
              puVar30[2] = *puVar3;
              puVar30[3] = *puVar31;
              puVar30 = puVar30 + 4;
              lVar32 = lVar32 + -1;
              if (lVar32 == 0) break;
              puVar1 = puVar1 + 1;
              puVar2 = puVar2 + 1;
              puVar3 = puVar3 + 1;
              puVar31 = puVar31 + 1;
            }
            puVar30 = puVar5 + 0x20;
            puVar1 = (undefined1 *)0x378;
            puVar2 = (undefined1 *)0x388;
            puVar3 = (undefined1 *)0x398;
            puVar31 = (undefined1 *)0x3a8;
            lVar32 = 8;
            while( true ) {
              *puVar30 = *puVar1;
              puVar30[1] = *puVar2;
              puVar30[2] = *puVar3;
              puVar30[3] = *puVar31;
              puVar30 = puVar30 + 4;
              lVar32 = lVar32 + -1;
              if (lVar32 == 0) break;
              puVar1 = puVar1 + 1;
              puVar2 = puVar2 + 1;
              puVar3 = puVar3 + 1;
              puVar31 = puVar31 + 1;
            }
            puVar5 = puVar5 + 0x40;
          } while (puVar21 != puVar28 + uVar27);
          if (uVar20 != uVar27) {
            puVar24[iVar6 + 3] = puVar28[uVar27];
            puVar24[iVar6 + 2] = puVar22[uVar27];
            puVar24[iVar6 + 1] = puVar18[uVar27];
            puVar24[iVar6] = 0xff;
            if (uVar7 < uVar20) {
              puVar24[iVar6 + 7] = puVar28[uVar7];
              puVar24[iVar6 + 6] = puVar22[uVar7];
              uVar4 = puVar18[uVar7];
              puVar24[iVar6 + 4] = 0xff;
              puVar24[iVar6 + 5] = uVar4;
              if (uVar8 < uVar20) {
                puVar24[iVar6 + 0xb] = puVar28[uVar8];
                puVar24[iVar6 + 10] = puVar22[uVar8];
                uVar4 = puVar18[uVar8];
                puVar24[iVar6 + 8] = 0xff;
                puVar24[iVar6 + 9] = uVar4;
                if (uVar9 < uVar20) {
                  puVar24[iVar6 + 0xf] = puVar28[uVar9];
                  puVar24[iVar6 + 0xe] = puVar22[uVar9];
                  uVar4 = puVar18[uVar9];
                  puVar24[iVar6 + 0xc] = 0xff;
                  puVar24[iVar6 + 0xd] = uVar4;
                  if (uVar10 < uVar20) {
                    puVar24[iVar6 + 0x13] = puVar28[uVar10];
                    puVar24[iVar6 + 0x12] = puVar22[uVar10];
                    uVar4 = puVar18[uVar10];
                    puVar24[iVar6 + 0x10] = 0xff;
                    puVar24[iVar6 + 0x11] = uVar4;
                    if (uVar11 < uVar20) {
                      puVar24[iVar6 + 0x17] = puVar28[uVar11];
                      puVar24[iVar6 + 0x16] = puVar22[uVar11];
                      uVar4 = puVar18[uVar11];
                      puVar24[iVar6 + 0x14] = 0xff;
                      puVar24[iVar6 + 0x15] = uVar4;
                      if (uVar12 < uVar20) {
                        puVar24[iVar6 + 0x1b] = puVar28[uVar12];
                        puVar24[iVar6 + 0x1a] = puVar22[uVar12];
                        uVar4 = puVar18[uVar12];
                        puVar24[iVar6 + 0x18] = 0xff;
                        puVar24[iVar6 + 0x19] = uVar4;
                        if (uVar13 < uVar20) {
                          puVar24[iVar6 + 0x1f] = puVar28[uVar13];
                          puVar24[iVar6 + 0x1e] = puVar22[uVar13];
                          uVar4 = puVar18[uVar13];
                          puVar24[iVar6 + 0x1c] = 0xff;
                          puVar24[iVar6 + 0x1d] = uVar4;
                          if (uVar14 < uVar20) {
                            puVar24[iVar6 + 0x23] = puVar28[uVar14];
                            puVar24[iVar6 + 0x22] = puVar22[uVar14];
                            uVar4 = puVar18[uVar14];
                            puVar24[iVar6 + 0x20] = 0xff;
                            puVar24[iVar6 + 0x21] = uVar4;
                            if (uVar15 < uVar20) {
                              puVar24[iVar6 + 0x27] = puVar28[uVar15];
                              puVar24[iVar6 + 0x26] = puVar22[uVar15];
                              uVar4 = puVar18[uVar15];
                              puVar24[iVar6 + 0x24] = 0xff;
                              puVar24[iVar6 + 0x25] = uVar4;
                              if (uVar16 < uVar20) {
                                puVar24[iVar6 + 0x2b] = puVar28[uVar16];
                                puVar24[iVar6 + 0x2a] = puVar22[uVar16];
                                uVar4 = puVar18[uVar16];
                                puVar24[iVar6 + 0x28] = 0xff;
                                puVar24[iVar6 + 0x29] = uVar4;
                                if (uVar17 < uVar20) {
                                  puVar24[iVar6 + 0x2f] = puVar28[uVar17];
                                  puVar24[iVar6 + 0x2e] = puVar22[uVar17];
                                  uVar4 = puVar18[uVar17];
                                  puVar24[iVar6 + 0x2c] = 0xff;
                                  puVar24[iVar6 + 0x2d] = uVar4;
                                  if (uVar23 < uVar20) {
                                    puVar24[iVar6 + 0x33] = puVar28[uVar23];
                                    puVar24[iVar6 + 0x32] = puVar22[uVar23];
                                    uVar4 = puVar18[uVar23];
                                    puVar24[iVar6 + 0x30] = 0xff;
                                    puVar24[iVar6 + 0x31] = uVar4;
                                    if (uVar25 < uVar20) {
                                      puVar24[iVar6 + 0x37] = puVar28[uVar25];
                                      puVar24[iVar6 + 0x36] = puVar22[uVar25];
                                      uVar4 = puVar18[uVar25];
                                      puVar24[iVar6 + 0x34] = 0xff;
                                      puVar24[iVar6 + 0x35] = uVar4;
                                      if (uVar26 < uVar20) {
                                        puVar24[iVar6 + 0x3b] = puVar28[uVar26];
                                        puVar24[iVar6 + 0x3a] = puVar22[uVar26];
                                        uVar4 = puVar18[uVar26];
                                        puVar24[iVar6 + 0x38] = 0xff;
                                        puVar24[iVar6 + 0x39] = uVar4;
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        bVar29 = local_7c != 0;
        local_80 = local_80 + 1;
        local_7c = local_7c + -1;
      } while (bVar29);
    }
    break;
  case 0xb:
  case 0xf:
    uVar20 = *(uint *)(param_1 + 0x70);
    if ((-1 < param_5 + -1) && (uVar20 != 0)) {
      uVar27 = uVar20 & 0xfffffff0;
      iVar19 = param_3 * 4 - (int)param_4;
      uVar7 = uVar27 + 1;
      iVar6 = uVar27 * 4;
      uVar8 = uVar27 + 2;
      uVar9 = uVar27 + 3;
      uVar10 = uVar27 + 4;
      uVar11 = uVar27 + 5;
      uVar12 = uVar27 + 6;
      uVar13 = uVar27 + 7;
      uVar14 = uVar27 + 8;
      uVar15 = uVar27 + 9;
      uVar16 = uVar27 + 10;
      uVar17 = uVar27 + 0xb;
      uVar23 = uVar27 + 0xc;
      uVar25 = uVar27 + 0xd;
      uVar26 = uVar27 + 0xe;
      local_80 = param_4;
      local_7c = param_5 + -1;
      do {
        puVar28 = *(undefined1 **)((int)local_80 + *param_2 + iVar19);
        puVar22 = *(undefined1 **)((int)local_80 + param_2[1] + iVar19);
        puVar24 = (undefined1 *)*local_80;
        puVar5 = puVar24 + uVar20 * 4;
        puVar18 = *(undefined1 **)((int)local_80 + param_2[2] + iVar19);
        if ((uVar20 - 1 < 0xf ||
            (puVar28 < puVar5 && puVar24 < puVar28 + uVar20 ||
            puVar22 < puVar5 && puVar24 < puVar22 + uVar20)) ||
            puVar18 < puVar5 && puVar24 < puVar18 + uVar20) {
          puVar5 = puVar28 + -1;
          puVar22 = puVar22 + -1;
          puVar18 = puVar18 + -1;
          do {
            puVar5 = puVar5 + 1;
            puVar24[1] = *puVar5;
            puVar22 = puVar22 + 1;
            puVar24[2] = *puVar22;
            puVar18 = puVar18 + 1;
            uVar4 = *puVar18;
            *puVar24 = 0xff;
            puVar24[3] = uVar4;
            puVar24 = puVar24 + 4;
          } while (puVar5 != puVar28 + (uVar20 - 1));
        }
        else {
          puVar5 = puVar24;
          puVar21 = puVar28;
          do {
            puVar21 = puVar21 + 0x10;
            puVar1 = (undefined1 *)0x370;
            puVar2 = (undefined1 *)0x380;
            puVar3 = (undefined1 *)0x390;
            puVar31 = (undefined1 *)0x3a0;
            lVar32 = 8;
            puVar30 = puVar5;
            while( true ) {
              *puVar30 = *puVar1;
              puVar30[1] = *puVar2;
              puVar30[2] = *puVar3;
              puVar30[3] = *puVar31;
              puVar30 = puVar30 + 4;
              lVar32 = lVar32 + -1;
              if (lVar32 == 0) break;
              puVar1 = puVar1 + 1;
              puVar2 = puVar2 + 1;
              puVar3 = puVar3 + 1;
              puVar31 = puVar31 + 1;
            }
            puVar30 = puVar5 + 0x20;
            puVar1 = (undefined1 *)0x378;
            puVar2 = (undefined1 *)0x388;
            puVar3 = (undefined1 *)0x398;
            puVar31 = (undefined1 *)0x3a8;
            lVar32 = 8;
            while( true ) {
              *puVar30 = *puVar1;
              puVar30[1] = *puVar2;
              puVar30[2] = *puVar3;
              puVar30[3] = *puVar31;
              puVar30 = puVar30 + 4;
              lVar32 = lVar32 + -1;
              if (lVar32 == 0) break;
              puVar1 = puVar1 + 1;
              puVar2 = puVar2 + 1;
              puVar3 = puVar3 + 1;
              puVar31 = puVar31 + 1;
            }
            puVar5 = puVar5 + 0x40;
          } while (puVar21 != puVar28 + uVar27);
          if (uVar20 != uVar27) {
            puVar24[iVar6 + 1] = puVar28[uVar27];
            puVar24[iVar6 + 2] = puVar22[uVar27];
            puVar24[iVar6 + 3] = puVar18[uVar27];
            puVar24[iVar6] = 0xff;
            if (uVar7 < uVar20) {
              puVar24[iVar6 + 5] = puVar28[uVar7];
              puVar24[iVar6 + 6] = puVar22[uVar7];
              uVar4 = puVar18[uVar7];
              puVar24[iVar6 + 4] = 0xff;
              puVar24[iVar6 + 7] = uVar4;
              if (uVar8 < uVar20) {
                puVar24[iVar6 + 9] = puVar28[uVar8];
                puVar24[iVar6 + 10] = puVar22[uVar8];
                uVar4 = puVar18[uVar8];
                puVar24[iVar6 + 8] = 0xff;
                puVar24[iVar6 + 0xb] = uVar4;
                if (uVar9 < uVar20) {
                  puVar24[iVar6 + 0xd] = puVar28[uVar9];
                  puVar24[iVar6 + 0xe] = puVar22[uVar9];
                  uVar4 = puVar18[uVar9];
                  puVar24[iVar6 + 0xc] = 0xff;
                  puVar24[iVar6 + 0xf] = uVar4;
                  if (uVar10 < uVar20) {
                    puVar24[iVar6 + 0x11] = puVar28[uVar10];
                    puVar24[iVar6 + 0x12] = puVar22[uVar10];
                    uVar4 = puVar18[uVar10];
                    puVar24[iVar6 + 0x10] = 0xff;
                    puVar24[iVar6 + 0x13] = uVar4;
                    if (uVar11 < uVar20) {
                      puVar24[iVar6 + 0x15] = puVar28[uVar11];
                      puVar24[iVar6 + 0x16] = puVar22[uVar11];
                      uVar4 = puVar18[uVar11];
                      puVar24[iVar6 + 0x14] = 0xff;
                      puVar24[iVar6 + 0x17] = uVar4;
                      if (uVar12 < uVar20) {
                        puVar24[iVar6 + 0x19] = puVar28[uVar12];
                        puVar24[iVar6 + 0x1a] = puVar22[uVar12];
                        uVar4 = puVar18[uVar12];
                        puVar24[iVar6 + 0x18] = 0xff;
                        puVar24[iVar6 + 0x1b] = uVar4;
                        if (uVar13 < uVar20) {
                          puVar24[iVar6 + 0x1d] = puVar28[uVar13];
                          puVar24[iVar6 + 0x1e] = puVar22[uVar13];
                          uVar4 = puVar18[uVar13];
                          puVar24[iVar6 + 0x1c] = 0xff;
                          puVar24[iVar6 + 0x1f] = uVar4;
                          if (uVar14 < uVar20) {
                            puVar24[iVar6 + 0x21] = puVar28[uVar14];
                            puVar24[iVar6 + 0x22] = puVar22[uVar14];
                            uVar4 = puVar18[uVar14];
                            puVar24[iVar6 + 0x20] = 0xff;
                            puVar24[iVar6 + 0x23] = uVar4;
                            if (uVar15 < uVar20) {
                              puVar24[iVar6 + 0x25] = puVar28[uVar15];
                              puVar24[iVar6 + 0x26] = puVar22[uVar15];
                              uVar4 = puVar18[uVar15];
                              puVar24[iVar6 + 0x24] = 0xff;
                              puVar24[iVar6 + 0x27] = uVar4;
                              if (uVar16 < uVar20) {
                                puVar24[iVar6 + 0x29] = puVar28[uVar16];
                                puVar24[iVar6 + 0x2a] = puVar22[uVar16];
                                uVar4 = puVar18[uVar16];
                                puVar24[iVar6 + 0x28] = 0xff;
                                puVar24[iVar6 + 0x2b] = uVar4;
                                if (uVar17 < uVar20) {
                                  puVar24[iVar6 + 0x2d] = puVar28[uVar17];
                                  puVar24[iVar6 + 0x2e] = puVar22[uVar17];
                                  uVar4 = puVar18[uVar17];
                                  puVar24[iVar6 + 0x2c] = 0xff;
                                  puVar24[iVar6 + 0x2f] = uVar4;
                                  if (uVar23 < uVar20) {
                                    puVar24[iVar6 + 0x31] = puVar28[uVar23];
                                    puVar24[iVar6 + 0x32] = puVar22[uVar23];
                                    uVar4 = puVar18[uVar23];
                                    puVar24[iVar6 + 0x30] = 0xff;
                                    puVar24[iVar6 + 0x33] = uVar4;
                                    if (uVar25 < uVar20) {
                                      puVar24[iVar6 + 0x35] = puVar28[uVar25];
                                      puVar24[iVar6 + 0x36] = puVar22[uVar25];
                                      uVar4 = puVar18[uVar25];
                                      puVar24[iVar6 + 0x34] = 0xff;
                                      puVar24[iVar6 + 0x37] = uVar4;
                                      if (uVar26 < uVar20) {
                                        puVar24[iVar6 + 0x39] = puVar28[uVar26];
                                        puVar24[iVar6 + 0x3a] = puVar22[uVar26];
                                        uVar4 = puVar18[uVar26];
                                        puVar24[iVar6 + 0x38] = 0xff;
                                        puVar24[iVar6 + 0x3b] = uVar4;
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        bVar29 = local_7c != 0;
        local_80 = local_80 + 1;
        local_7c = local_7c + -1;
      } while (bVar29);
    }
    break;
  default:
    uVar20 = *(uint *)(param_1 + 0x70);
    if ((-1 < param_5 + -1) && (uVar20 != 0)) {
      uVar23 = uVar20 & 0xfffffff0;
      uVar27 = uVar23 + 1;
      uVar26 = uVar23 + 0xd;
      uVar25 = uVar23 + 0xe;
      iVar6 = param_3 * 4 - (int)param_4;
      uVar7 = uVar23 + 2;
      iVar19 = uVar23 * 3;
      uVar8 = uVar23 + 3;
      uVar9 = uVar23 + 4;
      uVar10 = uVar23 + 5;
      uVar11 = uVar23 + 6;
      uVar12 = uVar23 + 7;
      uVar13 = uVar23 + 8;
      uVar14 = uVar23 + 9;
      uVar15 = uVar23 + 10;
      uVar16 = uVar23 + 0xb;
      uVar17 = uVar23 + 0xc;
      local_80 = param_4;
      local_70 = param_5 + -1;
      do {
        puVar24 = (undefined1 *)*local_80;
        puVar5 = *(undefined1 **)((int)local_80 + *param_2 + iVar6);
        puVar22 = *(undefined1 **)((int)local_80 + param_2[1] + iVar6);
        puVar18 = *(undefined1 **)((int)local_80 + param_2[2] + iVar6);
        puVar28 = puVar24 + uVar20 * 3;
        if ((uVar20 - 1 < 0xf ||
            (puVar5 < puVar28 && puVar24 < puVar5 + uVar20 ||
            puVar22 < puVar28 && puVar24 < puVar22 + uVar20)) ||
            puVar18 < puVar28 && puVar24 < puVar18 + uVar20) {
          puVar28 = puVar5 + -1;
          puVar22 = puVar22 + -1;
          puVar18 = puVar18 + -1;
          do {
            puVar28 = puVar28 + 1;
            *puVar24 = *puVar28;
            puVar22 = puVar22 + 1;
            puVar24[1] = *puVar22;
            puVar18 = puVar18 + 1;
            puVar24[2] = *puVar18;
            puVar24 = puVar24 + 3;
          } while (puVar5 + (uVar20 - 1) != puVar28);
        }
        else {
          puVar28 = puVar18;
          puVar21 = puVar24;
          do {
            puVar28 = puVar28 + 0x10;
            puVar1 = (undefined1 *)0x370;
            puVar2 = (undefined1 *)0x380;
            puVar3 = (undefined1 *)0x390;
            lVar32 = 8;
            puVar31 = puVar21;
            while( true ) {
              *puVar31 = *puVar1;
              puVar31[1] = *puVar2;
              puVar31[2] = *puVar3;
              puVar31 = puVar31 + 3;
              lVar32 = lVar32 + -1;
              if (lVar32 == 0) break;
              puVar1 = puVar1 + 1;
              puVar2 = puVar2 + 1;
              puVar3 = puVar3 + 1;
            }
            puVar31 = puVar21 + 0x18;
            puVar1 = (undefined1 *)0x378;
            puVar2 = (undefined1 *)0x388;
            puVar3 = (undefined1 *)0x398;
            lVar32 = 8;
            while( true ) {
              *puVar31 = *puVar1;
              puVar31[1] = *puVar2;
              puVar31[2] = *puVar3;
              puVar31 = puVar31 + 3;
              lVar32 = lVar32 + -1;
              if (lVar32 == 0) break;
              puVar1 = puVar1 + 1;
              puVar2 = puVar2 + 1;
              puVar3 = puVar3 + 1;
            }
            puVar21 = puVar21 + 0x30;
          } while (puVar28 != puVar18 + uVar23);
          if (uVar20 != uVar23) {
            puVar24[iVar19] = puVar5[uVar23];
            puVar24[iVar19 + 1] = puVar22[uVar23];
            puVar24[iVar19 + 2] = puVar18[uVar23];
            if (uVar27 < uVar20) {
              puVar24[iVar19 + 3] = puVar5[uVar27];
              puVar24[iVar19 + 4] = puVar22[uVar27];
              puVar24[iVar19 + 5] = puVar18[uVar27];
              if (uVar7 < uVar20) {
                puVar24[iVar19 + 6] = puVar5[uVar7];
                puVar24[iVar19 + 7] = puVar22[uVar7];
                puVar24[iVar19 + 8] = puVar18[uVar7];
                if (uVar8 < uVar20) {
                  puVar24[iVar19 + 9] = puVar5[uVar8];
                  puVar24[iVar19 + 10] = puVar22[uVar8];
                  puVar24[iVar19 + 0xb] = puVar18[uVar8];
                  if (uVar9 < uVar20) {
                    puVar24[iVar19 + 0xc] = puVar5[uVar9];
                    puVar24[iVar19 + 0xd] = puVar22[uVar9];
                    puVar24[iVar19 + 0xe] = puVar18[uVar9];
                    if (uVar10 < uVar20) {
                      puVar24[iVar19 + 0xf] = puVar5[uVar10];
                      puVar24[iVar19 + 0x10] = puVar22[uVar10];
                      puVar24[iVar19 + 0x11] = puVar18[uVar10];
                      if (uVar11 < uVar20) {
                        puVar24[iVar19 + 0x12] = puVar5[uVar11];
                        puVar24[iVar19 + 0x13] = puVar22[uVar11];
                        puVar24[iVar19 + 0x14] = puVar18[uVar11];
                        if (uVar12 < uVar20) {
                          puVar24[iVar19 + 0x15] = puVar5[uVar12];
                          puVar24[iVar19 + 0x16] = puVar22[uVar12];
                          puVar24[iVar19 + 0x17] = puVar18[uVar12];
                          if (uVar13 < uVar20) {
                            puVar24[iVar19 + 0x18] = puVar5[uVar13];
                            puVar24[iVar19 + 0x19] = puVar22[uVar13];
                            puVar24[iVar19 + 0x1a] = puVar18[uVar13];
                            if (uVar14 < uVar20) {
                              puVar24[iVar19 + 0x1b] = puVar5[uVar14];
                              puVar24[iVar19 + 0x1c] = puVar22[uVar14];
                              puVar24[iVar19 + 0x1d] = puVar18[uVar14];
                              if (uVar15 < uVar20) {
                                puVar24[iVar19 + 0x1e] = puVar5[uVar15];
                                puVar24[iVar19 + 0x1f] = puVar22[uVar15];
                                puVar24[iVar19 + 0x20] = puVar18[uVar15];
                                if (uVar16 < uVar20) {
                                  puVar24[iVar19 + 0x21] = puVar5[uVar16];
                                  puVar24[iVar19 + 0x22] = puVar22[uVar16];
                                  puVar24[iVar19 + 0x23] = puVar18[uVar16];
                                  if (uVar17 < uVar20) {
                                    puVar24[iVar19 + 0x24] = puVar5[uVar17];
                                    puVar24[iVar19 + 0x25] = puVar22[uVar17];
                                    puVar24[iVar19 + 0x26] = puVar18[uVar17];
                                    if (uVar26 < uVar20) {
                                      puVar24[iVar19 + 0x27] = puVar5[uVar26];
                                      puVar24[iVar19 + 0x28] = puVar22[uVar26];
                                      puVar24[iVar19 + 0x29] = puVar18[uVar26];
                                      if (uVar25 < uVar20) {
                                        puVar24[iVar19 + 0x2a] = puVar5[uVar25];
                                        puVar24[iVar19 + 0x2b] = puVar22[uVar25];
                                        puVar24[iVar19 + 0x2c] = puVar18[uVar25];
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        bVar29 = local_70 != 0;
        local_80 = local_80 + 1;
        local_70 = local_70 + -1;
      } while (bVar29);
    }
  }
  return;
}
