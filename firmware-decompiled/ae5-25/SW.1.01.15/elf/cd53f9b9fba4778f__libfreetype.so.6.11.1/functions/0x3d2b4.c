// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003c124、FUN_0003d268、FUN_0003d19c、FUN_0003d1d8，操作全局量 LAB_0003d418、LAB_0003d48c，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003d2b4
// 地址：0x3d2b4
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FUN_0003d2b4(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  byte bVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte *pbVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  bool bVar19;

  iVar11 = *(int *)(param_1 + 0x10);
  puVar3 = (uint *)FUN_0003c124(iVar11 + 6,param_3);
  if (puVar3 != (uint *)0x0) {
    uVar15 = *puVar3;
    uVar4 = puVar3[1];
    uVar15 = uVar15 << 0x18 | (uVar15 >> 8 & 0xff) << 0x10 | (uVar15 >> 0x10 & 0xff) << 8 |
             uVar15 >> 0x18;
    uVar4 = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
            uVar4 >> 0x18;
    if (uVar15 != 0 || uVar4 != 0) {
      if (uVar15 == 0) {
        iVar11 = FUN_0003d268(param_1,uVar4 + iVar11,param_2);
        return iVar11;
      }
      if (uVar4 != 0) {
        uVar6 = *(uint *)(iVar11 + uVar15);
        iVar16 = iVar11 + uVar15;
        uVar12 = *(uint *)(iVar11 + uVar4);
        iVar13 = iVar11 + uVar4;
        uVar4 = uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
                uVar6 >> 0x18;
        uVar12 = uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 | (uVar12 >> 0x10 & 0xff) << 8 |
                 uVar12 >> 0x18;
        if (uVar6 == 0) {
          if (uVar12 != 0) goto LAB_0003d418;
        }
        else {
          uVar6 = 0;
          iVar5 = 0;
          do {
            iVar1 = uVar6 * 4;
            uVar6 = uVar6 + 1;
            iVar5 = iVar5 + *(byte *)(iVar16 + 7 + iVar1) + 1;
          } while (uVar4 != uVar6);
          if (uVar12 != 0) {
            if (iVar5 != 0) {
              iVar11 = FUN_0003d19c(param_1,iVar5 + uVar12 + 1,param_2);
              if (iVar11 != 0) {
                return 0;
              }
              pbVar8 = (byte *)(iVar13 + 9);
              uVar6 = 1;
              uVar17 = (uint)*(byte *)(iVar16 + 7);
              uVar7 = (uint)*(byte *)(iVar16 + 6) |
                      (uint)*(byte *)(iVar16 + 5) << 8 | (uint)*(byte *)(iVar16 + 4) << 0x10;
              iVar5 = *(int *)(param_1 + 0x20);
              uVar18 = uVar7 + uVar17;
              uVar15 = (uint)*(byte *)(iVar13 + 5) << 8 | (uint)*(byte *)(iVar13 + 4) << 0x10 |
                       (uint)*(byte *)(iVar13 + 6);
              uVar14 = 1;
              iVar11 = 0;
              pbVar9 = (byte *)(iVar16 + 8);
              do {
                while (uVar15 <= uVar18) {
                  uVar6 = uVar6 + 1;
                  if (uVar15 < uVar7) {
                    *(uint *)(iVar5 + iVar11 * 4) = uVar15;
                    iVar11 = iVar11 + 1;
                  }
                  if (uVar12 < uVar6) {
                    if (uVar14 <= uVar4) {
                      puVar3 = (uint *)(iVar5 + iVar11 * 4);
                      do {
                        bVar19 = uVar18 != uVar7;
                        *puVar3 = uVar7;
                        uVar7 = uVar7 + 1;
                        puVar3 = puVar3 + 1;
                      } while (bVar19);
                      iVar11 = uVar17 + 1 + iVar11;
                      if (uVar14 < uVar4) {
                        do {
                          bVar2 = pbVar9[3];
                          uVar15 = (uint)pbVar9[1] << 8 | (uint)*pbVar9 << 0x10 | (uint)pbVar9[2];
                          uVar6 = bVar2 + 1 + uVar15;
                          puVar3 = (uint *)(iVar5 + iVar11 * 4);
                          do {
                            *puVar3 = uVar15;
                            uVar15 = uVar15 + 1;
                            puVar3 = puVar3 + 1;
                          } while (uVar15 != uVar6);
                          uVar14 = uVar14 + 1;
                          iVar11 = iVar11 + 1 + (uint)bVar2;
                          pbVar9 = pbVar9 + 4;
                        } while (uVar14 != uVar4);
                      }
                    }
LAB_0003d48c:
                    *(undefined4 *)(iVar5 + iVar11 * 4) = 0;
                    return iVar5;
                  }
                  uVar15 = (uint)pbVar8[1] << 8 | (uint)*pbVar8 << 0x10 | (uint)pbVar8[2];
                  pbVar8 = pbVar8 + 5;
                }
                puVar3 = (uint *)(iVar5 + iVar11 * 4);
                do {
                  bVar19 = uVar18 != uVar7;
                  *puVar3 = uVar7;
                  uVar7 = uVar7 + 1;
                  puVar3 = puVar3 + 1;
                } while (bVar19);
                uVar14 = uVar14 + 1;
                iVar13 = uVar17 + 1 + iVar11;
                iVar16 = iVar11 + uVar17;
                iVar11 = iVar13;
                if (uVar4 < uVar14) {
                  if (uVar6 <= uVar12) {
                    iVar11 = iVar16 + 2;
                    *(uint *)(iVar5 + iVar13 * 4) = uVar15;
                    if (uVar6 < uVar12) {
                      puVar3 = (uint *)(iVar5 + (iVar16 + 0x40000001) * 4);
                      pbVar9 = pbVar8 + 5;
                      do {
                        pbVar10 = pbVar9 + 5;
                        puVar3 = puVar3 + 1;
                        *puVar3 = (uint)pbVar9[-4] << 8 | (uint)pbVar9[-5] << 0x10 |
                                  (uint)pbVar9[-3];
                        pbVar9 = pbVar10;
                      } while (pbVar10 != pbVar8 + uVar6 * -5 + (uVar12 + 1) * 5);
                      iVar11 = iVar11 + (uVar12 - uVar6);
                    }
                  }
                  goto LAB_0003d48c;
                }
                uVar17 = (uint)pbVar9[3];
                uVar7 = (uint)pbVar9[1] << 8 | (uint)*pbVar9 << 0x10 | (uint)pbVar9[2];
                uVar18 = uVar7 + uVar17;
                pbVar9 = pbVar9 + 4;
              } while( true );
            }
LAB_0003d418:
            iVar11 = FUN_0003d268(param_1,iVar13,param_2);
            return iVar11;
          }
        }
      }
      iVar11 = FUN_0003d1d8(param_1,iVar11 + uVar15,param_2);
      return iVar11;
    }
  }
  return 0;
}
