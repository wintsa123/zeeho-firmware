// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x138、0x380、0x390。
// 名称：FUN_0002f9b8
// 地址：0x2f9b8
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

void FUN_0002f9b8(int param_1,undefined4 param_2,int param_3,int *param_4)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 uVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  uint uVar6;
  int iVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  int iVar10;
  uint uVar11;
  undefined1 *puVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  undefined1 *puVar15;
  longlong lVar16;

  iVar7 = *(int *)(param_1 + 0x138);
  if (0 < iVar7) {
    puVar13 = (undefined4 *)(param_3 + -4);
    puVar14 = (undefined4 *)(*param_4 + -4);
    iVar10 = 0;
    do {
      puVar14 = puVar14 + 1;
      puVar5 = (undefined1 *)*puVar14;
      puVar13 = puVar13 + 1;
      puVar4 = (undefined1 *)*puVar13;
      puVar9 = puVar5 + *(int *)(param_1 + 0x70);
      if (puVar5 < puVar9) {
        uVar6 = *(int *)(param_1 + 0x70) - 1;
        uVar11 = (uVar6 >> 1) + 1;
        puVar12 = puVar4 + uVar11;
        if (uVar6 < 0x1e || puVar5 < puVar12 && puVar4 < puVar5 + uVar11 * 2) {
          do {
            puVar9 = puVar4 + 1;
            uVar3 = *puVar4;
            *puVar5 = uVar3;
            puVar5[1] = uVar3;
            puVar4 = puVar9;
            puVar5 = puVar5 + 2;
          } while (puVar9 != puVar12);
        }
        else {
          puVar12 = puVar4;
          puVar8 = puVar5;
          do {
            puVar12 = puVar12 + 0x10;
            puVar1 = (undefined1 *)0x380;
            puVar2 = (undefined1 *)0x390;
            lVar16 = 8;
            puVar15 = puVar8;
            while( true ) {
              *puVar15 = *puVar1;
              puVar15[1] = *puVar2;
              puVar15 = puVar15 + 2;
              lVar16 = lVar16 + -1;
              if (lVar16 == 0) break;
              puVar1 = puVar1 + 1;
              puVar2 = puVar2 + 1;
            }
            puVar1 = (undefined1 *)0x388;
            puVar2 = (undefined1 *)0x398;
            lVar16 = 8;
            while( true ) {
              *puVar15 = *puVar1;
              puVar15[1] = *puVar2;
              puVar15 = puVar15 + 2;
              lVar16 = lVar16 + -1;
              if (lVar16 == 0) break;
              puVar1 = puVar1 + 1;
              puVar2 = puVar2 + 1;
            }
            puVar8 = puVar8 + 0x20;
          } while (puVar12 != puVar4 + (uVar11 & 0xfffffff0));
          uVar6 = uVar11 & 0xfffffff0;
          if (uVar11 != uVar6) {
            uVar3 = puVar4[uVar6];
            puVar5[uVar6 * 2] = uVar3;
            puVar5[uVar6 * 2 + 1] = uVar3;
            if (puVar5 + uVar6 * 2 + 2 < puVar9) {
              uVar3 = puVar4[uVar6 + 1];
              puVar5[uVar6 * 2 + 2] = uVar3;
              puVar5[uVar6 * 2 + 3] = uVar3;
              if (puVar5 + uVar6 * 2 + 4 < puVar9) {
                uVar3 = puVar4[uVar6 + 2];
                puVar5[uVar6 * 2 + 4] = uVar3;
                puVar5[uVar6 * 2 + 5] = uVar3;
                if (puVar5 + uVar6 * 2 + 6 < puVar9) {
                  uVar3 = puVar4[uVar6 + 3];
                  puVar5[uVar6 * 2 + 6] = uVar3;
                  puVar5[uVar6 * 2 + 7] = uVar3;
                  if (puVar5 + uVar6 * 2 + 8 < puVar9) {
                    uVar3 = puVar4[uVar6 + 4];
                    puVar5[uVar6 * 2 + 8] = uVar3;
                    puVar5[uVar6 * 2 + 9] = uVar3;
                    if (puVar5 + uVar6 * 2 + 10 < puVar9) {
                      uVar3 = puVar4[uVar6 + 5];
                      puVar5[uVar6 * 2 + 10] = uVar3;
                      puVar5[uVar6 * 2 + 0xb] = uVar3;
                      if (puVar5 + uVar6 * 2 + 0xc < puVar9) {
                        uVar3 = puVar4[uVar6 + 6];
                        puVar5[uVar6 * 2 + 0xc] = uVar3;
                        puVar5[uVar6 * 2 + 0xd] = uVar3;
                        if (puVar5 + uVar6 * 2 + 0xe < puVar9) {
                          uVar3 = puVar4[uVar6 + 7];
                          puVar5[uVar6 * 2 + 0xe] = uVar3;
                          puVar5[uVar6 * 2 + 0xf] = uVar3;
                          if (puVar5 + uVar6 * 2 + 0x10 < puVar9) {
                            uVar3 = puVar4[uVar6 + 8];
                            puVar5[uVar6 * 2 + 0x10] = uVar3;
                            puVar5[uVar6 * 2 + 0x11] = uVar3;
                            if (puVar5 + uVar6 * 2 + 0x12 < puVar9) {
                              uVar3 = puVar4[uVar6 + 9];
                              puVar5[uVar6 * 2 + 0x12] = uVar3;
                              puVar5[uVar6 * 2 + 0x13] = uVar3;
                              if (puVar5 + uVar6 * 2 + 0x14 < puVar9) {
                                uVar3 = puVar4[uVar6 + 10];
                                puVar5[uVar6 * 2 + 0x14] = uVar3;
                                puVar5[uVar6 * 2 + 0x15] = uVar3;
                                if (puVar5 + uVar6 * 2 + 0x16 < puVar9) {
                                  uVar3 = puVar4[uVar6 + 0xb];
                                  puVar5[uVar6 * 2 + 0x16] = uVar3;
                                  puVar5[uVar6 * 2 + 0x17] = uVar3;
                                  if (puVar5 + uVar6 * 2 + 0x18 < puVar9) {
                                    uVar3 = puVar4[uVar6 + 0xc];
                                    puVar5[uVar6 * 2 + 0x18] = uVar3;
                                    puVar5[uVar6 * 2 + 0x19] = uVar3;
                                    if (puVar5 + uVar6 * 2 + 0x1a < puVar9) {
                                      uVar3 = puVar4[uVar6 + 0xd];
                                      puVar5[uVar6 * 2 + 0x1a] = uVar3;
                                      puVar5[uVar6 * 2 + 0x1b] = uVar3;
                                      if (puVar5 + uVar6 * 2 + 0x1c < puVar9) {
                                        uVar3 = puVar4[uVar6 + 0xe];
                                        puVar5[uVar6 * 2 + 0x1c] = uVar3;
                                        puVar5[uVar6 * 2 + 0x1d] = uVar3;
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
        iVar7 = *(int *)(param_1 + 0x138);
      }
      iVar10 = iVar10 + 1;
    } while (iVar10 < iVar7);
  }
  return;
}
