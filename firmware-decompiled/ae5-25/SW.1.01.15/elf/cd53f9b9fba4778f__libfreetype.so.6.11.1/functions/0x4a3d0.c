// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004a140，操作全局量 LAB_0004a63c，根据条件分支处理，包含循环遍历。
// 名称：FUN_0004a3d0
// 地址：0x4a3d0
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0004a3d0(int *param_1,int *param_2,int *param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  uint uVar22;
  int iVar23;
  int *piVar24;
  int local_6c;
  int local_68;
  int local_64;

  iVar7 = *param_3;
  local_68 = *(int *)(param_4 + 0x44);
  local_64 = param_3[1] * 4;
  *(int *)(param_4 + 0x50) = local_64;
  iVar7 = iVar7 << 2;
  *(int *)(param_4 + 0x4c) = iVar7;
  local_6c = *(int *)(param_4 + 0x40);
  iVar15 = *param_2 << 2;
  *(int *)(param_4 + 0x54) = iVar15;
  iVar21 = param_2[1] * 4;
  *(int *)(param_4 + 0x58) = iVar21;
  iVar13 = *param_1;
  iVar5 = local_64;
  if (iVar21 <= local_64) {
    iVar5 = iVar21;
  }
  *(int *)(param_4 + 0x5c) = iVar13 << 2;
  iVar17 = param_1[1];
  *(int *)(param_4 + 100) = local_6c;
  *(int *)(param_4 + 0x68) = local_68;
  iVar17 = iVar17 * 4;
  *(int *)(param_4 + 0x60) = iVar17;
  if (iVar17 <= iVar5) {
    iVar5 = iVar17;
  }
  if (local_68 <= iVar5) {
    iVar5 = local_68;
  }
  if (iVar5 >> 8 < *(int *)(param_4 + 0x14)) {
    iVar5 = local_64;
    if (local_64 < iVar21) {
      iVar5 = iVar21;
    }
    if (iVar5 < iVar17) {
      iVar5 = iVar17;
    }
    if (iVar5 < local_68) {
      iVar5 = local_68;
    }
    if (*(int *)(param_4 + 0x10) <= iVar5 >> 8) {
      piVar24 = (int *)(param_4 + 0x4c);
      iVar5 = iVar13 << 2;
      do {
        while( true ) {
          iVar8 = local_6c - iVar7;
          uVar22 = local_68 - local_64;
          iVar13 = iVar8;
          if (iVar8 < 0) {
            iVar13 = -iVar8;
          }
          iVar9 = (uVar22 ^ (int)uVar22 >> 0x1f) - ((int)uVar22 >> 0x1f);
          iVar18 = (iVar7 + iVar15) / 2;
          if (iVar9 < iVar13) {
            iVar13 = iVar13 * 0xec + iVar9 * 0x61;
          }
          else {
            iVar13 = iVar13 * 0x61 + iVar9 * 0xec;
          }
          iVar10 = iVar15 - iVar7;
          iVar9 = (local_6c + iVar5) / 2;
          iVar19 = (local_68 + iVar17) / 2;
          iVar6 = (iVar15 + iVar5) / 2;
          iVar16 = (local_64 + iVar21) / 2;
          iVar11 = (iVar21 + iVar17) / 2;
          iVar23 = iVar21 - local_64;
          iVar20 = iVar21 - local_68;
          iVar1 = (iVar18 + iVar6) / 2;
          iVar4 = iVar15 - local_6c;
          iVar14 = (iVar16 + iVar11) / 2;
          iVar12 = iVar10 * uVar22 - iVar23 * iVar8;
          iVar8 = (iVar5 - iVar7) * uVar22 - (iVar17 - local_64) * iVar8;
          iVar15 = (iVar6 + iVar9) / 2;
          iVar21 = (iVar11 + iVar19) / 2;
          iVar6 = (iVar13 >> 8) * 0x2a;
          if (iVar13 >> 8 < 0x8000) break;
LAB_0004a63c:
          iVar7 = (iVar1 + iVar15) / 2;
          piVar24[6] = iVar7;
          piVar24[0xc] = local_6c;
          local_64 = (iVar14 + iVar21) / 2;
          piVar24[7] = local_64;
          piVar24[2] = iVar18;
          piVar24[10] = iVar9;
          piVar24[8] = iVar15;
          piVar24[0xb] = iVar19;
          piVar24[4] = iVar1;
          piVar24[5] = iVar14;
          piVar24[9] = iVar21;
          piVar24[0xd] = local_68;
          piVar24[3] = iVar16;
          piVar24 = piVar24 + 6;
          iVar17 = iVar19;
          iVar5 = iVar9;
        }
        if (iVar12 < 0) {
          iVar12 = -iVar12;
        }
        if (iVar6 < iVar12) goto LAB_0004a63c;
        if (iVar8 < 0) {
          iVar8 = -iVar8;
        }
        if (((iVar6 < iVar8) || (0 < iVar10 * iVar4 + iVar23 * iVar20)) ||
           (0 < (iVar5 - iVar7) * (iVar5 - local_6c) + (iVar17 - local_64) * (iVar17 - local_68)))
        goto LAB_0004a63c;
        FUN_0004a140(param_4,iVar7,local_64);
        if ((int *)(param_4 + 0x4c) == piVar24) {
          return 0;
        }
        iVar7 = piVar24[-6];
        iVar15 = piVar24[-4];
        iVar21 = piVar24[-3];
        piVar2 = piVar24 + -1;
        local_6c = *piVar24;
        local_68 = piVar24[1];
        local_64 = piVar24[-5];
        piVar3 = piVar24 + -2;
        piVar24 = piVar24 + -6;
        iVar17 = *piVar2;
        iVar5 = *piVar3;
      } while( true );
    }
  }
  FUN_0004a140(param_4,iVar7,local_64);
  return 0;
}
