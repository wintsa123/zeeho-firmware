// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007cfe0，操作全局量 LAB_0006fd82，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_0006fc9c
// 地址：0x6fc9c
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

undefined4 FUN_0006fc9c(int param_1,int *param_2,int param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined2 uVar5;
  undefined1 uVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  undefined1 *puVar13;
  undefined4 *puVar14;
  undefined2 *puVar15;
  int iVar16;
  undefined2 *puVar17;
  undefined1 *puVar18;
  undefined4 *puVar19;
  int iVar20;
  undefined1 *puVar21;
  int *piVar22;
  int iVar23;
  undefined4 uVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  undefined4 uVar28;
  int iVar29;
  uint uVar30;
  int local_5c;
  int *local_58;
  undefined1 *local_54;
  int local_50;
  uint local_4c;
  int *local_48;
  undefined4 *local_44;

  piVar22 = (int *)param_2[1];
  iVar26 = *piVar22;
  if (iVar26 == 0) {
    return 0;
  }
  iVar16 = *(int *)(param_1 + 0x2c);
  uVar10 = 0;
  iVar12 = *param_2;
  uVar30 = 0;
  local_4c = 0;
  local_48 = (int *)(iVar12 + -4);
  local_44 = (undefined4 *)(iVar16 + 0xc);
  piVar9 = piVar22;
  do {
    local_58 = piVar9 + 1;
    uVar24 = *local_44;
    iVar23 = -piVar22[0x12] >> (uVar30 & 0xff);
    iVar7 = -iVar23;
    iVar25 = -piVar22[0x11] >> (uVar10 & 0xff);
    iVar20 = *(int *)(iVar12 + 0x48);
    iVar8 = -iVar25;
    iVar29 = param_3 * iVar7;
    iVar11 = FUN_0007cfe0(iVar29,param_4);
    iVar29 = FUN_0007cfe0(iVar29 - iVar23,param_4);
    local_50 = local_48[1];
    iVar27 = piVar9[8];
    iVar23 = local_48[9];
    if (*(int *)(iVar16 + 0x20) << 0x1f < 0) {
      local_50 = iVar23 * ((iVar20 >> (uVar30 & 0xff)) + -1) + local_50;
      iVar23 = -iVar23;
    }
    local_5c = iVar27;
    iVar20 = iVar11;
    if (*(int *)(iVar16 + 0x20) << 0x1e < 0) {
      local_5c = -iVar27;
      iVar20 = (iVar7 - iVar11) + -1;
    }
    local_54 = (undefined1 *)(iVar27 * iVar20 + iVar26);
    switch(uVar24) {
    case 1:
      if ((iVar11 < iVar29) && (iVar25 < 0)) {
        do {
          puVar13 = (undefined1 *)(local_50 + iVar11);
          puVar18 = local_54 + -1;
          do {
            uVar1 = *puVar13;
            puVar21 = puVar18 + (2 - (int)local_54);
            puVar13 = puVar13 + iVar23;
            puVar18 = puVar18 + 1;
            *puVar18 = uVar1;
          } while (-(int)puVar21 != iVar25 && (int)puVar21 <= iVar8);
          iVar11 = iVar11 + 1;
          local_54 = local_54 + local_5c;
        } while (iVar29 != iVar11);
      }
      break;
    case 2:
      if ((iVar11 < iVar29) && (iVar25 < 0)) {
        iVar11 = iVar11 << 1;
        do {
          puVar17 = (undefined2 *)(local_50 + iVar11);
          puVar15 = (undefined2 *)(local_54 + -2);
          iVar26 = 0;
          do {
            uVar5 = *puVar17;
            iVar26 = iVar26 + 1;
            puVar17 = (undefined2 *)((int)puVar17 + iVar23);
            puVar15 = puVar15 + 1;
            *puVar15 = uVar5;
          } while (-iVar26 != iVar25 && iVar26 <= iVar8);
          iVar11 = iVar11 + 2;
          local_54 = local_54 + local_5c;
        } while (iVar29 * 2 != iVar11);
      }
      break;
    case 3:
      if ((iVar11 < iVar29) && (iVar25 < 0)) {
        iVar11 = iVar11 * 3;
        do {
          puVar13 = (undefined1 *)(local_50 + iVar11);
          iVar26 = 0;
          puVar18 = local_54;
          do {
            uVar1 = puVar13[1];
            iVar26 = iVar26 + 1;
            uVar2 = *puVar13;
            puVar21 = puVar13 + 2;
            puVar13 = puVar13 + iVar23;
            puVar18[2] = *puVar21;
            puVar18[1] = uVar1;
            *puVar18 = uVar2;
            puVar18 = puVar18 + 3;
          } while (-iVar26 != iVar25 && iVar26 <= iVar8);
          iVar11 = iVar11 + 3;
          local_54 = local_54 + local_5c;
        } while (iVar29 * 3 != iVar11);
      }
      break;
    case 4:
      if ((iVar11 < iVar29) && (iVar25 < 0)) {
        iVar11 = iVar11 << 2;
        do {
          puVar19 = (undefined4 *)(local_50 + iVar11);
          puVar14 = (undefined4 *)(local_54 + -4);
          iVar26 = 0;
          do {
            uVar24 = *puVar19;
            iVar26 = iVar26 + 1;
            puVar19 = (undefined4 *)((int)puVar19 + iVar23);
            puVar14 = puVar14 + 1;
            *puVar14 = uVar24;
          } while (-iVar26 != iVar25 && iVar26 <= iVar8);
          iVar11 = iVar11 + 4;
          local_54 = local_54 + local_5c;
        } while (iVar29 * 4 != iVar11);
      }
      break;
    case 6:
      if ((iVar29 <= iVar11) || (-1 < iVar25)) break;
      iVar11 = iVar11 * 6;
      do {
        iVar26 = 0;
        puVar13 = (undefined1 *)(local_50 + iVar11);
        puVar18 = local_54;
        do {
          uVar1 = *puVar13;
          uVar2 = puVar13[1];
          uVar6 = puVar13[3];
          uVar3 = puVar13[2];
          uVar4 = puVar13[4];
          iVar26 = iVar26 + 1;
          puVar18[5] = puVar13[5];
          puVar18[4] = uVar4;
          puVar18[1] = uVar2;
          puVar13 = puVar13 + iVar23;
          puVar18[3] = uVar6;
          puVar18[2] = uVar3;
          *puVar18 = uVar1;
          puVar18 = puVar18 + 6;
        } while (-iVar26 != iVar25 && iVar26 <= iVar8);
        iVar11 = iVar11 + 6;
        local_54 = local_54 + local_5c;
      } while (iVar29 * 6 != iVar11);
      iVar26 = *local_58;
      if (iVar26 == 0) {
        return 0;
      }
      goto LAB_0006fd82;
    case 8:
      if ((iVar11 < iVar29) && (iVar25 < 0)) {
        iVar11 = iVar11 << 3;
        do {
          puVar19 = (undefined4 *)(local_50 + iVar11);
          iVar26 = 0;
          puVar14 = (undefined4 *)(local_54 + -8);
          do {
            uVar24 = *puVar19;
            uVar28 = puVar19[1];
            iVar26 = iVar26 + 1;
            puVar19 = (undefined4 *)((int)puVar19 + iVar23);
            puVar14[2] = uVar24;
            puVar14[3] = uVar28;
            puVar14 = puVar14 + 2;
          } while (-iVar26 != iVar25 && iVar26 <= iVar8);
          iVar11 = iVar11 + 8;
          local_54 = local_54 + local_5c;
        } while (iVar29 * 8 != iVar11);
      }
    }
    iVar26 = *local_58;
    if (iVar26 == 0) {
      return 0;
    }
LAB_0006fd82:
    if (local_4c < 2) {
      uVar30 = *(uint *)(iVar16 + 8);
      uVar10 = *(uint *)(iVar16 + 4);
    }
    else {
      uVar10 = 0;
      uVar30 = uVar10;
    }
    local_4c = local_4c + 1;
    local_48 = local_48 + 1;
    local_44 = local_44 + 1;
    piVar9 = local_58;
  } while( true );
}
