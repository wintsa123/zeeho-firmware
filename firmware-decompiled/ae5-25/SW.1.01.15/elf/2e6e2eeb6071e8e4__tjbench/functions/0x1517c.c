// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x3a0、0x3b0、0x3c0。
// 名称：FUN_0001517c
// 地址：0x1517c
// 组件：tjbench
// 反编译器：Ghidra 12.2

undefined4 FUN_0001517c(int param_1,int param_2)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  uint uVar14;
  bool bVar15;
  char cVar16;
  bool bVar17;
  undefined1 *puVar18;
  longlong lVar19;

  iVar6 = *(int *)(param_1 + 4);
  iVar7 = *(int *)(param_2 + 0x24) + -1;
  *(int *)(param_2 + 0x24) = iVar7;
  puVar4 = (undefined4 *)
           (**(code **)(iVar6 + 0x1c))(param_1,*(undefined4 *)(param_2 + 0x20),iVar7,1,0);
  uVar14 = *(uint *)(param_1 + 0x1c);
  puVar11 = (undefined1 *)**(undefined4 **)(param_2 + 0x10);
  puVar13 = (undefined1 *)*puVar4;
  if (uVar14 != 0) {
    puVar10 = puVar13 + (0x2f - (int)puVar11);
    bVar17 = (undefined1 *)0x5d < puVar10;
    bVar15 = puVar10 == (undefined1 *)0x5e;
    if ((undefined1 *)0x5e < puVar10) {
      bVar17 = 0xd < uVar14 - 1;
      bVar15 = uVar14 - 1 == 0xe;
    }
    if (!bVar17 || bVar15) {
      puVar10 = puVar13 + 3;
      do {
        puVar9 = puVar10 + 3;
        puVar11[2] = puVar10[-3];
        puVar11[1] = puVar10[-2];
        *puVar11 = puVar10[-1];
        puVar10 = puVar9;
        puVar11 = puVar11 + 3;
      } while (puVar9 != puVar13 + (uVar14 + 1) * 3);
      return 1;
    }
    puVar12 = puVar13 + (uVar14 >> 4) * 0x30;
    puVar10 = puVar11;
    puVar9 = puVar13;
    do {
      puVar1 = (undefined1 *)0x3a0;
      puVar2 = (undefined1 *)0x3b0;
      puVar3 = (undefined1 *)0x3c0;
      lVar19 = 8;
      puVar8 = puVar11;
      puVar11 = puVar13;
      puVar18 = puVar13;
      while( true ) {
        *puVar1 = *puVar18;
        puVar18 = puVar18 + 1;
        *puVar2 = *puVar18;
        puVar18 = puVar18 + 1;
        *puVar3 = *puVar18;
        puVar18 = puVar18 + 1;
        lVar19 = lVar19 + -1;
        if (lVar19 == 0) break;
        puVar1 = puVar1 + 1;
        puVar2 = puVar2 + 1;
        puVar3 = puVar3 + 1;
      }
      puVar18 = puVar13 + 0x18;
      puVar13 = puVar11 + 0x30;
      cVar16 = puVar13 == puVar12;
      puVar11 = puVar8 + 0x30;
      puVar1 = (undefined1 *)0x3a8;
      puVar2 = (undefined1 *)0x3b8;
      puVar3 = (undefined1 *)0x3c8;
      lVar19 = 8;
      while( true ) {
        *puVar1 = *puVar18;
        puVar18 = puVar18 + 1;
        *puVar2 = *puVar18;
        puVar18 = puVar18 + 1;
        *puVar3 = *puVar18;
        puVar18 = puVar18 + 1;
        lVar19 = lVar19 + -1;
        if (lVar19 == 0) break;
        puVar1 = puVar1 + 1;
        puVar2 = puVar2 + 1;
        puVar3 = puVar3 + 1;
      }
      puVar1 = (undefined1 *)0x370;
      puVar2 = (undefined1 *)0x380;
      puVar3 = (undefined1 *)0x390;
      lVar19 = 8;
      puVar18 = puVar8;
      while( true ) {
        *puVar18 = *puVar1;
        puVar18[1] = *puVar2;
        puVar18[2] = *puVar3;
        puVar18 = puVar18 + 3;
        lVar19 = lVar19 + -1;
        if (lVar19 == 0) break;
        puVar1 = puVar1 + 1;
        puVar2 = puVar2 + 1;
        puVar3 = puVar3 + 1;
      }
      puVar8 = puVar8 + 0x18;
      puVar1 = (undefined1 *)0x378;
      puVar2 = (undefined1 *)0x388;
      puVar3 = (undefined1 *)0x398;
      lVar19 = 8;
      while( true ) {
        *puVar8 = *puVar1;
        puVar8[1] = *puVar2;
        puVar8[2] = *puVar3;
        puVar8 = puVar8 + 3;
        lVar19 = lVar19 + -1;
        if (lVar19 == 0) break;
        puVar1 = puVar1 + 1;
        puVar2 = puVar2 + 1;
        puVar3 = puVar3 + 1;
      }
    } while (cVar16 == '\0');
    uVar5 = uVar14 & 0xfffffff0;
    iVar7 = uVar14 - uVar5;
    iVar6 = uVar5 * 3;
    if (uVar14 != uVar5) {
      puVar10[iVar6 + 2] = puVar9[iVar6];
      puVar10[iVar6 + 1] = puVar9[iVar6 + 1];
      puVar10[iVar6] = puVar9[iVar6 + 2];
      if (iVar7 != 1) {
        puVar10[iVar6 + 5] = puVar9[iVar6 + 3];
        puVar10[iVar6 + 4] = puVar9[iVar6 + 4];
        puVar10[iVar6 + 3] = puVar9[iVar6 + 5];
        if (iVar7 != 2) {
          puVar10[iVar6 + 8] = puVar9[iVar6 + 6];
          puVar10[iVar6 + 7] = puVar9[iVar6 + 7];
          puVar10[iVar6 + 6] = puVar9[iVar6 + 8];
          if (iVar7 != 3) {
            puVar10[iVar6 + 0xb] = puVar9[iVar6 + 9];
            puVar10[iVar6 + 10] = puVar9[iVar6 + 10];
            puVar10[iVar6 + 9] = puVar9[iVar6 + 0xb];
            if (iVar7 != 4) {
              puVar10[iVar6 + 0xe] = puVar9[iVar6 + 0xc];
              puVar10[iVar6 + 0xd] = puVar9[iVar6 + 0xd];
              puVar10[iVar6 + 0xc] = puVar9[iVar6 + 0xe];
              if (iVar7 != 5) {
                puVar10[iVar6 + 0x11] = puVar9[iVar6 + 0xf];
                puVar10[iVar6 + 0x10] = puVar9[iVar6 + 0x10];
                puVar10[iVar6 + 0xf] = puVar9[iVar6 + 0x11];
                if (iVar7 != 6) {
                  puVar10[iVar6 + 0x14] = puVar9[iVar6 + 0x12];
                  puVar10[iVar6 + 0x13] = puVar9[iVar6 + 0x13];
                  puVar10[iVar6 + 0x12] = puVar9[iVar6 + 0x14];
                  if (iVar7 != 7) {
                    puVar10[iVar6 + 0x17] = puVar9[iVar6 + 0x15];
                    puVar10[iVar6 + 0x16] = puVar9[iVar6 + 0x16];
                    puVar10[iVar6 + 0x15] = puVar9[iVar6 + 0x17];
                    if (iVar7 != 8) {
                      puVar10[iVar6 + 0x1a] = puVar9[iVar6 + 0x18];
                      puVar10[iVar6 + 0x19] = puVar9[iVar6 + 0x19];
                      puVar10[iVar6 + 0x18] = puVar9[iVar6 + 0x1a];
                      if (iVar7 != 9) {
                        puVar10[iVar6 + 0x1d] = puVar9[iVar6 + 0x1b];
                        puVar10[iVar6 + 0x1c] = puVar9[iVar6 + 0x1c];
                        puVar10[iVar6 + 0x1b] = puVar9[iVar6 + 0x1d];
                        if (iVar7 != 10) {
                          puVar10[iVar6 + 0x20] = puVar9[iVar6 + 0x1e];
                          puVar10[iVar6 + 0x1f] = puVar9[iVar6 + 0x1f];
                          puVar10[iVar6 + 0x1e] = puVar9[iVar6 + 0x20];
                          if (iVar7 != 0xb) {
                            puVar10[iVar6 + 0x23] = puVar9[iVar6 + 0x21];
                            puVar10[iVar6 + 0x22] = puVar9[iVar6 + 0x22];
                            puVar10[iVar6 + 0x21] = puVar9[iVar6 + 0x23];
                            if (iVar7 != 0xc) {
                              puVar10[iVar6 + 0x26] = puVar9[iVar6 + 0x24];
                              puVar10[iVar6 + 0x25] = puVar9[iVar6 + 0x25];
                              puVar10[iVar6 + 0x24] = puVar9[iVar6 + 0x26];
                              if (iVar7 != 0xd) {
                                puVar10[iVar6 + 0x29] = puVar9[iVar6 + 0x27];
                                puVar10[iVar6 + 0x28] = puVar9[iVar6 + 0x28];
                                puVar10[iVar6 + 0x27] = puVar9[iVar6 + 0x29];
                                if (iVar7 != 0xe) {
                                  puVar10[iVar6 + 0x2c] = puVar9[iVar6 + 0x2a];
                                  puVar10[iVar6 + 0x2b] = puVar9[iVar6 + 0x2b];
                                  puVar10[iVar6 + 0x2a] = puVar9[iVar6 + 0x2c];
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
