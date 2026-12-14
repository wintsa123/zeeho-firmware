// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xfffffff0、0x370、0x380。
// 名称：FUN_000245c4
// 地址：0x245c4
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

void FUN_000245c4(int param_1,int *param_2,int param_3,int *param_4,int param_5)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  uint uVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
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
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  int iVar23;
  undefined1 *puVar24;
  int iVar25;
  int iVar26;
  undefined1 *puVar27;
  int *piVar28;
  undefined1 *puVar29;
  int iVar30;
  undefined1 *puVar31;
  uint uVar32;
  bool bVar33;
  undefined1 *puVar34;
  undefined1 *puVar35;
  longlong lVar36;
  int *local_78;
  int local_74;

  iVar26 = *(int *)(param_1 + 0x24);
  uVar4 = *(uint *)(param_1 + 0x70);
  if (iVar26 == 3) {
    if ((-1 < param_5 + -1) && (uVar4 != 0)) {
      uVar8 = uVar4 & 0xfffffff0;
      iVar30 = param_3 * 4 - (int)param_4;
      uVar9 = uVar8 + 1;
      uVar10 = uVar8 + 2;
      iVar26 = uVar8 * 3;
      uVar11 = uVar8 + 3;
      uVar12 = uVar8 + 4;
      uVar13 = uVar8 + 5;
      uVar14 = uVar8 + 6;
      uVar15 = uVar8 + 7;
      uVar16 = uVar8 + 8;
      uVar17 = uVar8 + 9;
      uVar18 = uVar8 + 10;
      uVar19 = uVar8 + 0xb;
      uVar20 = uVar8 + 0xc;
      uVar21 = uVar8 + 0xd;
      uVar32 = uVar8 + 0xe;
      local_78 = (int *)(param_5 + -1);
      do {
        puVar31 = (undefined1 *)*param_4;
        puVar6 = *(undefined1 **)((int)param_4 + *param_2 + iVar30);
        puVar7 = *(undefined1 **)((int)param_4 + param_2[1] + iVar30);
        puVar24 = *(undefined1 **)((int)param_4 + param_2[2] + iVar30);
        puVar27 = puVar31 + uVar4 * 3;
        if ((uVar4 - 1 < 0xf ||
            (puVar7 < puVar27 && puVar31 < puVar7 + uVar4 ||
            puVar6 < puVar27 && puVar31 < puVar6 + uVar4)) ||
            puVar24 < puVar27 && puVar31 < puVar24 + uVar4) {
          puVar27 = puVar6 + -1;
          puVar7 = puVar7 + -1;
          puVar24 = puVar24 + -1;
          do {
            puVar27 = puVar27 + 1;
            *puVar31 = *puVar27;
            puVar7 = puVar7 + 1;
            puVar31[1] = *puVar7;
            puVar24 = puVar24 + 1;
            puVar31[2] = *puVar24;
            puVar31 = puVar31 + 3;
          } while (puVar27 != puVar6 + (uVar4 - 1));
        }
        else {
          puVar27 = puVar24;
          puVar29 = puVar31;
          do {
            puVar27 = puVar27 + 0x10;
            puVar1 = (undefined1 *)0x370;
            puVar2 = (undefined1 *)0x380;
            puVar3 = (undefined1 *)0x390;
            lVar36 = 8;
            puVar35 = puVar29;
            while( true ) {
              *puVar35 = *puVar1;
              puVar35[1] = *puVar2;
              puVar35[2] = *puVar3;
              puVar35 = puVar35 + 3;
              lVar36 = lVar36 + -1;
              if (lVar36 == 0) break;
              puVar1 = puVar1 + 1;
              puVar2 = puVar2 + 1;
              puVar3 = puVar3 + 1;
            }
            puVar35 = puVar29 + 0x18;
            puVar1 = (undefined1 *)0x378;
            puVar2 = (undefined1 *)0x388;
            puVar3 = (undefined1 *)0x398;
            lVar36 = 8;
            while( true ) {
              *puVar35 = *puVar1;
              puVar35[1] = *puVar2;
              puVar35[2] = *puVar3;
              puVar35 = puVar35 + 3;
              lVar36 = lVar36 + -1;
              if (lVar36 == 0) break;
              puVar1 = puVar1 + 1;
              puVar2 = puVar2 + 1;
              puVar3 = puVar3 + 1;
            }
            puVar29 = puVar29 + 0x30;
          } while (puVar24 + uVar8 != puVar27);
          if (uVar8 != uVar4) {
            puVar31[iVar26] = puVar6[uVar8];
            puVar31[iVar26 + 1] = puVar7[uVar8];
            puVar31[iVar26 + 2] = puVar24[uVar8];
            if (uVar9 < uVar4) {
              puVar31[iVar26 + 3] = puVar6[uVar9];
              puVar31[iVar26 + 4] = puVar7[uVar9];
              puVar31[iVar26 + 5] = puVar24[uVar9];
              if (uVar10 < uVar4) {
                puVar31[iVar26 + 6] = puVar6[uVar10];
                puVar31[iVar26 + 7] = puVar7[uVar10];
                puVar31[iVar26 + 8] = puVar24[uVar10];
                if (uVar11 < uVar4) {
                  puVar31[iVar26 + 9] = puVar6[uVar11];
                  puVar31[iVar26 + 10] = puVar7[uVar11];
                  puVar31[iVar26 + 0xb] = puVar24[uVar11];
                  if (uVar12 < uVar4) {
                    puVar31[iVar26 + 0xc] = puVar6[uVar12];
                    puVar31[iVar26 + 0xd] = puVar7[uVar12];
                    puVar31[iVar26 + 0xe] = puVar24[uVar12];
                    if (uVar13 < uVar4) {
                      puVar31[iVar26 + 0xf] = puVar6[uVar13];
                      puVar31[iVar26 + 0x10] = puVar7[uVar13];
                      puVar31[iVar26 + 0x11] = puVar24[uVar13];
                      if (uVar14 < uVar4) {
                        puVar31[iVar26 + 0x12] = puVar6[uVar14];
                        puVar31[iVar26 + 0x13] = puVar7[uVar14];
                        puVar31[iVar26 + 0x14] = puVar24[uVar14];
                        if (uVar15 < uVar4) {
                          puVar31[iVar26 + 0x15] = puVar6[uVar15];
                          puVar31[iVar26 + 0x16] = puVar7[uVar15];
                          puVar31[iVar26 + 0x17] = puVar24[uVar15];
                          if (uVar16 < uVar4) {
                            puVar31[iVar26 + 0x18] = puVar6[uVar16];
                            puVar31[iVar26 + 0x19] = puVar7[uVar16];
                            puVar31[iVar26 + 0x1a] = puVar24[uVar16];
                            if (uVar17 < uVar4) {
                              puVar31[iVar26 + 0x1b] = puVar6[uVar17];
                              puVar31[iVar26 + 0x1c] = puVar7[uVar17];
                              puVar31[iVar26 + 0x1d] = puVar24[uVar17];
                              if (uVar18 < uVar4) {
                                puVar31[iVar26 + 0x1e] = puVar6[uVar18];
                                puVar31[iVar26 + 0x1f] = puVar7[uVar18];
                                puVar31[iVar26 + 0x20] = puVar24[uVar18];
                                if (uVar19 < uVar4) {
                                  puVar31[iVar26 + 0x21] = puVar6[uVar19];
                                  puVar31[iVar26 + 0x22] = puVar7[uVar19];
                                  puVar31[iVar26 + 0x23] = puVar24[uVar19];
                                  if (uVar20 < uVar4) {
                                    puVar31[iVar26 + 0x24] = puVar6[uVar20];
                                    puVar31[iVar26 + 0x25] = puVar7[uVar20];
                                    puVar31[iVar26 + 0x26] = puVar24[uVar20];
                                    if (uVar21 < uVar4) {
                                      puVar31[iVar26 + 0x27] = puVar6[uVar21];
                                      puVar31[iVar26 + 0x28] = puVar7[uVar21];
                                      puVar31[iVar26 + 0x29] = puVar24[uVar21];
                                      if (uVar32 < uVar4) {
                                        puVar31[iVar26 + 0x2a] = puVar6[uVar32];
                                        puVar31[iVar26 + 0x2b] = puVar7[uVar32];
                                        puVar31[iVar26 + 0x2c] = puVar24[uVar32];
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
        bVar33 = local_78 != (int *)0x0;
        param_4 = param_4 + 1;
        local_78 = (int *)((int)local_78 + -1);
      } while (bVar33);
    }
  }
  else if (iVar26 == 4) {
    if ((-1 < param_5 + -1) && (uVar4 != 0)) {
      uVar32 = uVar4 & 0xfffffff0;
      iVar26 = param_3 * 4 - (int)param_4;
      uVar8 = uVar32 + 1;
      uVar9 = uVar32 + 2;
      iVar30 = uVar32 * 4;
      uVar10 = uVar32 + 3;
      uVar11 = uVar32 + 4;
      uVar12 = uVar32 + 5;
      uVar13 = uVar32 + 6;
      uVar14 = uVar32 + 7;
      uVar15 = uVar32 + 8;
      uVar16 = uVar32 + 9;
      uVar17 = uVar32 + 10;
      uVar18 = uVar32 + 0xb;
      uVar19 = uVar32 + 0xc;
      uVar20 = uVar32 + 0xd;
      uVar21 = uVar32 + 0xe;
      local_78 = param_4;
      local_74 = param_5 + -1;
      do {
        puVar27 = *(undefined1 **)((int)local_78 + *param_2 + iVar26);
        puVar6 = (undefined1 *)*local_78;
        puVar24 = *(undefined1 **)((int)local_78 + param_2[2] + iVar26);
        puVar29 = puVar6 + uVar4 * 4;
        puVar7 = *(undefined1 **)((int)local_78 + param_2[1] + iVar26);
        puVar31 = *(undefined1 **)((int)local_78 + param_2[3] + iVar26);
        if (((uVar4 - 1 < 0xf ||
             (puVar7 < puVar29 && puVar6 < puVar7 + uVar4 ||
             puVar27 < puVar29 && puVar6 < puVar27 + uVar4)) ||
            puVar24 < puVar29 && puVar6 < puVar24 + uVar4) ||
            puVar31 < puVar29 && puVar6 < puVar31 + uVar4) {
          puVar29 = puVar27 + -1;
          puVar7 = puVar7 + -1;
          puVar24 = puVar24 + -1;
          puVar31 = puVar31 + -1;
          do {
            puVar29 = puVar29 + 1;
            *puVar6 = *puVar29;
            puVar7 = puVar7 + 1;
            puVar6[1] = *puVar7;
            puVar24 = puVar24 + 1;
            puVar6[2] = *puVar24;
            puVar31 = puVar31 + 1;
            puVar6[3] = *puVar31;
            puVar6 = puVar6 + 4;
          } while (puVar29 != puVar27 + (uVar4 - 1));
        }
        else {
          uVar22 = 0;
          puVar29 = puVar6;
          do {
            uVar22 = uVar22 + 0x10;
            puVar1 = (undefined1 *)0x370;
            puVar2 = (undefined1 *)0x380;
            puVar3 = (undefined1 *)0x390;
            puVar35 = (undefined1 *)0x3a0;
            lVar36 = 8;
            puVar34 = puVar29;
            while( true ) {
              *puVar34 = *puVar1;
              puVar34[1] = *puVar2;
              puVar34[2] = *puVar3;
              puVar34[3] = *puVar35;
              puVar34 = puVar34 + 4;
              lVar36 = lVar36 + -1;
              if (lVar36 == 0) break;
              puVar1 = puVar1 + 1;
              puVar2 = puVar2 + 1;
              puVar3 = puVar3 + 1;
              puVar35 = puVar35 + 1;
            }
            puVar34 = puVar29 + 0x20;
            puVar1 = (undefined1 *)0x378;
            puVar2 = (undefined1 *)0x388;
            puVar3 = (undefined1 *)0x398;
            puVar35 = (undefined1 *)0x3a8;
            lVar36 = 8;
            while( true ) {
              *puVar34 = *puVar1;
              puVar34[1] = *puVar2;
              puVar34[2] = *puVar3;
              puVar34[3] = *puVar35;
              puVar34 = puVar34 + 4;
              lVar36 = lVar36 + -1;
              if (lVar36 == 0) break;
              puVar1 = puVar1 + 1;
              puVar2 = puVar2 + 1;
              puVar3 = puVar3 + 1;
              puVar35 = puVar35 + 1;
            }
            puVar29 = puVar29 + 0x40;
          } while (uVar22 != uVar32);
          if (uVar4 != uVar32) {
            puVar6[iVar30] = puVar27[uVar32];
            puVar6[iVar30 + 1] = puVar7[uVar32];
            puVar6[iVar30 + 2] = puVar24[uVar32];
            puVar6[iVar30 + 3] = puVar31[uVar32];
            if (uVar8 < uVar4) {
              puVar6[iVar30 + 4] = puVar27[uVar8];
              puVar6[iVar30 + 5] = puVar7[uVar8];
              puVar6[iVar30 + 6] = puVar24[uVar8];
              puVar6[iVar30 + 7] = puVar31[uVar8];
              if (uVar9 < uVar4) {
                puVar6[iVar30 + 8] = puVar27[uVar9];
                puVar6[iVar30 + 9] = puVar7[uVar9];
                puVar6[iVar30 + 10] = puVar24[uVar9];
                puVar6[iVar30 + 0xb] = puVar31[uVar9];
                if (uVar10 < uVar4) {
                  puVar6[iVar30 + 0xc] = puVar27[uVar10];
                  puVar6[iVar30 + 0xd] = puVar7[uVar10];
                  puVar6[iVar30 + 0xe] = puVar24[uVar10];
                  puVar6[iVar30 + 0xf] = puVar31[uVar10];
                  if (uVar11 < uVar4) {
                    puVar6[iVar30 + 0x10] = puVar27[uVar11];
                    puVar6[iVar30 + 0x11] = puVar7[uVar11];
                    puVar6[iVar30 + 0x12] = puVar24[uVar11];
                    puVar6[iVar30 + 0x13] = puVar31[uVar11];
                    if (uVar12 < uVar4) {
                      puVar6[iVar30 + 0x14] = puVar27[uVar12];
                      puVar6[iVar30 + 0x15] = puVar7[uVar12];
                      puVar6[iVar30 + 0x16] = puVar24[uVar12];
                      puVar6[iVar30 + 0x17] = puVar31[uVar12];
                      if (uVar13 < uVar4) {
                        puVar6[iVar30 + 0x18] = puVar27[uVar13];
                        puVar6[iVar30 + 0x19] = puVar7[uVar13];
                        puVar6[iVar30 + 0x1a] = puVar24[uVar13];
                        puVar6[iVar30 + 0x1b] = puVar31[uVar13];
                        if (uVar14 < uVar4) {
                          puVar6[iVar30 + 0x1c] = puVar27[uVar14];
                          puVar6[iVar30 + 0x1d] = puVar7[uVar14];
                          puVar6[iVar30 + 0x1e] = puVar24[uVar14];
                          puVar6[iVar30 + 0x1f] = puVar31[uVar14];
                          if (uVar15 < uVar4) {
                            puVar6[iVar30 + 0x20] = puVar27[uVar15];
                            puVar6[iVar30 + 0x21] = puVar7[uVar15];
                            puVar6[iVar30 + 0x22] = puVar24[uVar15];
                            puVar6[iVar30 + 0x23] = puVar31[uVar15];
                            if (uVar16 < uVar4) {
                              puVar6[iVar30 + 0x24] = puVar27[uVar16];
                              puVar6[iVar30 + 0x25] = puVar7[uVar16];
                              puVar6[iVar30 + 0x26] = puVar24[uVar16];
                              puVar6[iVar30 + 0x27] = puVar31[uVar16];
                              if (uVar17 < uVar4) {
                                puVar6[iVar30 + 0x28] = puVar27[uVar17];
                                puVar6[iVar30 + 0x29] = puVar7[uVar17];
                                puVar6[iVar30 + 0x2a] = puVar24[uVar17];
                                puVar6[iVar30 + 0x2b] = puVar31[uVar17];
                                if (uVar18 < uVar4) {
                                  puVar6[iVar30 + 0x2c] = puVar27[uVar18];
                                  puVar6[iVar30 + 0x2d] = puVar7[uVar18];
                                  puVar6[iVar30 + 0x2e] = puVar24[uVar18];
                                  puVar6[iVar30 + 0x2f] = puVar31[uVar18];
                                  if (uVar19 < uVar4) {
                                    puVar6[iVar30 + 0x30] = puVar27[uVar19];
                                    puVar6[iVar30 + 0x31] = puVar7[uVar19];
                                    puVar6[iVar30 + 0x32] = puVar24[uVar19];
                                    puVar6[iVar30 + 0x33] = puVar31[uVar19];
                                    if (uVar20 < uVar4) {
                                      puVar6[iVar30 + 0x34] = puVar27[uVar20];
                                      puVar6[iVar30 + 0x35] = puVar7[uVar20];
                                      puVar6[iVar30 + 0x36] = puVar24[uVar20];
                                      puVar6[iVar30 + 0x37] = puVar31[uVar20];
                                      if (uVar21 < uVar4) {
                                        puVar6[iVar30 + 0x38] = puVar27[uVar21];
                                        puVar6[iVar30 + 0x39] = puVar7[uVar21];
                                        puVar6[iVar30 + 0x3a] = puVar24[uVar21];
                                        puVar6[iVar30 + 0x3b] = puVar31[uVar21];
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
        bVar33 = local_74 != 0;
        local_78 = local_78 + 1;
        local_74 = local_74 + -1;
      } while (bVar33);
    }
  }
  else {
    param_5 = param_5 + -1;
    if (((-1 < param_5) && (0 < iVar26)) && (uVar4 != 0)) {
      iVar30 = param_3 * 4 - (int)param_4;
      do {
        iVar25 = 0;
        piVar28 = param_2 + -1;
        do {
          piVar28 = piVar28 + 1;
          iVar5 = *param_4;
          iVar23 = *(int *)((int)param_4 + *piVar28 + iVar30);
          puVar7 = (undefined1 *)(iVar23 + -1);
          do {
            puVar7 = puVar7 + 1;
            *(undefined1 *)(iVar5 + iVar25) = *puVar7;
            iVar5 = iVar5 + iVar26;
          } while (puVar7 != (undefined1 *)(iVar23 + (uVar4 - 1)));
          iVar25 = iVar25 + 1;
        } while (iVar26 != iVar25);
        param_5 = param_5 + -1;
        param_4 = param_4 + 1;
      } while (param_5 != -1);
    }
  }
  return;
}
