// 功能：内部函数：作为内部辅助例程执行数据处理；调用 SUB168，操作全局量 DAT_00050900、DAT_00050958，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003ad14
// 地址：0x3ad14
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

void FUN_0003ad14(int param_1,uint param_2,uint param_3,uint param_4)

{
  undefined1 auVar1 [16];
  byte bVar2;
  byte bVar3;
  byte bVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  byte *pbVar10;
  byte *pbVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  uint *puVar16;
  byte *pbVar17;
  undefined1 *puVar18;
  byte *pbVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  int iVar34;
  int *piVar35;
  int iVar36;
  int iVar37;
  int iVar38;
  int iVar39;
  int iVar40;
  int iVar41;
  int iVar42;
  byte *local_61c;
  byte *local_618;
  byte *local_604;
  byte abStack_5a8 [160];
  byte abStack_508 [220];
  int iStack_42c;
  uint local_428 [32];
  undefined1 auStack_3a8 [384];
  uint auStack_228 [129];

  iVar12 = ((int)param_2 >> 2) * 0x20;
  iVar8 = iVar12 + 4;
  iVar12 = iVar12 + 0x1c;
  iVar32 = ((int)param_3 >> 3) * 0x20;
  iVar22 = ((int)param_4 >> 2) * 0x20;
  iVar20 = *(int *)(param_1 + 0x84);
  iVar6 = iVar32 + 2;
  iVar24 = iVar22 + 4;
  iVar13 = *(int *)(*(int *)(param_1 + 0x1cc) + 0x18);
  iVar32 = iVar32 + 0x1e;
  iVar22 = iVar22 + 0x1c;
  if (iVar20 < 1) {
    iVar12 = 0;
  }
  else {
    piVar5 = &iStack_42c;
    iVar25 = *(int *)(param_1 + 0x2c) * 4;
    piVar35 = *(int **)(param_1 + 0x88);
    iVar9 = *piVar35;
    local_61c = (byte *)(piVar35[1] + -1);
    pbVar10 = (byte *)(iVar9 + -1);
    local_618 = (byte *)(piVar35[2] + -1);
    iVar7 = 0x7fffffff;
    iVar30 = *(int *)(&DAT_00050900 + *(int *)(&DAT_00050958 + iVar25) * 4);
    iVar40 = *(int *)(&DAT_00050900 + *(int *)(&DAT_000509a0 + iVar25) * 4);
    piVar35 = piVar5;
    do {
      pbVar10 = pbVar10 + 1;
      uVar15 = (uint)*pbVar10;
      if ((int)uVar15 < iVar8) {
        iVar21 = *(int *)(&DAT_00050910 + iVar25);
        iVar14 = iVar12;
        iVar34 = iVar8;
LAB_0003ae1c:
        iVar34 = *(int *)(&DAT_00050900 + iVar21 * 4) * (uVar15 - iVar34);
        iVar14 = *(int *)(&DAT_00050900 + iVar21 * 4) * (uVar15 - iVar14);
        iVar34 = iVar34 * iVar34;
        iVar14 = iVar14 * iVar14;
      }
      else {
        if (iVar12 < (int)uVar15) {
          iVar21 = *(int *)(&DAT_00050910 + iVar25);
          iVar14 = iVar8;
          iVar34 = iVar12;
          goto LAB_0003ae1c;
        }
        if (iVar8 + iVar12 >> 1 < (int)uVar15) {
          iVar34 = 0;
          iVar14 = *(int *)(&DAT_00050900 + *(int *)(&DAT_00050910 + iVar25) * 4) * (uVar15 - iVar8)
          ;
          iVar14 = iVar14 * iVar14;
        }
        else {
          iVar34 = 0;
          iVar14 = *(int *)(&DAT_00050900 + *(int *)(&DAT_00050910 + iVar25) * 4) *
                   (uVar15 - iVar12);
          iVar14 = iVar14 * iVar14;
        }
      }
      local_61c = local_61c + 1;
      uVar15 = (uint)*local_61c;
      if ((int)uVar15 < iVar6) {
        iVar36 = iVar30 * (uVar15 - iVar6);
        iVar21 = iVar30 * (uVar15 - iVar32);
        iVar34 = iVar36 * iVar36 + iVar34;
        iVar14 = iVar21 * iVar21 + iVar14;
      }
      else if (iVar32 < (int)uVar15) {
        iVar36 = iVar30 * (uVar15 - iVar32);
        iVar21 = iVar30 * (uVar15 - iVar6);
        iVar34 = iVar36 * iVar36 + iVar34;
        iVar14 = iVar21 * iVar21 + iVar14;
      }
      else {
        iVar21 = iVar6;
        if ((int)uVar15 <= iVar6 + iVar32 >> 1) {
          iVar21 = iVar32;
        }
        iVar21 = iVar30 * (uVar15 - iVar21);
        iVar14 = iVar21 * iVar21 + iVar14;
      }
      local_618 = local_618 + 1;
      uVar15 = (uint)*local_618;
      if ((int)uVar15 < iVar24) {
        iVar36 = iVar40 * (uVar15 - iVar24);
        iVar21 = iVar40 * (uVar15 - iVar22);
        iVar34 = iVar36 * iVar36 + iVar34;
        iVar14 = iVar21 * iVar21 + iVar14;
      }
      else if (iVar22 < (int)uVar15) {
        iVar36 = iVar40 * (uVar15 - iVar22);
        iVar21 = iVar40 * (uVar15 - iVar24);
        iVar34 = iVar36 * iVar36 + iVar34;
        iVar14 = iVar21 * iVar21 + iVar14;
      }
      else {
        iVar21 = iVar24;
        if ((int)uVar15 <= iVar24 + iVar22 >> 1) {
          iVar21 = iVar22;
        }
        iVar21 = iVar40 * (uVar15 - iVar21);
        iVar14 = iVar21 * iVar21 + iVar14;
      }
      if (iVar14 <= iVar7) {
        iVar7 = iVar14;
      }
      piVar35 = piVar35 + 1;
      *piVar35 = iVar34;
    } while ((byte *)(iVar9 + iVar20 + -1) != pbVar10);
    iVar12 = 0;
    iVar22 = 0;
    do {
      piVar5 = piVar5 + 1;
      if (*piVar5 <= iVar7) {
        abStack_5a8[iVar12 + 0x80] = (byte)iVar22;
        iVar12 = iVar12 + 1;
      }
      iVar22 = iVar22 + 1;
    } while (iVar20 != iVar22);
  }
  auVar1._8_8_ = SUB168((undefined1  [16])0x0,8);
  auVar1._0_8_ = 0x8000000080000000;
  auVar1 = auVar1 << 0x40 | auVar1;
  puVar16 = local_428;
  do {
    *puVar16 = ~*(uint *)auVar1;
    puVar16[1] = ~*(uint *)(auVar1 + (undefined1  [16])0x4);
    puVar16[2] = ~*(uint *)(auVar1 + (undefined1  [16])0x8);
    puVar16[3] = ~*(uint *)(auVar1 + (undefined1  [16])0xc);
    puVar16 = puVar16 + 4;
  } while (puVar16 != auStack_228);
  if (iVar12 != 0) {
    pbVar10 = abStack_5a8 + 0x80;
    iVar20 = *(int *)(param_1 + 0x2c) * 4;
    piVar5 = *(int **)(param_1 + 0x88);
    iVar30 = *(int *)(&DAT_00050900 + *(int *)(&DAT_00050958 + iVar20) * 4);
    iVar9 = *(int *)(&DAT_00050900 + *(int *)(&DAT_00050910 + iVar20) * 4);
    iVar32 = *(int *)(&DAT_00050900 + *(int *)(&DAT_000509a0 + iVar20) * 4);
    iVar22 = *piVar5;
    iVar25 = piVar5[1];
    iVar20 = piVar5[2];
    iVar40 = iVar30 * iVar30 * 0x20;
    iVar7 = iVar32 * iVar32 * 0x80;
    local_604 = pbVar10;
    do {
      pbVar17 = local_604 + 1;
      bVar2 = *local_604;
      uVar15 = (uint)bVar2;
      iVar26 = iVar30 * (iVar6 - (uint)*(byte *)(iVar25 + uVar15));
      iVar38 = iVar9 * (iVar8 - (uint)*(byte *)(iVar22 + uVar15));
      iVar14 = iVar32 * (iVar24 - (uint)*(byte *)(iVar20 + uVar15));
      iVar31 = iVar30 * iVar30 * 0x10 + iVar26 * iVar30 * 8;
      iVar34 = iVar31 + iVar40;
      iVar37 = iVar40 + iVar34;
      iVar21 = iVar40 + iVar37;
      iVar36 = iVar21 + iVar40;
      iVar27 = iVar40 + iVar36;
      iVar23 = iVar14 * iVar14 + iVar38 * iVar38 + iVar26 * iVar26;
      iVar14 = iVar32 * iVar32 * 0x40 + iVar14 * iVar32 * 0x10;
      iVar26 = iVar14 + iVar7;
      iVar39 = iVar9 * iVar9 * 0x40 + iVar38 * iVar9 * 0x10;
      iVar38 = iVar7 + iVar26;
      pbVar19 = abStack_5a8;
      puVar18 = auStack_3a8;
      do {
        iVar41 = iVar14 + iVar23;
        pbVar11 = pbVar19 + 0x20;
        iVar28 = *(int *)(puVar18 + -0x7c);
        if (iVar23 < *(int *)(puVar18 + -0x80)) {
          *(int *)(puVar18 + -0x80) = iVar23;
          *pbVar19 = bVar2;
        }
        iVar29 = *(int *)(puVar18 + -0x78);
        if (iVar41 < iVar28) {
          *(int *)(puVar18 + -0x7c) = iVar41;
        }
        iVar42 = iVar41 + iVar26;
        if (iVar41 < iVar28) {
          pbVar19[1] = bVar2;
        }
        iVar28 = *(int *)(puVar18 + -0x74);
        if (iVar42 < iVar29) {
          *(int *)(puVar18 + -0x78) = iVar42;
        }
        iVar41 = iVar42 + iVar38;
        if (iVar42 < iVar29) {
          pbVar19[2] = bVar2;
        }
        iVar29 = *(int *)(puVar18 + -0x70);
        if (iVar41 < iVar28) {
          *(int *)(puVar18 + -0x74) = iVar41;
        }
        iVar42 = iVar31 + iVar23;
        if (iVar41 < iVar28) {
          pbVar19[3] = bVar2;
        }
        iVar28 = *(int *)(puVar18 + -0x6c);
        iVar41 = iVar14 + iVar42;
        if (iVar42 < iVar29) {
          *(int *)(puVar18 + -0x70) = iVar42;
        }
        iVar23 = iVar23 + iVar39;
        if (iVar42 < iVar29) {
          pbVar19[4] = bVar2;
        }
        iVar29 = *(int *)(puVar18 + -0x68);
        if (iVar41 < iVar28) {
          *(int *)(puVar18 + -0x6c) = iVar41;
        }
        iVar33 = iVar41 + iVar26;
        if (iVar41 < iVar28) {
          pbVar19[5] = bVar2;
        }
        iVar28 = *(int *)(puVar18 + -100);
        if (iVar33 < iVar29) {
          *(int *)(puVar18 + -0x68) = iVar33;
        }
        iVar41 = iVar33 + iVar38;
        if (iVar33 < iVar29) {
          pbVar19[6] = bVar2;
        }
        if (iVar41 < iVar28) {
          *(int *)(puVar18 + -100) = iVar41;
        }
        iVar42 = iVar42 + iVar34;
        iVar29 = *(int *)(puVar18 + -0x60);
        if (iVar41 < iVar28) {
          pbVar19[7] = bVar2;
        }
        iVar41 = iVar14 + iVar42;
        iVar28 = *(int *)(puVar18 + -0x5c);
        if (iVar42 < iVar29) {
          *(int *)(puVar18 + -0x60) = iVar42;
        }
        iVar33 = iVar42 + iVar37;
        if (iVar42 < iVar29) {
          pbVar19[8] = bVar2;
        }
        iVar29 = *(int *)(puVar18 + -0x58);
        if (iVar41 < iVar28) {
          *(int *)(puVar18 + -0x5c) = iVar41;
        }
        iVar42 = iVar41 + iVar26;
        if (iVar41 < iVar28) {
          pbVar19[9] = bVar2;
        }
        if (iVar42 < iVar29) {
          *(int *)(puVar18 + -0x58) = iVar42;
        }
        iVar41 = iVar42 + iVar38;
        iVar28 = *(int *)(puVar18 + -0x54);
        if (iVar42 < iVar29) {
          pbVar19[10] = bVar2;
        }
        iVar29 = *(int *)(puVar18 + -0x50);
        if (iVar41 < iVar28) {
          *(int *)(puVar18 + -0x54) = iVar41;
        }
        iVar42 = iVar14 + iVar33;
        if (iVar41 < iVar28) {
          pbVar19[0xb] = bVar2;
        }
        iVar28 = *(int *)(puVar18 + -0x4c);
        if (iVar33 < iVar29) {
          *(int *)(puVar18 + -0x50) = iVar33;
          pbVar19[0xc] = bVar2;
        }
        iVar41 = *(int *)(puVar18 + -0x48);
        if (iVar42 < iVar28) {
          *(int *)(puVar18 + -0x4c) = iVar42;
        }
        iVar29 = iVar42 + iVar26;
        if (iVar42 < iVar28) {
          pbVar19[0xd] = bVar2;
        }
        iVar28 = *(int *)(puVar18 + -0x44);
        if (iVar29 < iVar41) {
          *(int *)(puVar18 + -0x48) = iVar29;
        }
        iVar42 = iVar29 + iVar38;
        if (iVar29 < iVar41) {
          pbVar19[0xe] = bVar2;
        }
        if (iVar42 < iVar28) {
          *(int *)(puVar18 + -0x44) = iVar42;
        }
        iVar33 = iVar33 + iVar21;
        iVar41 = *(int *)(puVar18 + -0x40);
        if (iVar42 < iVar28) {
          pbVar19[0xf] = bVar2;
        }
        iVar29 = iVar14 + iVar33;
        iVar28 = *(int *)(puVar18 + -0x3c);
        if (iVar33 < iVar41) {
          *(int *)(puVar18 + -0x40) = iVar33;
          pbVar19[0x10] = bVar2;
        }
        iVar41 = *(int *)(puVar18 + -0x38);
        if (iVar29 < iVar28) {
          *(int *)(puVar18 + -0x3c) = iVar29;
        }
        iVar42 = iVar29 + iVar26;
        if (iVar29 < iVar28) {
          pbVar19[0x11] = bVar2;
        }
        iVar28 = *(int *)(puVar18 + -0x34);
        if (iVar42 < iVar41) {
          *(int *)(puVar18 + -0x38) = iVar42;
        }
        iVar29 = iVar42 + iVar38;
        if (iVar42 < iVar41) {
          pbVar19[0x12] = bVar2;
        }
        if (iVar29 < iVar28) {
          *(int *)(puVar18 + -0x34) = iVar29;
        }
        iVar33 = iVar33 + iVar36;
        iVar41 = *(int *)(puVar18 + -0x30);
        if (iVar29 < iVar28) {
          pbVar19[0x13] = bVar2;
        }
        iVar28 = iVar14 + iVar33;
        if (iVar33 < iVar41) {
          *(int *)(puVar18 + -0x30) = iVar33;
          pbVar19[0x14] = bVar2;
        }
        iVar33 = iVar33 + iVar27;
        iVar41 = *(int *)(puVar18 + -0x2c);
        iVar29 = *(int *)(puVar18 + -0x28);
        if (iVar28 < iVar41) {
          *(int *)(puVar18 + -0x2c) = iVar28;
        }
        iVar42 = iVar28 + iVar26;
        if (iVar28 < iVar41) {
          pbVar19[0x15] = bVar2;
        }
        iVar28 = *(int *)(puVar18 + -0x24);
        if (iVar42 < iVar29) {
          *(int *)(puVar18 + -0x28) = iVar42;
        }
        iVar41 = iVar42 + iVar38;
        if (iVar42 < iVar29) {
          pbVar19[0x16] = bVar2;
        }
        iVar29 = *(int *)(puVar18 + -0x20);
        if (iVar41 < iVar28) {
          *(int *)(puVar18 + -0x24) = iVar41;
        }
        iVar42 = iVar14 + iVar33;
        if (iVar41 < iVar28) {
          pbVar19[0x17] = bVar2;
        }
        iVar28 = *(int *)(puVar18 + -0x1c);
        if (iVar33 < iVar29) {
          *(int *)(puVar18 + -0x20) = iVar33;
          pbVar19[0x18] = bVar2;
        }
        iVar41 = *(int *)(puVar18 + -0x18);
        if (iVar42 < iVar28) {
          *(int *)(puVar18 + -0x1c) = iVar42;
        }
        iVar29 = iVar42 + iVar26;
        if (iVar42 < iVar28) {
          pbVar19[0x19] = bVar2;
        }
        iVar28 = *(int *)(puVar18 + -0x14);
        if (iVar29 < iVar41) {
          *(int *)(puVar18 + -0x18) = iVar29;
        }
        iVar42 = iVar29 + iVar38;
        if (iVar29 < iVar41) {
          pbVar19[0x1a] = bVar2;
        }
        if (iVar42 < iVar28) {
          pbVar19[0x1b] = bVar2;
        }
        iVar33 = iVar33 + iVar40 + iVar27;
        iVar41 = *(int *)(puVar18 + -0x10);
        if (iVar42 < iVar28) {
          *(int *)(puVar18 + -0x14) = iVar42;
        }
        iVar28 = *(int *)(puVar18 + -0xc);
        if (iVar33 < iVar41) {
          *(int *)(puVar18 + -0x10) = iVar33;
        }
        iVar29 = iVar33 + iVar14;
        if (iVar33 < iVar41) {
          pbVar19[0x1c] = bVar2;
        }
        iVar41 = *(int *)(puVar18 + -8);
        if (iVar29 < iVar28) {
          *(int *)(puVar18 + -0xc) = iVar29;
        }
        iVar42 = iVar29 + iVar26;
        if (iVar29 < iVar28) {
          pbVar19[0x1d] = bVar2;
        }
        iVar28 = *(int *)(puVar18 + -4);
        if (iVar42 < iVar41) {
          *(int *)(puVar18 + -8) = iVar42;
        }
        if (iVar42 < iVar41) {
          pbVar19[0x1e] = bVar2;
        }
        if (iVar42 + iVar38 < iVar28) {
          *(int *)(puVar18 + -4) = iVar42 + iVar38;
          pbVar19[0x1f] = bVar2;
        }
        iVar39 = iVar39 + iVar9 * iVar9 * 0x80;
        pbVar19 = pbVar11;
        puVar18 = puVar18 + 0x80;
      } while (pbVar11 != pbVar10);
      local_604 = pbVar17;
    } while (pbVar10 + iVar12 != pbVar17);
  }
  iVar12 = (param_3 & 0xfffffff8) * 0x40;
  iVar8 = (param_4 & 0xfffffffc) * 2;
  iVar32 = iVar12 + 0x40 + iVar8;
  iVar24 = iVar12 + 0x80 + iVar8;
  iVar22 = iVar12 + 0xc0 + iVar8;
  iVar9 = iVar12 + 0x100 + iVar8;
  iVar7 = iVar12 + 0x140 + iVar8;
  iVar20 = iVar8 + iVar12 + 0x180;
  iVar6 = iVar8 + iVar12 + 0x1c0;
  pbVar10 = abStack_5a8 + 0x20;
  piVar5 = (int *)(iVar13 + (param_2 & 0xfffffffc) * 4);
  do {
    iVar30 = *piVar5;
    pbVar19 = pbVar10 + 0x20;
    iVar40 = iVar30 + iVar8 + iVar12;
    bVar2 = pbVar10[-0x1f];
    bVar3 = pbVar10[-0x1e];
    *(ushort *)(iVar30 + iVar8 + iVar12) = pbVar10[-0x20] + 1;
    bVar4 = pbVar10[-0x1d];
    *(ushort *)(iVar40 + 2) = bVar2 + 1;
    iVar13 = iVar30 + iVar32;
    *(ushort *)(iVar40 + 4) = bVar3 + 1;
    bVar2 = pbVar10[-0x1a];
    iVar25 = iVar30 + iVar24;
    *(ushort *)(iVar40 + 6) = bVar4 + 1;
    iVar34 = iVar30 + iVar22;
    bVar3 = pbVar10[-0x1b];
    *(ushort *)(iVar30 + iVar32) = pbVar10[-0x1c] + 1;
    *(ushort *)(iVar13 + 4) = bVar2 + 1;
    *(ushort *)(iVar13 + 2) = bVar3 + 1;
    iVar14 = iVar30 + iVar9;
    bVar2 = pbVar10[-0x18];
    *(ushort *)(iVar13 + 6) = pbVar10[-0x19] + 1;
    *(ushort *)(iVar30 + iVar24) = bVar2 + 1;
    iVar40 = iVar30 + iVar7;
    bVar2 = pbVar10[-0x17];
    *(ushort *)(iVar25 + 4) = pbVar10[-0x16] + 1;
    bVar3 = pbVar10[-0x15];
    *(ushort *)(iVar25 + 2) = bVar2 + 1;
    *(ushort *)(iVar25 + 6) = bVar3 + 1;
    *(ushort *)(iVar30 + iVar22) = pbVar10[-0x14] + 1;
    iVar13 = iVar30 + iVar20;
    *(ushort *)(iVar34 + 2) = pbVar10[-0x13] + 1;
    iVar25 = iVar30 + iVar6;
    *(ushort *)(iVar34 + 4) = pbVar10[-0x12] + 1;
    *(ushort *)(iVar34 + 6) = pbVar10[-0x11] + 1;
    bVar2 = pbVar10[-0xf];
    *(ushort *)(iVar30 + iVar9) = pbVar10[-0x10] + 1;
    *(ushort *)(iVar14 + 2) = bVar2 + 1;
    bVar2 = pbVar10[-0xe];
    *(ushort *)(iVar14 + 6) = pbVar10[-0xd] + 1;
    bVar3 = pbVar10[-0xc];
    *(ushort *)(iVar14 + 4) = bVar2 + 1;
    bVar2 = pbVar10[-0xb];
    *(ushort *)(iVar30 + iVar7) = bVar3 + 1;
    bVar3 = pbVar10[-10];
    *(ushort *)(iVar40 + 2) = bVar2 + 1;
    bVar2 = pbVar10[-9];
    *(ushort *)(iVar40 + 4) = bVar3 + 1;
    *(ushort *)(iVar40 + 6) = bVar2 + 1;
    bVar2 = pbVar10[-7];
    *(ushort *)(iVar30 + iVar20) = pbVar10[-8] + 1;
    *(ushort *)(iVar13 + 2) = bVar2 + 1;
    bVar2 = pbVar10[-6];
    *(ushort *)(iVar13 + 6) = pbVar10[-5] + 1;
    *(ushort *)(iVar13 + 4) = bVar2 + 1;
    bVar2 = pbVar10[-3];
    *(ushort *)(iVar30 + iVar6) = pbVar10[-4] + 1;
    bVar3 = pbVar10[-2];
    *(ushort *)(iVar25 + 6) = pbVar10[-1] + 1;
    *(ushort *)(iVar25 + 2) = bVar2 + 1;
    *(ushort *)(iVar25 + 4) = bVar3 + 1;
    pbVar10 = pbVar19;
    piVar5 = piVar5 + 1;
  } while (pbVar19 != abStack_508);
  return;
}
