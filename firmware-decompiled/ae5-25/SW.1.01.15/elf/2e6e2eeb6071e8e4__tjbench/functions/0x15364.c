// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x3b0、0x3c0、0x3d0。
// 名称：FUN_00015364
// 地址：0x15364
// 组件：tjbench
// 反编译器：Ghidra 12.2

undefined4 FUN_00015364(int param_1,int param_2)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined1 *puVar6;
  uint uVar7;
  int iVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  undefined1 *puVar14;
  uint uVar15;
  char cVar16;
  undefined1 *puVar17;
  longlong lVar18;

  iVar5 = *(int *)(param_1 + 4);
  iVar8 = *(int *)(param_2 + 0x24) + -1;
  *(int *)(param_2 + 0x24) = iVar8;
  puVar4 = (undefined4 *)
           (**(code **)(iVar5 + 0x1c))(param_1,*(undefined4 *)(param_2 + 0x20),iVar8,1,0);
  iVar5 = *(int *)(param_1 + 0x1c);
  puVar13 = (undefined1 *)**(undefined4 **)(param_2 + 0x10);
  puVar12 = (undefined1 *)*puVar4;
  if (iVar5 != 0) {
    uVar15 = iVar5 - 1;
    if (uVar15 < 0x10 || puVar12 < puVar13 + iVar5 * 3 && puVar13 < puVar12 + uVar15 * 4 + 3) {
      puVar10 = puVar13 + 3;
      do {
        puVar11 = puVar10 + 3;
        puVar10[-1] = *puVar12;
        puVar10[-2] = puVar12[1];
        puVar10[-3] = puVar12[2];
        puVar10 = puVar11;
        puVar12 = puVar12 + 4;
      } while (puVar11 != puVar13 + iVar5 * 3 + 3);
      return 1;
    }
    puVar14 = puVar13 + (uVar15 >> 4) * 0x30;
    puVar10 = puVar12;
    puVar11 = puVar13;
    do {
      puVar1 = (undefined1 *)0x3b0;
      puVar2 = (undefined1 *)0x3c0;
      puVar3 = (undefined1 *)0x3d0;
      puVar17 = (undefined1 *)0x3e0;
      lVar18 = 8;
      puVar6 = puVar12;
      puVar9 = puVar13;
      puVar13 = puVar12;
      while( true ) {
        *puVar1 = *puVar13;
        puVar13 = puVar13 + 1;
        *puVar2 = *puVar13;
        puVar13 = puVar13 + 1;
        *puVar3 = *puVar13;
        puVar13 = puVar13 + 1;
        *puVar17 = *puVar13;
        puVar13 = puVar13 + 1;
        lVar18 = lVar18 + -1;
        if (lVar18 == 0) break;
        puVar1 = puVar1 + 1;
        puVar2 = puVar2 + 1;
        puVar3 = puVar3 + 1;
        puVar17 = puVar17 + 1;
      }
      puVar6 = puVar6 + 0x20;
      puVar13 = puVar9 + 0x30;
      puVar12 = puVar12 + 0x40;
      cVar16 = puVar13 == puVar14;
      puVar1 = (undefined1 *)0x3b8;
      puVar2 = (undefined1 *)0x3c8;
      puVar3 = (undefined1 *)0x3d8;
      puVar17 = (undefined1 *)0x3e8;
      lVar18 = 8;
      while( true ) {
        *puVar1 = *puVar6;
        puVar6 = puVar6 + 1;
        *puVar2 = *puVar6;
        puVar6 = puVar6 + 1;
        *puVar3 = *puVar6;
        puVar6 = puVar6 + 1;
        *puVar17 = *puVar6;
        puVar6 = puVar6 + 1;
        lVar18 = lVar18 + -1;
        if (lVar18 == 0) break;
        puVar1 = puVar1 + 1;
        puVar2 = puVar2 + 1;
        puVar3 = puVar3 + 1;
        puVar17 = puVar17 + 1;
      }
      puVar1 = (undefined1 *)0x370;
      puVar2 = (undefined1 *)0x380;
      puVar3 = (undefined1 *)0x390;
      lVar18 = 8;
      puVar17 = puVar9;
      while( true ) {
        *puVar17 = *puVar1;
        puVar17[1] = *puVar2;
        puVar17[2] = *puVar3;
        puVar17 = puVar17 + 3;
        lVar18 = lVar18 + -1;
        if (lVar18 == 0) break;
        puVar1 = puVar1 + 1;
        puVar2 = puVar2 + 1;
        puVar3 = puVar3 + 1;
      }
      puVar9 = puVar9 + 0x18;
      puVar1 = (undefined1 *)0x378;
      puVar2 = (undefined1 *)0x388;
      puVar3 = (undefined1 *)0x398;
      lVar18 = 8;
      while( true ) {
        *puVar9 = *puVar1;
        puVar9[1] = *puVar2;
        puVar9[2] = *puVar3;
        puVar9 = puVar9 + 3;
        lVar18 = lVar18 + -1;
        if (lVar18 == 0) break;
        puVar1 = puVar1 + 1;
        puVar2 = puVar2 + 1;
        puVar3 = puVar3 + 1;
      }
    } while (cVar16 == '\0');
    uVar7 = uVar15 & 0xfffffff0;
    iVar5 = uVar7 * 3;
    iVar8 = uVar15 - uVar7;
    puVar11[iVar5 + 2] = puVar10[uVar7 * 4];
    puVar11[iVar5 + 1] = puVar10[uVar7 * 4 + 1];
    puVar11[iVar5] = puVar10[uVar7 * 4 + 2];
    if (uVar15 != uVar7) {
      puVar11[iVar5 + 5] = puVar10[uVar7 * 4 + 4];
      puVar11[iVar5 + 4] = puVar10[uVar7 * 4 + 5];
      puVar11[iVar5 + 3] = puVar10[uVar7 * 4 + 6];
      if (iVar8 != 1) {
        puVar11[iVar5 + 8] = puVar10[uVar7 * 4 + 8];
        puVar11[iVar5 + 7] = puVar10[uVar7 * 4 + 9];
        puVar11[iVar5 + 6] = puVar10[uVar7 * 4 + 10];
        if (iVar8 != 2) {
          puVar11[iVar5 + 0xb] = puVar10[uVar7 * 4 + 0xc];
          puVar11[iVar5 + 10] = puVar10[uVar7 * 4 + 0xd];
          puVar11[iVar5 + 9] = puVar10[uVar7 * 4 + 0xe];
          if (iVar8 != 3) {
            puVar11[iVar5 + 0xe] = puVar10[uVar7 * 4 + 0x10];
            puVar11[iVar5 + 0xd] = puVar10[uVar7 * 4 + 0x11];
            puVar11[iVar5 + 0xc] = puVar10[uVar7 * 4 + 0x12];
            if (iVar8 != 4) {
              puVar11[iVar5 + 0x11] = puVar10[uVar7 * 4 + 0x14];
              puVar11[iVar5 + 0x10] = puVar10[uVar7 * 4 + 0x15];
              puVar11[iVar5 + 0xf] = puVar10[uVar7 * 4 + 0x16];
              if (iVar8 != 5) {
                puVar11[iVar5 + 0x14] = puVar10[uVar7 * 4 + 0x18];
                puVar11[iVar5 + 0x13] = puVar10[uVar7 * 4 + 0x19];
                puVar11[iVar5 + 0x12] = puVar10[uVar7 * 4 + 0x1a];
                if (iVar8 != 6) {
                  puVar11[iVar5 + 0x17] = puVar10[uVar7 * 4 + 0x1c];
                  puVar11[iVar5 + 0x16] = puVar10[uVar7 * 4 + 0x1d];
                  puVar11[iVar5 + 0x15] = puVar10[uVar7 * 4 + 0x1e];
                  if (iVar8 != 7) {
                    puVar11[iVar5 + 0x1a] = puVar10[uVar7 * 4 + 0x20];
                    puVar11[iVar5 + 0x19] = puVar10[uVar7 * 4 + 0x21];
                    puVar11[iVar5 + 0x18] = puVar10[uVar7 * 4 + 0x22];
                    if (iVar8 != 8) {
                      puVar11[iVar5 + 0x1d] = puVar10[uVar7 * 4 + 0x24];
                      puVar11[iVar5 + 0x1c] = puVar10[uVar7 * 4 + 0x25];
                      puVar11[iVar5 + 0x1b] = puVar10[uVar7 * 4 + 0x26];
                      if (iVar8 != 9) {
                        puVar11[iVar5 + 0x20] = puVar10[uVar7 * 4 + 0x28];
                        puVar11[iVar5 + 0x1f] = puVar10[uVar7 * 4 + 0x29];
                        puVar11[iVar5 + 0x1e] = puVar10[uVar7 * 4 + 0x2a];
                        if (iVar8 != 10) {
                          puVar11[iVar5 + 0x23] = puVar10[uVar7 * 4 + 0x2c];
                          puVar11[iVar5 + 0x22] = puVar10[uVar7 * 4 + 0x2d];
                          puVar11[iVar5 + 0x21] = puVar10[uVar7 * 4 + 0x2e];
                          if (iVar8 != 0xb) {
                            puVar11[iVar5 + 0x26] = puVar10[uVar7 * 4 + 0x30];
                            puVar11[iVar5 + 0x25] = puVar10[uVar7 * 4 + 0x31];
                            puVar11[iVar5 + 0x24] = puVar10[uVar7 * 4 + 0x32];
                            if (iVar8 != 0xc) {
                              puVar11[iVar5 + 0x29] = puVar10[uVar7 * 4 + 0x34];
                              puVar11[iVar5 + 0x28] = puVar10[uVar7 * 4 + 0x35];
                              puVar11[iVar5 + 0x27] = puVar10[uVar7 * 4 + 0x36];
                              if (iVar8 != 0xd) {
                                puVar11[iVar5 + 0x2c] = puVar10[uVar7 * 4 + 0x38];
                                puVar11[iVar5 + 0x2b] = puVar10[uVar7 * 4 + 0x39];
                                puVar11[iVar5 + 0x2a] = puVar10[uVar7 * 4 + 0x3a];
                                if (iVar8 != 0xe) {
                                  puVar11[iVar5 + 0x2f] = puVar10[uVar7 * 4 + 0x3c];
                                  puVar11[iVar5 + 0x2e] = puVar10[uVar7 * 4 + 0x3d];
                                  puVar11[iVar5 + 0x2d] = puVar10[uVar7 * 4 + 0x3e];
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
  return 1;
}
