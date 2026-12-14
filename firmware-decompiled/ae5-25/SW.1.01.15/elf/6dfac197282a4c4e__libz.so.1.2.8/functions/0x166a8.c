// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00015ed8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000166a8
// 地址：0x166a8
// 组件：libz.so.1.2.8
// 反编译器：Ghidra 12.2

void FUN_000166a8(int param_1,int *param_2)

{
  byte bVar1;
  byte bVar2;
  ushort *puVar3;
  uint uVar4;
  int iVar5;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  short *psVar6;
  ushort uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  undefined2 *puVar13;
  undefined2 *puVar15;
  undefined2 *puVar14;
  int *piVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int local_6c;
  int local_68;
  ushort auStack_48 [18];

  iVar5 = *param_2;
  iVar11 = *(int *)param_2[2];
  iVar19 = ((int *)param_2[2])[3];
  *(undefined4 *)(param_1 + 0x1450) = 0;
  *(undefined4 *)(param_1 + 0x1454) = 0x23d;
  local_6c = -1;
  for (iVar8 = 0; iVar8 < iVar19; iVar8 = iVar8 + 1) {
    if (*(short *)(iVar5 + iVar8 * 4) == 0) {
      *(undefined2 *)(iVar5 + 2 + iVar8 * 4) = 0;
    }
    else {
      iVar20 = *(int *)(param_1 + 0x1450);
      *(int *)(param_1 + 0x1450) = iVar20 + 1;
      *(int *)(param_1 + iVar20 * 4 + 0xb60) = iVar8;
      *(undefined1 *)(param_1 + 0x1458 + iVar8) = 0;
      local_6c = iVar8;
    }
  }
  piVar16 = (int *)(param_1 + 0x1450);
  while (iVar8 = *piVar16, iVar8 < 2) {
    iVar20 = local_6c;
    if (local_6c < 2) {
      iVar20 = local_6c + 1;
    }
    if (1 < local_6c) {
      iVar20 = 0;
    }
    *piVar16 = iVar8 + 1;
    if (local_6c < 2) {
      local_6c = iVar20;
    }
    *(int *)(param_1 + iVar8 * 4 + 0xb60) = iVar20;
    *(undefined2 *)(iVar5 + iVar20 * 4) = 1;
    *(undefined1 *)(iVar20 + param_1 + 0x1458) = 0;
    *(int *)(param_1 + 0x16a8) = *(int *)(param_1 + 0x16a8) + -1;
    if (iVar11 != 0) {
      *(int *)(param_1 + 0x16ac) =
           *(int *)(param_1 + 0x16ac) - (uint)*(ushort *)(iVar20 * 4 + iVar11 + 2);
    }
  }
  iVar8 = iVar8 >> 1;
  param_2[1] = local_6c;
  do {
    FUN_00015ed8(param_1,iVar5,iVar8);
    iVar8 = iVar8 + -1;
    iVar5 = extraout_r1;
  } while (iVar8 != 0);
  while( true ) {
    iVar8 = *piVar16;
    iVar20 = *(int *)(param_1 + 0xb60);
    *piVar16 = iVar8 + -1;
    *(undefined4 *)(param_1 + 0xb60) = *(undefined4 *)(param_1 + iVar8 * 4 + 0xb5c);
    FUN_00015ed8(param_1,iVar5,1);
    iVar8 = *(int *)(param_1 + 0x1454);
    iVar11 = *(int *)(param_1 + 0xb60);
    iVar5 = param_1 + iVar8 * 4;
    *(int *)(iVar5 + 0xb58) = iVar20;
    *(int *)(param_1 + 0x1454) = iVar8 + -2;
    *(int *)(iVar5 + 0xb54) = iVar11;
    *(short *)(extraout_r1_00 + iVar19 * 4) =
         *(short *)(extraout_r1_00 + iVar20 * 4) + *(short *)(extraout_r1_00 + iVar11 * 4);
    bVar1 = *(byte *)(iVar20 + param_1 + 0x1458);
    bVar2 = *(byte *)(iVar11 + param_1 + 0x1458);
    if (bVar1 < bVar2) {
      bVar1 = bVar2;
    }
    *(byte *)(param_1 + 0x1458 + iVar19) = bVar1 + 1;
    *(short *)(extraout_r1_00 + iVar11 * 4 + 2) = (short)iVar19;
    *(short *)(extraout_r1_00 + iVar20 * 4 + 2) = (short)iVar19;
    *(int *)(param_1 + 0xb60) = iVar19;
    FUN_00015ed8(param_1,extraout_r1_00,1);
    if (*piVar16 < 2) break;
    iVar5 = extraout_r1_01;
    iVar19 = iVar19 + 1;
  }
  iVar22 = *(int *)(param_1 + 0x1454);
  *(int *)(param_1 + 0x1454) = iVar22 + -1;
  iVar19 = *(int *)(param_1 + 0xb60);
  *(int *)(param_1 + iVar22 * 4 + 0xb58) = iVar19;
  iVar5 = *param_2;
  iVar8 = param_2[1];
  piVar16 = (int *)param_2[2];
  iVar11 = *piVar16;
  iVar20 = piVar16[1];
  iVar12 = piVar16[2];
  uVar9 = piVar16[4];
  puVar13 = (undefined2 *)(param_1 + 0xb3c);
  puVar14 = puVar13;
  do {
    puVar15 = puVar14 + 1;
    *puVar14 = 0;
    puVar14 = puVar15;
  } while (puVar15 != (undefined2 *)(param_1 + 0xb5c));
  *(undefined2 *)(iVar5 + iVar19 * 4 + 2) = 0;
  local_68 = 0;
  for (iVar19 = iVar22; iVar19 < 0x23d; iVar19 = iVar19 + 1) {
    iVar18 = *(int *)(param_1 + 0xb5c + iVar19 * 4);
    iVar21 = iVar5 + iVar18 * 4;
    uVar17 = *(ushort *)(iVar5 + (uint)*(ushort *)(iVar21 + 2) * 4 + 2) + 1;
    if ((int)uVar9 < (int)uVar17) {
      local_68 = local_68 + 1;
      uVar17 = uVar9;
    }
    *(short *)(iVar21 + 2) = (short)uVar17;
    if (iVar18 <= iVar8) {
      iVar21 = param_1 + uVar17 * 2;
      *(short *)(iVar21 + 0xb3c) = *(short *)(iVar21 + 0xb3c) + 1;
      if (iVar18 < iVar12) {
        iVar21 = 0;
      }
      else {
        iVar21 = *(int *)(iVar20 + (iVar18 - iVar12) * 4);
      }
      uVar10 = (uint)*(ushort *)(iVar5 + iVar18 * 4);
      *(int *)(param_1 + 0x16a8) = uVar10 * (uVar17 + iVar21) + *(int *)(param_1 + 0x16a8);
      if (iVar11 != 0) {
        *(int *)(param_1 + 0x16ac) =
             uVar10 * (iVar21 + (uint)*(ushort *)(iVar18 * 4 + iVar11 + 2)) +
             *(int *)(param_1 + 0x16ac);
      }
    }
  }
  if (iVar22 < 0x23d) {
    iVar22 = 0x23d;
  }
  if (local_68 != 0) {
    iVar19 = param_1 + uVar9 * 2;
    uVar17 = uVar9;
    do {
      do {
        uVar17 = uVar17 - 1;
      } while (puVar13[uVar17] == 0);
      iVar11 = param_1 + uVar17 * 2;
      *(short *)(iVar11 + 0xb3c) = puVar13[uVar17] + -1;
      *(short *)(iVar11 + 0xb3e) = *(short *)(iVar11 + 0xb3e) + 2;
      *(short *)(iVar19 + 0xb3c) = *(short *)(iVar19 + 0xb3c) + -1;
      local_68 = local_68 + -2;
      uVar17 = uVar9;
    } while (0 < local_68);
    for (; uVar9 != 0; uVar9 = uVar9 - 1) {
      uVar17 = (uint)(ushort)puVar13[uVar9];
      while (uVar17 != 0) {
        iVar22 = iVar22 + -1;
        iVar19 = *(int *)(param_1 + 0xb5c + iVar22 * 4);
        if (iVar19 <= iVar8) {
          iVar11 = iVar5 + iVar19 * 4;
          uVar10 = (uint)*(ushort *)(iVar11 + 2);
          if (uVar9 != uVar10) {
            *(int *)(param_1 + 0x16a8) =
                 (uint)*(ushort *)(iVar5 + iVar19 * 4) * (uVar9 - uVar10) +
                 *(int *)(param_1 + 0x16a8);
            *(short *)(iVar11 + 2) = (short)uVar9;
          }
          uVar17 = uVar17 - 1;
        }
      }
    }
  }
  psVar6 = (short *)(param_1 + 0xb3a);
  puVar3 = auStack_48;
  uVar7 = 0;
  do {
    puVar3 = puVar3 + 1;
    psVar6 = psVar6 + 1;
    uVar7 = (uVar7 + *psVar6) * 2;
    *puVar3 = uVar7;
  } while ((short *)(param_1 + 0xb58) != psVar6);
  for (iVar5 = 0; iVar5 <= local_6c; iVar5 = iVar5 + 1) {
    uVar9 = (uint)*(ushort *)(extraout_r1_01 + 2 + iVar5 * 4);
    if (uVar9 != 0) {
      uVar17 = (uint)auStack_48[uVar9];
      auStack_48[uVar9] = auStack_48[uVar9] + 1;
      uVar10 = 0;
      do {
        uVar9 = uVar9 - 1;
        uVar4 = uVar17 & 1 | uVar10;
        uVar17 = uVar17 >> 1;
        uVar10 = uVar4 << 1;
      } while (uVar9 != 0);
      *(short *)(extraout_r1_01 + iVar5 * 4) = (short)uVar4;
    }
  }
  return;
}
