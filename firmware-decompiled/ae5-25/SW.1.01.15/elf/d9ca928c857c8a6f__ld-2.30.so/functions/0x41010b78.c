// 功能：调整已分配内存的大小。
// 名称：realloc
// 地址：0x41010b78
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

void * realloc(void *__ptr,size_t __size)

{
  uint uVar1;
  void *pvVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  byte *pbVar6;
  byte *pbVar7;
  uint uVar8;
  byte bVar9;
  ushort uVar10;
  undefined2 uVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  uint *puVar16;
  byte *pbVar17;
  byte *pbVar18;
  uint *puVar19;
  bool bVar20;
  bool bVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;

  puVar5 = DAT_41029924;
  puVar16 = DAT_41029920;
  if (__ptr == (void *)0x0) {
    pvVar2 = malloc(__size);
    return pvVar2;
  }
  if (DAT_41029924 != __ptr) {
                    /* WARNING: Subroutine does not return */
    FUN_41010b3c("ptr == alloc_last_block","dl-minimal.c",0x7e,"realloc");
  }
  DAT_41029920 = DAT_41029924;
  puVar3 = malloc(__size);
  if (puVar5 == puVar3) {
    return puVar3;
  }
  uVar8 = (int)puVar16 - (int)puVar5;
  puVar16 = puVar3;
  if (0x3f < (int)uVar8) {
    uVar12 = (uint)puVar3 & 7;
    if (uVar12 == ((uint)puVar5 & 7)) {
      if (((uint)puVar3 & 7) != 0) {
        uVar15 = (int)puVar3 * -0x20000000;
        uVar8 = uVar8 - (uVar15 >> 0x1d);
        puVar19 = puVar3;
        puVar16 = puVar5;
        if ((int)uVar15 < 0) {
          puVar16 = puVar5 + 1;
          uVar12 = *puVar5;
          puVar19 = puVar3 + 1;
          *puVar3 = uVar12;
        }
        uVar10 = (ushort)uVar12;
        bVar21 = (bool)((byte)(uVar15 >> 0x1e) & 1);
        bVar20 = ((uint)puVar3 & 1) != 0;
        puVar4 = puVar16;
        if (bVar21) {
          puVar4 = (uint *)((int)puVar16 + 2);
          uVar10 = (ushort)*puVar16;
        }
        bVar9 = 0;
        puVar5 = puVar4;
        if (bVar20) {
          puVar5 = (uint *)((int)puVar4 + 1);
          bVar9 = (byte)*puVar4;
        }
        puVar4 = puVar19;
        if (bVar21) {
          puVar4 = (uint *)((int)puVar19 + 2);
          *(ushort *)puVar19 = uVar10;
        }
        puVar16 = puVar4;
        if (bVar20) {
          puVar16 = (uint *)((int)puVar4 + 1);
          *(byte *)puVar4 = bVar9;
        }
      }
      uVar12 = uVar8 - 0x40;
      if (0x3f < (int)uVar8) {
        uVar15 = uVar12;
        if (0x1ff < (int)uVar12) {
          uVar25 = *(undefined8 *)puVar5;
          uVar26 = *(undefined8 *)(puVar5 + 0x10);
          uVar27 = *(undefined8 *)(puVar5 + 0x20);
          uVar28 = *(undefined8 *)(puVar5 + 0x30);
          uVar29 = *(undefined8 *)(puVar5 + 0x40);
          uVar22 = *(undefined8 *)(puVar5 + 2);
          uVar23 = *(undefined8 *)(puVar5 + 4);
          uVar24 = *(undefined8 *)(puVar5 + 6);
          puVar5 = puVar5 + 8;
          iVar14 = uVar8 - 0x2c0;
          iVar13 = iVar14;
          if (0x27f < (int)uVar12) {
            do {
              *(undefined8 *)puVar16 = uVar25;
              uVar25 = *(undefined8 *)puVar5;
              *(undefined8 *)(puVar16 + 2) = uVar22;
              uVar22 = *(undefined8 *)(puVar5 + 2);
              *(undefined8 *)(puVar16 + 4) = uVar23;
              uVar23 = *(undefined8 *)(puVar5 + 4);
              *(undefined8 *)(puVar16 + 6) = uVar24;
              uVar24 = *(undefined8 *)(puVar5 + 6);
              *(undefined8 *)(puVar16 + 8) = uVar25;
              uVar25 = *(undefined8 *)(puVar5 + 0x48);
              *(undefined8 *)(puVar16 + 10) = uVar22;
              uVar22 = *(undefined8 *)(puVar5 + 10);
              *(undefined8 *)(puVar16 + 0xc) = uVar23;
              uVar23 = *(undefined8 *)(puVar5 + 0xc);
              *(undefined8 *)(puVar16 + 0xe) = uVar24;
              uVar24 = *(undefined8 *)(puVar5 + 0xe);
              *(undefined8 *)(puVar16 + 0x10) = uVar26;
              uVar26 = *(undefined8 *)(puVar5 + 0x10);
              *(undefined8 *)(puVar16 + 0x12) = uVar22;
              uVar22 = *(undefined8 *)(puVar5 + 0x12);
              *(undefined8 *)(puVar16 + 0x14) = uVar23;
              uVar23 = *(undefined8 *)(puVar5 + 0x14);
              *(undefined8 *)(puVar16 + 0x16) = uVar24;
              uVar24 = *(undefined8 *)(puVar5 + 0x16);
              *(undefined8 *)(puVar16 + 0x18) = uVar26;
              uVar26 = *(undefined8 *)(puVar5 + 0x58);
              *(undefined8 *)(puVar16 + 0x1a) = uVar22;
              uVar22 = *(undefined8 *)(puVar5 + 0x1a);
              *(undefined8 *)(puVar16 + 0x1c) = uVar23;
              uVar23 = *(undefined8 *)(puVar5 + 0x1c);
              *(undefined8 *)(puVar16 + 0x1e) = uVar24;
              uVar24 = *(undefined8 *)(puVar5 + 0x1e);
              *(undefined8 *)(puVar16 + 0x20) = uVar27;
              uVar27 = *(undefined8 *)(puVar5 + 0x20);
              *(undefined8 *)(puVar16 + 0x22) = uVar22;
              uVar22 = *(undefined8 *)(puVar5 + 0x22);
              *(undefined8 *)(puVar16 + 0x24) = uVar23;
              uVar23 = *(undefined8 *)(puVar5 + 0x24);
              *(undefined8 *)(puVar16 + 0x26) = uVar24;
              uVar24 = *(undefined8 *)(puVar5 + 0x26);
              *(undefined8 *)(puVar16 + 0x28) = uVar27;
              uVar27 = *(undefined8 *)(puVar5 + 0x68);
              *(undefined8 *)(puVar16 + 0x2a) = uVar22;
              uVar22 = *(undefined8 *)(puVar5 + 0x2a);
              *(undefined8 *)(puVar16 + 0x2c) = uVar23;
              uVar23 = *(undefined8 *)(puVar5 + 0x2c);
              *(undefined8 *)(puVar16 + 0x2e) = uVar24;
              uVar24 = *(undefined8 *)(puVar5 + 0x2e);
              *(undefined8 *)(puVar16 + 0x30) = uVar28;
              uVar28 = *(undefined8 *)(puVar5 + 0x30);
              *(undefined8 *)(puVar16 + 0x32) = uVar22;
              uVar22 = *(undefined8 *)(puVar5 + 0x32);
              *(undefined8 *)(puVar16 + 0x34) = uVar23;
              uVar23 = *(undefined8 *)(puVar5 + 0x34);
              *(undefined8 *)(puVar16 + 0x36) = uVar24;
              uVar24 = *(undefined8 *)(puVar5 + 0x36);
              *(undefined8 *)(puVar16 + 0x38) = uVar28;
              uVar28 = *(undefined8 *)(puVar5 + 0x78);
              *(undefined8 *)(puVar16 + 0x3a) = uVar22;
              uVar22 = *(undefined8 *)(puVar5 + 0x3a);
              *(undefined8 *)(puVar16 + 0x3c) = uVar23;
              uVar23 = *(undefined8 *)(puVar5 + 0x3c);
              *(undefined8 *)(puVar16 + 0x3e) = uVar24;
              uVar24 = *(undefined8 *)(puVar5 + 0x3e);
              *(undefined8 *)(puVar16 + 0x40) = uVar29;
              uVar29 = *(undefined8 *)(puVar5 + 0x40);
              *(undefined8 *)(puVar16 + 0x42) = uVar22;
              uVar22 = *(undefined8 *)(puVar5 + 0x42);
              *(undefined8 *)(puVar16 + 0x44) = uVar23;
              uVar23 = *(undefined8 *)(puVar5 + 0x44);
              *(undefined8 *)(puVar16 + 0x46) = uVar24;
              uVar24 = *(undefined8 *)(puVar5 + 0x46);
              *(undefined8 *)(puVar16 + 0x48) = uVar29;
              uVar29 = *(undefined8 *)(puVar5 + 0x88);
              *(undefined8 *)(puVar16 + 0x4a) = uVar22;
              uVar22 = *(undefined8 *)(puVar5 + 0x4a);
              *(undefined8 *)(puVar16 + 0x4c) = uVar23;
              uVar23 = *(undefined8 *)(puVar5 + 0x4c);
              *(undefined8 *)(puVar16 + 0x4e) = uVar24;
              uVar24 = *(undefined8 *)(puVar5 + 0x4e);
              puVar16 = puVar16 + 0x50;
              puVar5 = puVar5 + 0x50;
              iVar14 = iVar13 + -0x140;
              bVar20 = 0x13f < iVar13;
              iVar13 = iVar14;
            } while (bVar20);
          }
          *(undefined8 *)puVar16 = uVar25;
          uVar25 = *(undefined8 *)puVar5;
          *(undefined8 *)(puVar16 + 2) = uVar22;
          uVar22 = *(undefined8 *)(puVar5 + 2);
          *(undefined8 *)(puVar16 + 4) = uVar23;
          uVar23 = *(undefined8 *)(puVar5 + 4);
          *(undefined8 *)(puVar16 + 6) = uVar24;
          uVar24 = *(undefined8 *)(puVar5 + 6);
          *(undefined8 *)(puVar16 + 8) = uVar25;
          *(undefined8 *)(puVar16 + 10) = uVar22;
          uVar22 = *(undefined8 *)(puVar5 + 10);
          *(undefined8 *)(puVar16 + 0xc) = uVar23;
          uVar23 = *(undefined8 *)(puVar5 + 0xc);
          *(undefined8 *)(puVar16 + 0xe) = uVar24;
          uVar24 = *(undefined8 *)(puVar5 + 0xe);
          *(undefined8 *)(puVar16 + 0x10) = uVar26;
          uVar25 = *(undefined8 *)(puVar5 + 0x10);
          *(undefined8 *)(puVar16 + 0x12) = uVar22;
          uVar22 = *(undefined8 *)(puVar5 + 0x12);
          *(undefined8 *)(puVar16 + 0x14) = uVar23;
          uVar23 = *(undefined8 *)(puVar5 + 0x14);
          *(undefined8 *)(puVar16 + 0x16) = uVar24;
          uVar24 = *(undefined8 *)(puVar5 + 0x16);
          *(undefined8 *)(puVar16 + 0x18) = uVar25;
          *(undefined8 *)(puVar16 + 0x1a) = uVar22;
          uVar22 = *(undefined8 *)(puVar5 + 0x1a);
          *(undefined8 *)(puVar16 + 0x1c) = uVar23;
          uVar23 = *(undefined8 *)(puVar5 + 0x1c);
          *(undefined8 *)(puVar16 + 0x1e) = uVar24;
          uVar24 = *(undefined8 *)(puVar5 + 0x1e);
          *(undefined8 *)(puVar16 + 0x20) = uVar27;
          uVar25 = *(undefined8 *)(puVar5 + 0x20);
          *(undefined8 *)(puVar16 + 0x22) = uVar22;
          uVar22 = *(undefined8 *)(puVar5 + 0x22);
          *(undefined8 *)(puVar16 + 0x24) = uVar23;
          uVar23 = *(undefined8 *)(puVar5 + 0x24);
          *(undefined8 *)(puVar16 + 0x26) = uVar24;
          uVar24 = *(undefined8 *)(puVar5 + 0x26);
          *(undefined8 *)(puVar16 + 0x28) = uVar25;
          *(undefined8 *)(puVar16 + 0x2a) = uVar22;
          uVar22 = *(undefined8 *)(puVar5 + 0x2a);
          *(undefined8 *)(puVar16 + 0x2c) = uVar23;
          uVar23 = *(undefined8 *)(puVar5 + 0x2c);
          *(undefined8 *)(puVar16 + 0x2e) = uVar24;
          uVar24 = *(undefined8 *)(puVar5 + 0x2e);
          *(undefined8 *)(puVar16 + 0x30) = uVar28;
          uVar25 = *(undefined8 *)(puVar5 + 0x30);
          *(undefined8 *)(puVar16 + 0x32) = uVar22;
          uVar22 = *(undefined8 *)(puVar5 + 0x32);
          *(undefined8 *)(puVar16 + 0x34) = uVar23;
          uVar23 = *(undefined8 *)(puVar5 + 0x34);
          *(undefined8 *)(puVar16 + 0x36) = uVar24;
          uVar24 = *(undefined8 *)(puVar5 + 0x36);
          *(undefined8 *)(puVar16 + 0x38) = uVar25;
          *(undefined8 *)(puVar16 + 0x3a) = uVar22;
          uVar22 = *(undefined8 *)(puVar5 + 0x3a);
          *(undefined8 *)(puVar16 + 0x3c) = uVar23;
          uVar23 = *(undefined8 *)(puVar5 + 0x3c);
          *(undefined8 *)(puVar16 + 0x3e) = uVar24;
          uVar24 = *(undefined8 *)(puVar5 + 0x3e);
          *(undefined8 *)(puVar16 + 0x40) = uVar29;
          uVar25 = *(undefined8 *)(puVar5 + 0x40);
          *(undefined8 *)(puVar16 + 0x42) = uVar22;
          uVar22 = *(undefined8 *)(puVar5 + 0x42);
          *(undefined8 *)(puVar16 + 0x44) = uVar23;
          uVar23 = *(undefined8 *)(puVar5 + 0x44);
          *(undefined8 *)(puVar16 + 0x46) = uVar24;
          uVar24 = *(undefined8 *)(puVar5 + 0x46);
          *(undefined8 *)(puVar16 + 0x48) = uVar25;
          puVar5 = puVar5 + 0x48;
          *(undefined8 *)(puVar16 + 0x4a) = uVar22;
          *(undefined8 *)(puVar16 + 0x4c) = uVar23;
          *(undefined8 *)(puVar16 + 0x4e) = uVar24;
          puVar16 = puVar16 + 0x50;
          uVar15 = iVar14 + 0x140;
        }
        do {
          uVar12 = uVar15 - 0x40;
          uVar23 = *(undefined8 *)(puVar5 + 2);
          *(undefined8 *)puVar16 = *(undefined8 *)puVar5;
          uVar22 = *(undefined8 *)(puVar5 + 4);
          *(undefined8 *)(puVar16 + 2) = uVar23;
          uVar23 = *(undefined8 *)(puVar5 + 6);
          *(undefined8 *)(puVar16 + 4) = uVar22;
          uVar22 = *(undefined8 *)(puVar5 + 8);
          *(undefined8 *)(puVar16 + 6) = uVar23;
          uVar23 = *(undefined8 *)(puVar5 + 10);
          *(undefined8 *)(puVar16 + 8) = uVar22;
          uVar22 = *(undefined8 *)(puVar5 + 0xc);
          *(undefined8 *)(puVar16 + 10) = uVar23;
          uVar23 = *(undefined8 *)(puVar5 + 0xe);
          *(undefined8 *)(puVar16 + 0xc) = uVar22;
          puVar5 = puVar5 + 0x10;
          *(undefined8 *)(puVar16 + 0xe) = uVar23;
          puVar16 = puVar16 + 0x10;
          bVar20 = 0x3f < (int)uVar15;
          uVar15 = uVar12;
        } while (bVar20);
        if ((uVar12 & 0x3f) == 0) {
          return puVar3;
        }
      }
      uVar8 = uVar12 & 0x38;
      pbVar17 = (byte *)((int)puVar16 + uVar8);
      pbVar6 = (byte *)((int)puVar5 + uVar8);
      iVar13 = 0x34 - uVar8;
      switch(uVar8) {
      case 0x38:
        *(undefined8 *)(pbVar17 + -0x38) = *(undefined8 *)(pbVar6 + -0x38);
      case 0x30:
        *(undefined8 *)(pbVar17 + -0x30) = *(undefined8 *)(pbVar6 + -0x30);
      case 0x28:
        *(undefined8 *)(pbVar17 + -0x28) = *(undefined8 *)(pbVar6 + -0x28);
      case 0x20:
        *(undefined8 *)(pbVar17 + -0x20) = *(undefined8 *)(pbVar6 + -0x20);
      case 0x18:
        *(undefined8 *)(pbVar17 + -0x18) = *(undefined8 *)(pbVar6 + -0x18);
      case 0x10:
        *(undefined8 *)(pbVar17 + -0x10) = *(undefined8 *)(pbVar6 + -0x10);
      case 8:
        *(undefined8 *)(pbVar17 + -8) = *(undefined8 *)(pbVar6 + -8);
      case 0:
        pbVar18 = pbVar17;
        pbVar7 = pbVar6;
        if ((uVar12 & 4) != 0) {
          pbVar7 = pbVar6 + 4;
          iVar13 = *(int *)pbVar6;
          pbVar18 = pbVar17 + 4;
          *(int *)pbVar17 = iVar13;
        }
        uVar11 = (undefined2)iVar13;
        bVar21 = (bool)((byte)(uVar12 >> 1) & 1);
        bVar20 = (uVar12 & 1) != 0;
        pbVar6 = pbVar7;
        if (bVar21) {
          pbVar6 = pbVar7 + 2;
          uVar11 = *(undefined2 *)pbVar7;
        }
        bVar9 = 0;
        if (bVar20) {
          bVar9 = *pbVar6;
        }
        pbVar6 = pbVar18;
        if (bVar21) {
          pbVar6 = pbVar18 + 2;
          *(undefined2 *)pbVar18 = uVar11;
        }
        if (bVar20) {
          *pbVar6 = bVar9;
        }
        return puVar3;
      }
    }
    HintPreloadData(puVar5);
    HintPreloadData(puVar5 + 0x10);
    HintPreloadData(puVar5 + 0x20);
    uVar15 = uVar8;
    if (((uint)puVar3 & 7) != 0) {
      uVar1 = (int)puVar3 * -0x20000000;
      uVar15 = uVar8 - (uVar1 >> 0x1d);
      puVar19 = puVar3;
      puVar16 = puVar5;
      if ((int)uVar1 < 0) {
        puVar16 = puVar5 + 1;
        uVar12 = *puVar5;
        puVar19 = puVar3 + 1;
        *puVar3 = uVar12;
      }
      bVar9 = (byte)uVar12;
      bVar21 = (bool)((byte)(uVar1 >> 0x1e) & 1);
      uVar8 = (int)puVar3 * -0x80000000;
      bVar20 = uVar8 != 0;
      puVar4 = puVar16;
      if (bVar20) {
        puVar4 = (uint *)((int)puVar16 + 1);
        bVar9 = (byte)*puVar16;
      }
      puVar5 = puVar4;
      if (bVar21) {
        puVar5 = (uint *)((int)puVar4 + 2);
        uVar8 = (uint)(ushort)*puVar4;
      }
      puVar4 = puVar19;
      if (bVar20) {
        puVar4 = (uint *)((int)puVar19 + 1);
        *(byte *)puVar19 = bVar9;
      }
      puVar16 = puVar4;
      if (bVar21) {
        puVar16 = (uint *)((int)puVar4 + 2);
        *(ushort *)puVar4 = (ushort)uVar8;
      }
    }
    HintPreloadData(puVar5 + 0x30);
    uVar8 = uVar15 - 0x40;
    if (-1 < (int)uVar8) {
      HintPreloadData(puVar5 + 0x40);
      uVar22 = *(undefined8 *)puVar5;
      uVar23 = *(undefined8 *)(puVar5 + 2);
      uVar24 = *(undefined8 *)(puVar5 + 4);
      uVar25 = *(undefined8 *)(puVar5 + 6);
      uVar26 = *(undefined8 *)(puVar5 + 8);
      uVar27 = *(undefined8 *)(puVar5 + 10);
      uVar28 = *(undefined8 *)(puVar5 + 0xc);
      uVar29 = *(undefined8 *)(puVar5 + 0xe);
      puVar19 = puVar5;
      for (uVar15 = uVar15 - 0x80; puVar5 = puVar19 + 0x10, -1 < (int)uVar15; uVar15 = uVar15 - 0x40
          ) {
        HintPreloadData(puVar19 + 0x50);
        *(undefined8 *)puVar16 = uVar22;
        *(undefined8 *)(puVar16 + 2) = uVar23;
        *(undefined8 *)(puVar16 + 4) = uVar24;
        *(undefined8 *)(puVar16 + 6) = uVar25;
        uVar22 = *(undefined8 *)puVar5;
        uVar23 = *(undefined8 *)(puVar19 + 0x12);
        uVar24 = *(undefined8 *)(puVar19 + 0x14);
        uVar25 = *(undefined8 *)(puVar19 + 0x16);
        *(undefined8 *)(puVar16 + 8) = uVar26;
        *(undefined8 *)(puVar16 + 10) = uVar27;
        *(undefined8 *)(puVar16 + 0xc) = uVar28;
        *(undefined8 *)(puVar16 + 0xe) = uVar29;
        puVar16 = puVar16 + 0x10;
        uVar26 = *(undefined8 *)(puVar19 + 0x18);
        uVar27 = *(undefined8 *)(puVar19 + 0x1a);
        uVar28 = *(undefined8 *)(puVar19 + 0x1c);
        uVar29 = *(undefined8 *)(puVar19 + 0x1e);
        puVar19 = puVar5;
      }
      *(undefined8 *)puVar16 = uVar22;
      *(undefined8 *)(puVar16 + 2) = uVar23;
      *(undefined8 *)(puVar16 + 4) = uVar24;
      *(undefined8 *)(puVar16 + 6) = uVar25;
      *(undefined8 *)(puVar16 + 8) = uVar26;
      *(undefined8 *)(puVar16 + 10) = uVar27;
      *(undefined8 *)(puVar16 + 0xc) = uVar28;
      *(undefined8 *)(puVar16 + 0xe) = uVar29;
      puVar16 = puVar16 + 0x10;
      uVar8 = uVar15 & 0x3f;
      if (uVar8 == 0) {
        return puVar3;
      }
    }
  }
  uVar12 = 0x34 - (uVar8 & 0x38);
  switch(uVar8 & 0x38) {
  case 0x38:
    uVar22 = *(undefined8 *)puVar5;
    puVar5 = puVar5 + 2;
    *(undefined8 *)puVar16 = uVar22;
    puVar16 = puVar16 + 2;
  case 0x30:
    uVar22 = *(undefined8 *)puVar5;
    puVar5 = puVar5 + 2;
    *(undefined8 *)puVar16 = uVar22;
    puVar16 = puVar16 + 2;
  case 0x28:
    uVar22 = *(undefined8 *)puVar5;
    puVar5 = puVar5 + 2;
    *(undefined8 *)puVar16 = uVar22;
    puVar16 = puVar16 + 2;
  case 0x20:
    uVar22 = *(undefined8 *)puVar5;
    puVar5 = puVar5 + 2;
    *(undefined8 *)puVar16 = uVar22;
    puVar16 = puVar16 + 2;
  case 0x18:
    uVar22 = *(undefined8 *)puVar5;
    puVar5 = puVar5 + 2;
    *(undefined8 *)puVar16 = uVar22;
    puVar16 = puVar16 + 2;
  case 0x10:
    uVar22 = *(undefined8 *)puVar5;
    puVar5 = puVar5 + 2;
    *(undefined8 *)puVar16 = uVar22;
    puVar16 = puVar16 + 2;
  case 8:
    uVar22 = *(undefined8 *)puVar5;
    puVar5 = puVar5 + 2;
    *(undefined8 *)puVar16 = uVar22;
    puVar16 = puVar16 + 2;
  case 0:
    puVar4 = puVar16;
    puVar19 = puVar5;
    if ((uVar8 & 4) != 0) {
      puVar19 = puVar5 + 1;
      uVar12 = *puVar5;
      puVar4 = puVar16 + 1;
      *puVar16 = uVar12;
    }
    uVar10 = (ushort)uVar12;
    bVar21 = (bool)((byte)(uVar8 >> 1) & 1);
    bVar20 = (uVar8 & 1) != 0;
    puVar5 = puVar19;
    if (bVar21) {
      puVar5 = (uint *)((int)puVar19 + 2);
      uVar10 = (ushort)*puVar19;
    }
    if (bVar20) {
      puVar5 = (uint *)(uint)(byte)*puVar5;
    }
    puVar16 = puVar4;
    if (bVar21) {
      puVar16 = (uint *)((int)puVar4 + 2);
      *(ushort *)puVar4 = uVar10;
    }
    if (bVar20) {
      *(byte *)puVar16 = (byte)puVar5;
    }
    return puVar3;
  }
}
