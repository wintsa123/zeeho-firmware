// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000369f0、FUN_0003697c，操作全局量 DAT_000d9a80，根据条件分支处理，包含循环遍历。
// 名称：FUN_00036a78
// 地址：0x36a78
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00036a78(int *param_1)

{
  ushort uVar1;
  byte bVar2;
  ushort uVar3;
  undefined2 uVar4;
  int iVar5;
  int iVar6;
  undefined2 *puVar8;
  undefined2 *puVar7;
  uint uVar9;
  byte bVar10;
  uint uVar11;
  int *piVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  undefined2 *puVar18;
  undefined2 *puVar19;
  uint uVar20;
  int iVar21;
  uint uVar22;
  int iVar23;
  uint uVar24;
  int iVar25;
  int *piVar26;
  int iVar27;
  short *psVar28;
  int local_48;

  iVar17 = DAT_000d9a80;
  iVar5 = *param_1;
  iVar6 = param_1[1];
  iVar21 = param_1[4];
  uVar15 = 0xffffffff;
  *(undefined4 *)(DAT_000d9a80 + 0x47c) = 0;
  *(undefined4 *)(iVar17 + 0x480) = 0x23d;
  for (uVar11 = 0; iVar13 = DAT_000d9a80, (int)uVar11 < iVar21; uVar11 = uVar11 + 1) {
    if (*(short *)(iVar5 + uVar11 * 4) == 0) {
      *(undefined2 *)(iVar5 + 2 + uVar11 * 4) = 0;
    }
    else {
      iVar13 = *(int *)(iVar17 + 0x47c) + 1;
      *(int *)(iVar17 + 0x47c) = iVar13;
      *(short *)(iVar17 + iVar13 * 2) = (short)uVar11;
      *(undefined1 *)(iVar17 + 0x1474 + uVar11) = 0;
      uVar15 = uVar11;
    }
  }
  piVar12 = (int *)(DAT_000d9a80 + 0x1eb0);
  piVar26 = (int *)(DAT_000d9a80 + 0x1eb4);
  while (iVar17 = *(int *)(iVar13 + 0x47c), iVar17 < 2) {
    *(int *)(iVar13 + 0x47c) = iVar17 + 1;
    if ((int)uVar15 < 2) {
      uVar15 = uVar15 + 1;
      uVar11 = uVar15 & 0xffff;
    }
    else {
      uVar11 = 0;
    }
    *(short *)(iVar13 + (iVar17 + 1) * 2) = (short)uVar11;
    *(undefined2 *)(iVar5 + uVar11 * 4) = 1;
    *(undefined1 *)(uVar11 + iVar13 + 0x1474) = 0;
    *piVar12 = *piVar12 + -1;
    if (iVar6 != 0) {
      *piVar26 = *piVar26 - (uint)*(ushort *)(uVar11 * 4 + iVar6 + 2);
    }
  }
  iVar17 = iVar17 >> 1;
  param_1[6] = uVar15;
  do {
    iVar5 = FUN_000369f0(iVar5,iVar17);
    iVar17 = iVar17 + -1;
  } while (iVar17 != 0);
  do {
    uVar3 = *(ushort *)(iVar13 + 2);
    uVar24 = (uint)uVar3;
    uVar4 = *(undefined2 *)(iVar13 + *(int *)(iVar13 + 0x47c) * 2);
    *(int *)(iVar13 + 0x47c) = *(int *)(iVar13 + 0x47c) + -1;
    *(undefined2 *)(iVar13 + 2) = uVar4;
    iVar17 = FUN_000369f0(iVar5,1);
    iVar6 = *(int *)(iVar13 + 0x480);
    uVar1 = *(ushort *)(iVar13 + 2);
    uVar11 = (uint)uVar1;
    iVar5 = iVar13 + iVar6 * 2;
    *(ushort *)(iVar5 + -2) = uVar3;
    *(int *)(iVar13 + 0x480) = iVar6 + -2;
    *(ushort *)(iVar5 + -4) = uVar1;
    *(short *)(iVar17 + iVar21 * 4) =
         *(short *)(iVar17 + uVar24 * 4) + *(short *)(iVar17 + uVar11 * 4);
    bVar10 = *(byte *)(uVar11 + iVar13 + 0x1474);
    bVar2 = *(byte *)(uVar24 + iVar13 + 0x1474);
    if (bVar10 < bVar2) {
      bVar10 = bVar2;
    }
    *(byte *)(iVar13 + 0x1474 + iVar21) = bVar10 + 1;
    uVar4 = (undefined2)iVar21;
    *(undefined2 *)(iVar17 + uVar11 * 4 + 2) = uVar4;
    *(undefined2 *)(iVar17 + uVar24 * 4 + 2) = uVar4;
    iVar21 = iVar21 + 1;
    *(undefined2 *)(iVar13 + 2) = uVar4;
    iVar5 = FUN_000369f0(iVar17,1);
  } while (1 < *(int *)(iVar13 + 0x47c));
  iVar17 = *(int *)(iVar13 + 0x480) + -1;
  *(int *)(iVar13 + 0x480) = iVar17;
  *(undefined2 *)(iVar13 + iVar17 * 2) = *(undefined2 *)(iVar13 + 2);
  iVar17 = DAT_000d9a80;
  iVar6 = param_1[2];
  iVar16 = *param_1;
  iVar21 = param_1[3];
  uVar11 = param_1[5];
  iVar13 = param_1[6];
  iVar14 = param_1[1];
  puVar18 = (undefined2 *)(DAT_000d9a80 + 0x1474);
  puVar19 = (undefined2 *)(DAT_000d9a80 + 0x1454);
  puVar7 = puVar19;
  do {
    puVar8 = puVar7 + 1;
    *puVar7 = 0;
    puVar7 = puVar8;
  } while (puVar18 != puVar8);
  iVar27 = *(int *)(iVar17 + 0x480);
  *(undefined2 *)(iVar16 + (uint)*(ushort *)(iVar17 + iVar27 * 2) * 4 + 2) = 0;
  local_48 = 0;
  for (iVar25 = iVar27 + 1; iVar25 < 0x23d; iVar25 = iVar25 + 1) {
    uVar20 = (uint)*(ushort *)(iVar17 + iVar25 * 2);
    iVar23 = iVar16 + uVar20 * 4;
    uVar24 = *(ushort *)(iVar16 + (uint)*(ushort *)(iVar23 + 2) * 4 + 2) + 1;
    if ((int)uVar11 < (int)uVar24) {
      local_48 = local_48 + 1;
      uVar24 = uVar11;
    }
    *(short *)(iVar23 + 2) = (short)uVar24;
    if ((int)uVar20 <= iVar13) {
      iVar23 = iVar17 + uVar24 * 2;
      *(short *)(iVar23 + 0x1454) = *(short *)(iVar23 + 0x1454) + 1;
      if ((int)uVar20 < iVar21) {
        uVar9 = 0;
        iVar23 = iVar21;
      }
      else {
        uVar9 = uVar20 - iVar21;
        iVar23 = iVar6;
      }
      uVar22 = (uint)*(ushort *)(iVar16 + uVar20 * 4);
      if (iVar21 <= (int)uVar20) {
        uVar9 = (uint)*(byte *)(iVar23 + uVar9);
      }
      *(int *)(iVar17 + 0x1eb0) = uVar22 * (uVar24 + uVar9) + *(int *)(iVar17 + 0x1eb0);
      if (iVar14 != 0) {
        *(int *)(iVar17 + 0x1eb4) =
             uVar22 * (uVar9 + *(ushort *)(uVar20 * 4 + iVar14 + 2)) + *(int *)(iVar17 + 0x1eb4);
      }
    }
  }
  iVar6 = 0x23c - iVar27;
  if (0x23c < iVar27) {
    iVar6 = 0;
  }
  iVar6 = iVar27 + 1 + iVar6;
  if (local_48 != 0) {
    psVar28 = (short *)(iVar17 + uVar11 * 2 + 0x1454);
    uVar24 = uVar11;
    do {
      do {
        uVar24 = uVar24 - 1;
      } while (puVar19[uVar24] == 0);
      iVar21 = iVar17 + uVar24 * 2;
      *(short *)(iVar21 + 0x1454) = puVar19[uVar24] + -1;
      *(short *)(iVar21 + 0x1456) = *(short *)(iVar21 + 0x1456) + 2;
      *psVar28 = *psVar28 + -1;
      local_48 = local_48 + -2;
      uVar24 = uVar11;
    } while (0 < local_48);
    for (; uVar11 != 0; uVar11 = uVar11 - 1) {
      uVar24 = (uint)(ushort)puVar19[uVar11];
      while (uVar24 != 0) {
        iVar6 = iVar6 + -1;
        uVar20 = (uint)*(ushort *)(iVar17 + iVar6 * 2);
        if ((int)uVar20 <= iVar13) {
          iVar21 = iVar16 + uVar20 * 4;
          uVar9 = (uint)*(ushort *)(iVar21 + 2);
          if (uVar9 != uVar11) {
            *(int *)(iVar17 + 0x1eb0) =
                 (uint)*(ushort *)(iVar16 + uVar20 * 4) * (uVar11 - uVar9) +
                 *(int *)(iVar17 + 0x1eb0);
            *(short *)(iVar21 + 2) = (short)uVar11;
          }
          uVar24 = uVar24 - 1;
        }
      }
    }
  }
  FUN_0003697c(iVar5,uVar15);
  return;
}
