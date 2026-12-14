// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004e700、FUN_0004e6e4、SBORROW4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002a2ec
// 地址：0x2a2ec
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

void FUN_0002a2ec(int param_1,undefined4 param_2,uint *param_3,uint param_4)

{
  undefined8 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int extraout_r1;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  undefined4 *puVar12;
  int iVar13;
  int iVar14;
  int *piVar15;
  undefined4 *puVar16;
  int *piVar17;
  int iVar18;
  undefined8 *puVar19;
  uint uVar20;
  int iVar21;
  int iVar22;
  undefined4 *puVar23;
  undefined4 *puVar24;
  undefined4 *puVar25;
  undefined4 *puVar26;
  int *piVar27;
  int *piVar28;
  int iVar29;
  undefined4 *puVar30;
  undefined8 *puVar31;
  int iVar32;
  bool bVar33;
  int local_40;

  iVar21 = *(int *)(param_1 + 0x1a8);
  if (*(int *)(iVar21 + 0x30) == 0) {
    iVar2 = (**(code **)(*(int *)(param_1 + 0x1ac) + 0xc))
                      (param_1,*(undefined4 *)(iVar21 + (*(int *)(iVar21 + 0x40) + 0xe) * 4));
    if (iVar2 == 0) {
      return;
    }
    *(undefined4 *)(iVar21 + 0x30) = 1;
    *(int *)(iVar21 + 0x4c) = *(int *)(iVar21 + 0x4c) + 1;
  }
  iVar2 = *(int *)(iVar21 + 0x44);
  if (iVar2 == 1) {
    iVar2 = *(int *)(iVar21 + 0x48);
  }
  else {
    if (iVar2 == 2) {
      (**(code **)(*(int *)(param_1 + 0x1b0) + 4))
                (param_1,*(undefined4 *)(iVar21 + (*(int *)(iVar21 + 0x40) + 0xe) * 4),iVar21 + 0x34
                 ,*(undefined4 *)(iVar21 + 0x48),param_2,param_3,param_4);
      if (*(uint *)(iVar21 + 0x34) < *(uint *)(iVar21 + 0x48)) {
        return;
      }
      *(undefined4 *)(iVar21 + 0x44) = 0;
      if (param_4 <= *param_3) {
        return;
      }
    }
    else if (iVar2 != 0) {
      return;
    }
    iVar3 = *(int *)(param_1 + 0x140);
    iVar13 = *(int *)(param_1 + 0x13c);
    *(undefined4 *)(iVar21 + 0x34) = 0;
    iVar2 = iVar13 + -1;
    *(int *)(iVar21 + 0x48) = iVar2;
    if (*(int *)(iVar21 + 0x4c) == iVar3) {
      iVar14 = *(int *)(param_1 + 0x24);
      iVar3 = *(int *)(param_1 + 0x1a8);
      iVar10 = *(int *)(param_1 + 0xd8);
      if (0 < iVar14) {
        iVar2 = 0;
        piVar17 = *(int **)(iVar3 + (*(int *)(iVar3 + 0x40) + 0xe) * 4);
        piVar15 = piVar17;
        do {
          iVar4 = *(int *)(iVar10 + 0x24) * *(int *)(iVar10 + 0xc);
          uVar6 = FUN_0004e700(iVar4,iVar13);
          FUN_0004e6e4(*(undefined4 *)(iVar10 + 0x2c),iVar4);
          if (extraout_r1 != 0) {
            iVar4 = extraout_r1;
          }
          if (iVar2 == 0) {
            iVar8 = FUN_0004e700(iVar4 + -1,uVar6);
            *(int *)(iVar3 + 0x48) = iVar8 + 1;
          }
          uVar7 = uVar6 * 2;
          piVar27 = piVar15 + 1;
          iVar8 = *piVar15;
          if (0 < (int)uVar7) {
            iVar32 = iVar4 + 0x3fffffff;
            iVar18 = iVar4 * 4;
            iVar11 = (uVar7 + iVar4) * 4;
            iVar29 = iVar32 * 4;
            bVar33 = SBORROW4(iVar29,iVar11);
            iVar22 = iVar29 + (uVar7 + iVar4) * -4;
            if (iVar29 < iVar11) {
              bVar33 = SBORROW4(iVar18,iVar29 + 4);
              iVar22 = iVar18 - (iVar29 + 4);
            }
            if (uVar7 - 1 < 8 || iVar22 < 0 != bVar33) {
              puVar25 = (undefined4 *)(iVar18 + iVar8);
              do {
                puVar24 = puVar25 + 1;
                *puVar25 = *(undefined4 *)(iVar8 + iVar29);
                puVar25 = puVar24;
              } while ((undefined4 *)(iVar8 + iVar11) != puVar24);
            }
            else {
              uVar9 = *(undefined4 *)(iVar8 + iVar32 * 4);
              puVar19 = (undefined8 *)(iVar18 + iVar8);
              puVar31 = puVar19 + (uVar6 & 0x7ffffffe);
              uVar1 = CONCAT44(uVar9,uVar9);
              do {
                *puVar19 = uVar1;
                puVar19[1] = uVar1;
                puVar19 = puVar19 + 2;
              } while (puVar19 != puVar31);
              uVar20 = uVar7 & 0xfffffffc;
              if ((uVar6 & 1) != 0) {
                uVar9 = *(undefined4 *)(iVar8 + iVar32 * 4);
                *(undefined4 *)(iVar8 + (iVar4 + uVar20) * 4) = uVar9;
                if ((int)(uVar20 + 1) < (int)uVar7) {
                  *(undefined4 *)(iVar8 + (uVar20 + 1 + iVar4) * 4) = uVar9;
                  if ((int)(uVar20 + 2) < (int)uVar7) {
                    *(undefined4 *)(iVar8 + (uVar20 + 2 + iVar4) * 4) =
                         *(undefined4 *)(iVar8 + iVar32 * 4);
                  }
                }
              }
            }
          }
          iVar2 = iVar2 + 1;
          iVar10 = iVar10 + 0x54;
          piVar15 = piVar27;
        } while (piVar27 != piVar17 + iVar14);
        iVar2 = *(int *)(iVar21 + 0x48);
      }
    }
    *(undefined4 *)(iVar21 + 0x44) = 1;
  }
  local_40 = iVar21 + 0x34;
  (**(code **)(*(int *)(param_1 + 0x1b0) + 4))
            (param_1,*(undefined4 *)(iVar21 + (*(int *)(iVar21 + 0x40) + 0xe) * 4),local_40,iVar2,
             param_2,param_3,param_4);
  if (*(uint *)(iVar21 + 0x34) < *(uint *)(iVar21 + 0x48)) {
    return;
  }
  if (*(int *)(iVar21 + 0x4c) == 1) {
    iVar2 = *(int *)(param_1 + 0x24);
    iVar13 = *(int *)(param_1 + 0x13c);
    iVar3 = *(int *)(param_1 + 0xd8);
    if (iVar2 < 1) {
      iVar10 = iVar13 + 1;
      iVar14 = iVar13 + 2;
    }
    else {
      piVar27 = *(int **)(*(int *)(param_1 + 0x1a8) + 0x38);
      iVar10 = iVar13 + 1;
      piVar15 = (int *)(*(int *)(*(int *)(param_1 + 0x1a8) + 0x3c) + -4);
      iVar14 = iVar13 + 2;
      piVar17 = piVar27;
      do {
        iVar4 = FUN_0004e700(*(int *)(iVar3 + 0x24) * *(int *)(iVar3 + 0xc),iVar13);
        piVar28 = piVar17 + 1;
        iVar22 = *piVar17;
        piVar15 = piVar15 + 1;
        iVar8 = *piVar15;
        if (0 < iVar4) {
          puVar30 = (undefined4 *)(iVar8 + -4);
          puVar25 = (undefined4 *)(iVar22 + (iVar4 + 1) * -4);
          puVar24 = (undefined4 *)(iVar8 + (iVar4 + 1) * -4);
          iVar11 = iVar10 * iVar4 * 4;
          iVar4 = (iVar4 + iVar10 * iVar4) * 4;
          puVar5 = (undefined4 *)(iVar22 + iVar4);
          puVar12 = (undefined4 *)(iVar11 + iVar8);
          puVar16 = (undefined4 *)(iVar4 + iVar8);
          puVar23 = (undefined4 *)(iVar22 + iVar11);
          puVar26 = (undefined4 *)(iVar22 + -4);
          do {
            puVar25 = puVar25 + 1;
            *puVar25 = *puVar23;
            puVar24 = puVar24 + 1;
            *puVar24 = *puVar12;
            puVar26 = puVar26 + 1;
            *puVar5 = *puVar26;
            puVar30 = puVar30 + 1;
            *puVar16 = *puVar30;
            puVar5 = puVar5 + 1;
            puVar12 = puVar12 + 1;
            puVar16 = puVar16 + 1;
            puVar23 = puVar23 + 1;
          } while ((undefined4 *)(iVar22 + -4) != puVar25);
        }
        iVar3 = iVar3 + 0x54;
        piVar17 = piVar28;
      } while (piVar28 != piVar27 + iVar2);
    }
  }
  else {
    iVar10 = *(int *)(param_1 + 0x13c) + 1;
    iVar14 = *(int *)(param_1 + 0x13c) + 2;
  }
  *(int *)(iVar21 + 0x34) = iVar10;
  *(int *)(iVar21 + 0x48) = iVar14;
  *(undefined4 *)(iVar21 + 0x30) = 0;
  *(uint *)(iVar21 + 0x40) = *(uint *)(iVar21 + 0x40) ^ 1;
  *(undefined4 *)(iVar21 + 0x44) = 2;
  return;
}
