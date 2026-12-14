// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_00093964
// 地址：0x93964
// 组件：busybox
// 反编译器：Ghidra 12.2

bool FUN_00093964(int param_1,int param_2,int param_3)

{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  bool bVar13;
  bool bVar14;

  iVar9 = *(int *)(param_1 + 0x20);
  bVar14 = *(byte *)(iVar9 + param_3) <= *(byte *)(iVar9 + param_2);
  bVar13 = false;
  if (*(byte *)(iVar9 + param_2) == *(byte *)(iVar9 + param_3)) {
    iVar7 = iVar9 + param_2;
    iVar5 = iVar9 + param_3;
    bVar14 = *(byte *)(iVar5 + 1) <= *(byte *)(iVar7 + 1);
    bVar13 = false;
    if (*(byte *)(iVar7 + 1) == *(byte *)(iVar5 + 1)) {
      bVar14 = *(byte *)(iVar5 + 2) <= *(byte *)(iVar7 + 2);
      bVar13 = false;
      if (*(byte *)(iVar7 + 2) == *(byte *)(iVar5 + 2)) {
        bVar14 = *(byte *)(iVar5 + 3) <= *(byte *)(iVar7 + 3);
        bVar13 = false;
        if (*(byte *)(iVar7 + 3) == *(byte *)(iVar5 + 3)) {
          bVar14 = *(byte *)(iVar5 + 4) <= *(byte *)(iVar7 + 4);
          bVar13 = false;
          if (*(byte *)(iVar7 + 4) == *(byte *)(iVar5 + 4)) {
            bVar14 = *(byte *)(iVar5 + 5) <= *(byte *)(iVar7 + 5);
            bVar13 = false;
            if (*(byte *)(iVar7 + 5) == *(byte *)(iVar5 + 5)) {
              bVar14 = *(byte *)(iVar5 + 6) <= *(byte *)(iVar7 + 6);
              bVar13 = false;
              if (*(byte *)(iVar7 + 6) == *(byte *)(iVar5 + 6)) {
                bVar14 = *(byte *)(iVar5 + 7) <= *(byte *)(iVar7 + 7);
                bVar13 = false;
                if (*(byte *)(iVar7 + 7) == *(byte *)(iVar5 + 7)) {
                  bVar14 = *(byte *)(iVar5 + 8) <= *(byte *)(iVar7 + 8);
                  bVar13 = false;
                  if (*(byte *)(iVar7 + 8) == *(byte *)(iVar5 + 8)) {
                    bVar14 = *(byte *)(iVar5 + 9) <= *(byte *)(iVar7 + 9);
                    bVar13 = false;
                    if (*(byte *)(iVar7 + 9) == *(byte *)(iVar5 + 9)) {
                      bVar14 = *(byte *)(iVar5 + 10) <= *(byte *)(iVar7 + 10);
                      bVar13 = false;
                      if (*(byte *)(iVar7 + 10) == *(byte *)(iVar5 + 10)) {
                        bVar14 = *(byte *)(iVar5 + 0xb) <= *(byte *)(iVar7 + 0xb);
                        bVar13 = false;
                        if (*(byte *)(iVar7 + 0xb) == *(byte *)(iVar5 + 0xb)) {
                          uVar10 = *(uint *)(param_1 + 0x34);
                          uVar3 = param_2 + 0xc;
                          iVar5 = *(int *)(param_1 + 0x14);
                          uVar4 = param_3 + 0xc;
                          iVar7 = uVar10 + 8;
                          while( true ) {
                            bVar14 = *(byte *)(iVar9 + uVar4) <= *(byte *)(iVar9 + uVar3);
                            bVar13 = *(byte *)(iVar9 + uVar3) == *(byte *)(iVar9 + uVar4);
                            if (!bVar13) break;
                            uVar1 = *(ushort *)(iVar5 + uVar3 * 2);
                            uVar2 = *(ushort *)(iVar5 + uVar4 * 2);
                            bVar14 = uVar2 <= uVar1;
                            bVar13 = uVar1 == uVar2;
                            if (!bVar13) break;
                            iVar12 = iVar9 + uVar3;
                            iVar11 = iVar9 + uVar4;
                            bVar14 = *(byte *)(iVar11 + 1) <= *(byte *)(iVar12 + 1);
                            bVar13 = *(byte *)(iVar12 + 1) == *(byte *)(iVar11 + 1);
                            if (!bVar13) break;
                            iVar8 = uVar3 * 2 + iVar5;
                            iVar6 = uVar4 * 2 + iVar5;
                            bVar14 = *(ushort *)(iVar6 + 2) <= *(ushort *)(iVar8 + 2);
                            bVar13 = *(ushort *)(iVar8 + 2) == *(ushort *)(iVar6 + 2);
                            if (!bVar13) break;
                            bVar14 = *(byte *)(iVar11 + 2) <= *(byte *)(iVar12 + 2);
                            bVar13 = *(byte *)(iVar12 + 2) == *(byte *)(iVar11 + 2);
                            if (!bVar13) break;
                            bVar14 = *(ushort *)(iVar6 + 4) <= *(ushort *)(iVar8 + 4);
                            bVar13 = *(ushort *)(iVar8 + 4) == *(ushort *)(iVar6 + 4);
                            if (!bVar13) break;
                            bVar14 = *(byte *)(iVar11 + 3) <= *(byte *)(iVar12 + 3);
                            bVar13 = *(byte *)(iVar12 + 3) == *(byte *)(iVar11 + 3);
                            if (!bVar13) break;
                            bVar14 = *(ushort *)(iVar6 + 6) <= *(ushort *)(iVar8 + 6);
                            bVar13 = *(ushort *)(iVar8 + 6) == *(ushort *)(iVar6 + 6);
                            if (!bVar13) break;
                            bVar14 = *(byte *)(iVar11 + 4) <= *(byte *)(iVar12 + 4);
                            bVar13 = *(byte *)(iVar12 + 4) == *(byte *)(iVar11 + 4);
                            if (!bVar13) break;
                            bVar14 = *(ushort *)(iVar6 + 8) <= *(ushort *)(iVar8 + 8);
                            bVar13 = *(ushort *)(iVar8 + 8) == *(ushort *)(iVar6 + 8);
                            if (!bVar13) break;
                            iVar12 = iVar9 + uVar3;
                            iVar11 = iVar9 + uVar4;
                            bVar14 = *(byte *)(iVar11 + 5) <= *(byte *)(iVar12 + 5);
                            bVar13 = *(byte *)(iVar12 + 5) == *(byte *)(iVar11 + 5);
                            if (!bVar13) break;
                            bVar14 = *(ushort *)(iVar6 + 10) <= *(ushort *)(iVar8 + 10);
                            bVar13 = *(ushort *)(iVar8 + 10) == *(ushort *)(iVar6 + 10);
                            if (!bVar13) break;
                            bVar14 = *(byte *)(iVar11 + 6) <= *(byte *)(iVar12 + 6);
                            bVar13 = *(byte *)(iVar12 + 6) == *(byte *)(iVar11 + 6);
                            if (!bVar13) break;
                            bVar14 = *(ushort *)(iVar6 + 0xc) <= *(ushort *)(iVar8 + 0xc);
                            bVar13 = *(ushort *)(iVar8 + 0xc) == *(ushort *)(iVar6 + 0xc);
                            if (!bVar13) break;
                            bVar14 = *(byte *)(iVar11 + 7) <= *(byte *)(iVar12 + 7);
                            bVar13 = *(byte *)(iVar12 + 7) == *(byte *)(iVar11 + 7);
                            if (!bVar13) break;
                            bVar14 = *(ushort *)(iVar6 + 0xe) <= *(ushort *)(iVar8 + 0xe);
                            bVar13 = *(ushort *)(iVar8 + 0xe) == *(ushort *)(iVar6 + 0xe);
                            if (!bVar13) break;
                            uVar3 = uVar3 + 8;
                            uVar4 = uVar4 + 8;
                            if (uVar10 <= uVar3) {
                              uVar3 = uVar3 - uVar10;
                            }
                            if (uVar10 <= uVar4) {
                              uVar4 = uVar4 - uVar10;
                            }
                            iVar7 = iVar7 + -8;
                            *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + -1;
                            if (iVar7 < 0) {
                              return false;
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
  return bVar14 && !bVar13;
}
