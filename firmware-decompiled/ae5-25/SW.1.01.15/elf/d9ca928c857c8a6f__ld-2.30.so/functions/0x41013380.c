// 功能：内部函数：作为内部辅助例程执行数据处理；调用 HintPreloadData，按多分支选择处理路径，包含循环遍历，读写参数对象字段。
// 名称：FUN_41013380
// 地址：0x41013380
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41013380(uint *param_1,uint *param_2,uint param_3)

{
  uint uVar1;
  uint *puVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte bVar5;
  ushort uVar6;
  undefined2 uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint *puVar12;
  byte *pbVar13;
  byte *pbVar14;
  uint *puVar15;
  bool bVar16;
  bool bVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;

  if (0x3f < (int)param_3) {
    uVar8 = (uint)param_1 & 7;
    if (uVar8 == ((uint)param_2 & 7)) {
      if (((uint)param_1 & 7) != 0) {
        uVar9 = (int)param_1 * -0x20000000;
        param_3 = param_3 - (uVar9 >> 0x1d);
        puVar15 = param_1;
        puVar12 = param_2;
        if ((int)uVar9 < 0) {
          puVar12 = param_2 + 1;
          uVar8 = *param_2;
          puVar15 = param_1 + 1;
          *param_1 = uVar8;
        }
        uVar6 = (ushort)uVar8;
        bVar17 = (bool)((byte)(uVar9 >> 0x1e) & 1);
        bVar16 = ((uint)param_1 & 1) != 0;
        puVar2 = puVar12;
        if (bVar17) {
          puVar2 = (uint *)((int)puVar12 + 2);
          uVar6 = (ushort)*puVar12;
        }
        bVar5 = 0;
        param_2 = puVar2;
        if (bVar16) {
          param_2 = (uint *)((int)puVar2 + 1);
          bVar5 = (byte)*puVar2;
        }
        puVar12 = puVar15;
        if (bVar17) {
          puVar12 = (uint *)((int)puVar15 + 2);
          *(ushort *)puVar15 = uVar6;
        }
        param_1 = puVar12;
        if (bVar16) {
          param_1 = (uint *)((int)puVar12 + 1);
          *(byte *)puVar12 = bVar5;
        }
      }
      uVar8 = param_3 - 0x40;
      if (0x3f < (int)param_3) {
        uVar9 = uVar8;
        if (0x1ff < (int)uVar8) {
          uVar21 = *(undefined8 *)param_2;
          uVar22 = *(undefined8 *)(param_2 + 0x10);
          uVar23 = *(undefined8 *)(param_2 + 0x20);
          uVar24 = *(undefined8 *)(param_2 + 0x30);
          uVar25 = *(undefined8 *)(param_2 + 0x40);
          uVar18 = *(undefined8 *)(param_2 + 2);
          uVar19 = *(undefined8 *)(param_2 + 4);
          uVar20 = *(undefined8 *)(param_2 + 6);
          param_2 = param_2 + 8;
          iVar11 = param_3 - 0x2c0;
          iVar10 = iVar11;
          if (0x27f < (int)uVar8) {
            do {
              *(undefined8 *)param_1 = uVar21;
              uVar21 = *(undefined8 *)param_2;
              *(undefined8 *)(param_1 + 2) = uVar18;
              uVar18 = *(undefined8 *)(param_2 + 2);
              *(undefined8 *)(param_1 + 4) = uVar19;
              uVar19 = *(undefined8 *)(param_2 + 4);
              *(undefined8 *)(param_1 + 6) = uVar20;
              uVar20 = *(undefined8 *)(param_2 + 6);
              *(undefined8 *)(param_1 + 8) = uVar21;
              uVar21 = *(undefined8 *)(param_2 + 0x48);
              *(undefined8 *)(param_1 + 10) = uVar18;
              uVar18 = *(undefined8 *)(param_2 + 10);
              *(undefined8 *)(param_1 + 0xc) = uVar19;
              uVar19 = *(undefined8 *)(param_2 + 0xc);
              *(undefined8 *)(param_1 + 0xe) = uVar20;
              uVar20 = *(undefined8 *)(param_2 + 0xe);
              *(undefined8 *)(param_1 + 0x10) = uVar22;
              uVar22 = *(undefined8 *)(param_2 + 0x10);
              *(undefined8 *)(param_1 + 0x12) = uVar18;
              uVar18 = *(undefined8 *)(param_2 + 0x12);
              *(undefined8 *)(param_1 + 0x14) = uVar19;
              uVar19 = *(undefined8 *)(param_2 + 0x14);
              *(undefined8 *)(param_1 + 0x16) = uVar20;
              uVar20 = *(undefined8 *)(param_2 + 0x16);
              *(undefined8 *)(param_1 + 0x18) = uVar22;
              uVar22 = *(undefined8 *)(param_2 + 0x58);
              *(undefined8 *)(param_1 + 0x1a) = uVar18;
              uVar18 = *(undefined8 *)(param_2 + 0x1a);
              *(undefined8 *)(param_1 + 0x1c) = uVar19;
              uVar19 = *(undefined8 *)(param_2 + 0x1c);
              *(undefined8 *)(param_1 + 0x1e) = uVar20;
              uVar20 = *(undefined8 *)(param_2 + 0x1e);
              *(undefined8 *)(param_1 + 0x20) = uVar23;
              uVar23 = *(undefined8 *)(param_2 + 0x20);
              *(undefined8 *)(param_1 + 0x22) = uVar18;
              uVar18 = *(undefined8 *)(param_2 + 0x22);
              *(undefined8 *)(param_1 + 0x24) = uVar19;
              uVar19 = *(undefined8 *)(param_2 + 0x24);
              *(undefined8 *)(param_1 + 0x26) = uVar20;
              uVar20 = *(undefined8 *)(param_2 + 0x26);
              *(undefined8 *)(param_1 + 0x28) = uVar23;
              uVar23 = *(undefined8 *)(param_2 + 0x68);
              *(undefined8 *)(param_1 + 0x2a) = uVar18;
              uVar18 = *(undefined8 *)(param_2 + 0x2a);
              *(undefined8 *)(param_1 + 0x2c) = uVar19;
              uVar19 = *(undefined8 *)(param_2 + 0x2c);
              *(undefined8 *)(param_1 + 0x2e) = uVar20;
              uVar20 = *(undefined8 *)(param_2 + 0x2e);
              *(undefined8 *)(param_1 + 0x30) = uVar24;
              uVar24 = *(undefined8 *)(param_2 + 0x30);
              *(undefined8 *)(param_1 + 0x32) = uVar18;
              uVar18 = *(undefined8 *)(param_2 + 0x32);
              *(undefined8 *)(param_1 + 0x34) = uVar19;
              uVar19 = *(undefined8 *)(param_2 + 0x34);
              *(undefined8 *)(param_1 + 0x36) = uVar20;
              uVar20 = *(undefined8 *)(param_2 + 0x36);
              *(undefined8 *)(param_1 + 0x38) = uVar24;
              uVar24 = *(undefined8 *)(param_2 + 0x78);
              *(undefined8 *)(param_1 + 0x3a) = uVar18;
              uVar18 = *(undefined8 *)(param_2 + 0x3a);
              *(undefined8 *)(param_1 + 0x3c) = uVar19;
              uVar19 = *(undefined8 *)(param_2 + 0x3c);
              *(undefined8 *)(param_1 + 0x3e) = uVar20;
              uVar20 = *(undefined8 *)(param_2 + 0x3e);
              *(undefined8 *)(param_1 + 0x40) = uVar25;
              uVar25 = *(undefined8 *)(param_2 + 0x40);
              *(undefined8 *)(param_1 + 0x42) = uVar18;
              uVar18 = *(undefined8 *)(param_2 + 0x42);
              *(undefined8 *)(param_1 + 0x44) = uVar19;
              uVar19 = *(undefined8 *)(param_2 + 0x44);
              *(undefined8 *)(param_1 + 0x46) = uVar20;
              uVar20 = *(undefined8 *)(param_2 + 0x46);
              *(undefined8 *)(param_1 + 0x48) = uVar25;
              uVar25 = *(undefined8 *)(param_2 + 0x88);
              *(undefined8 *)(param_1 + 0x4a) = uVar18;
              uVar18 = *(undefined8 *)(param_2 + 0x4a);
              *(undefined8 *)(param_1 + 0x4c) = uVar19;
              uVar19 = *(undefined8 *)(param_2 + 0x4c);
              *(undefined8 *)(param_1 + 0x4e) = uVar20;
              uVar20 = *(undefined8 *)(param_2 + 0x4e);
              param_1 = param_1 + 0x50;
              param_2 = param_2 + 0x50;
              iVar11 = iVar10 + -0x140;
              bVar16 = 0x13f < iVar10;
              iVar10 = iVar11;
            } while (bVar16);
          }
          *(undefined8 *)param_1 = uVar21;
          uVar21 = *(undefined8 *)param_2;
          *(undefined8 *)(param_1 + 2) = uVar18;
          uVar18 = *(undefined8 *)(param_2 + 2);
          *(undefined8 *)(param_1 + 4) = uVar19;
          uVar19 = *(undefined8 *)(param_2 + 4);
          *(undefined8 *)(param_1 + 6) = uVar20;
          uVar20 = *(undefined8 *)(param_2 + 6);
          *(undefined8 *)(param_1 + 8) = uVar21;
          *(undefined8 *)(param_1 + 10) = uVar18;
          uVar18 = *(undefined8 *)(param_2 + 10);
          *(undefined8 *)(param_1 + 0xc) = uVar19;
          uVar19 = *(undefined8 *)(param_2 + 0xc);
          *(undefined8 *)(param_1 + 0xe) = uVar20;
          uVar20 = *(undefined8 *)(param_2 + 0xe);
          *(undefined8 *)(param_1 + 0x10) = uVar22;
          uVar21 = *(undefined8 *)(param_2 + 0x10);
          *(undefined8 *)(param_1 + 0x12) = uVar18;
          uVar18 = *(undefined8 *)(param_2 + 0x12);
          *(undefined8 *)(param_1 + 0x14) = uVar19;
          uVar19 = *(undefined8 *)(param_2 + 0x14);
          *(undefined8 *)(param_1 + 0x16) = uVar20;
          uVar20 = *(undefined8 *)(param_2 + 0x16);
          *(undefined8 *)(param_1 + 0x18) = uVar21;
          *(undefined8 *)(param_1 + 0x1a) = uVar18;
          uVar18 = *(undefined8 *)(param_2 + 0x1a);
          *(undefined8 *)(param_1 + 0x1c) = uVar19;
          uVar19 = *(undefined8 *)(param_2 + 0x1c);
          *(undefined8 *)(param_1 + 0x1e) = uVar20;
          uVar20 = *(undefined8 *)(param_2 + 0x1e);
          *(undefined8 *)(param_1 + 0x20) = uVar23;
          uVar21 = *(undefined8 *)(param_2 + 0x20);
          *(undefined8 *)(param_1 + 0x22) = uVar18;
          uVar18 = *(undefined8 *)(param_2 + 0x22);
          *(undefined8 *)(param_1 + 0x24) = uVar19;
          uVar19 = *(undefined8 *)(param_2 + 0x24);
          *(undefined8 *)(param_1 + 0x26) = uVar20;
          uVar20 = *(undefined8 *)(param_2 + 0x26);
          *(undefined8 *)(param_1 + 0x28) = uVar21;
          *(undefined8 *)(param_1 + 0x2a) = uVar18;
          uVar18 = *(undefined8 *)(param_2 + 0x2a);
          *(undefined8 *)(param_1 + 0x2c) = uVar19;
          uVar19 = *(undefined8 *)(param_2 + 0x2c);
          *(undefined8 *)(param_1 + 0x2e) = uVar20;
          uVar20 = *(undefined8 *)(param_2 + 0x2e);
          *(undefined8 *)(param_1 + 0x30) = uVar24;
          uVar21 = *(undefined8 *)(param_2 + 0x30);
          *(undefined8 *)(param_1 + 0x32) = uVar18;
          uVar18 = *(undefined8 *)(param_2 + 0x32);
          *(undefined8 *)(param_1 + 0x34) = uVar19;
          uVar19 = *(undefined8 *)(param_2 + 0x34);
          *(undefined8 *)(param_1 + 0x36) = uVar20;
          uVar20 = *(undefined8 *)(param_2 + 0x36);
          *(undefined8 *)(param_1 + 0x38) = uVar21;
          *(undefined8 *)(param_1 + 0x3a) = uVar18;
          uVar18 = *(undefined8 *)(param_2 + 0x3a);
          *(undefined8 *)(param_1 + 0x3c) = uVar19;
          uVar19 = *(undefined8 *)(param_2 + 0x3c);
          *(undefined8 *)(param_1 + 0x3e) = uVar20;
          uVar20 = *(undefined8 *)(param_2 + 0x3e);
          *(undefined8 *)(param_1 + 0x40) = uVar25;
          uVar21 = *(undefined8 *)(param_2 + 0x40);
          *(undefined8 *)(param_1 + 0x42) = uVar18;
          uVar18 = *(undefined8 *)(param_2 + 0x42);
          *(undefined8 *)(param_1 + 0x44) = uVar19;
          uVar19 = *(undefined8 *)(param_2 + 0x44);
          *(undefined8 *)(param_1 + 0x46) = uVar20;
          uVar20 = *(undefined8 *)(param_2 + 0x46);
          *(undefined8 *)(param_1 + 0x48) = uVar21;
          param_2 = param_2 + 0x48;
          *(undefined8 *)(param_1 + 0x4a) = uVar18;
          *(undefined8 *)(param_1 + 0x4c) = uVar19;
          *(undefined8 *)(param_1 + 0x4e) = uVar20;
          param_1 = param_1 + 0x50;
          uVar9 = iVar11 + 0x140;
        }
        do {
          uVar8 = uVar9 - 0x40;
          uVar19 = *(undefined8 *)(param_2 + 2);
          *(undefined8 *)param_1 = *(undefined8 *)param_2;
          uVar18 = *(undefined8 *)(param_2 + 4);
          *(undefined8 *)(param_1 + 2) = uVar19;
          uVar19 = *(undefined8 *)(param_2 + 6);
          *(undefined8 *)(param_1 + 4) = uVar18;
          uVar18 = *(undefined8 *)(param_2 + 8);
          *(undefined8 *)(param_1 + 6) = uVar19;
          uVar19 = *(undefined8 *)(param_2 + 10);
          *(undefined8 *)(param_1 + 8) = uVar18;
          uVar18 = *(undefined8 *)(param_2 + 0xc);
          *(undefined8 *)(param_1 + 10) = uVar19;
          uVar19 = *(undefined8 *)(param_2 + 0xe);
          *(undefined8 *)(param_1 + 0xc) = uVar18;
          param_2 = param_2 + 0x10;
          *(undefined8 *)(param_1 + 0xe) = uVar19;
          param_1 = param_1 + 0x10;
          bVar16 = 0x3f < (int)uVar9;
          uVar9 = uVar8;
        } while (bVar16);
        if ((uVar8 & 0x3f) == 0) {
          return;
        }
      }
      uVar9 = uVar8 & 0x38;
      pbVar13 = (byte *)((int)param_1 + uVar9);
      pbVar3 = (byte *)((int)param_2 + uVar9);
      iVar10 = 0x34 - uVar9;
      switch(uVar9) {
      case 0x38:
        *(undefined8 *)(pbVar13 + -0x38) = *(undefined8 *)(pbVar3 + -0x38);
      case 0x30:
        *(undefined8 *)(pbVar13 + -0x30) = *(undefined8 *)(pbVar3 + -0x30);
      case 0x28:
        *(undefined8 *)(pbVar13 + -0x28) = *(undefined8 *)(pbVar3 + -0x28);
      case 0x20:
        *(undefined8 *)(pbVar13 + -0x20) = *(undefined8 *)(pbVar3 + -0x20);
      case 0x18:
        *(undefined8 *)(pbVar13 + -0x18) = *(undefined8 *)(pbVar3 + -0x18);
      case 0x10:
        *(undefined8 *)(pbVar13 + -0x10) = *(undefined8 *)(pbVar3 + -0x10);
      case 8:
        *(undefined8 *)(pbVar13 + -8) = *(undefined8 *)(pbVar3 + -8);
      case 0:
        pbVar14 = pbVar13;
        pbVar4 = pbVar3;
        if ((uVar8 & 4) != 0) {
          pbVar4 = pbVar3 + 4;
          iVar10 = *(int *)pbVar3;
          pbVar14 = pbVar13 + 4;
          *(int *)pbVar13 = iVar10;
        }
        uVar7 = (undefined2)iVar10;
        bVar17 = (bool)((byte)(uVar8 >> 1) & 1);
        bVar16 = (uVar8 & 1) != 0;
        pbVar3 = pbVar4;
        if (bVar17) {
          pbVar3 = pbVar4 + 2;
          uVar7 = *(undefined2 *)pbVar4;
        }
        bVar5 = 0;
        if (bVar16) {
          bVar5 = *pbVar3;
        }
        pbVar3 = pbVar14;
        if (bVar17) {
          pbVar3 = pbVar14 + 2;
          *(undefined2 *)pbVar14 = uVar7;
        }
        if (bVar16) {
          *pbVar3 = bVar5;
        }
        return;
      }
    }
    HintPreloadData(param_2);
    HintPreloadData(param_2 + 0x10);
    HintPreloadData(param_2 + 0x20);
    uVar9 = param_3;
    if (((uint)param_1 & 7) != 0) {
      uVar1 = (int)param_1 * -0x20000000;
      uVar9 = param_3 - (uVar1 >> 0x1d);
      puVar15 = param_1;
      puVar12 = param_2;
      if ((int)uVar1 < 0) {
        puVar12 = param_2 + 1;
        uVar8 = *param_2;
        puVar15 = param_1 + 1;
        *param_1 = uVar8;
      }
      bVar5 = (byte)uVar8;
      bVar17 = (bool)((byte)(uVar1 >> 0x1e) & 1);
      uVar8 = (int)param_1 * -0x80000000;
      bVar16 = uVar8 != 0;
      puVar2 = puVar12;
      if (bVar16) {
        puVar2 = (uint *)((int)puVar12 + 1);
        bVar5 = (byte)*puVar12;
      }
      param_2 = puVar2;
      if (bVar17) {
        param_2 = (uint *)((int)puVar2 + 2);
        uVar8 = (uint)(ushort)*puVar2;
      }
      puVar12 = puVar15;
      if (bVar16) {
        puVar12 = (uint *)((int)puVar15 + 1);
        *(byte *)puVar15 = bVar5;
      }
      param_1 = puVar12;
      if (bVar17) {
        param_1 = (uint *)((int)puVar12 + 2);
        *(ushort *)puVar12 = (ushort)uVar8;
      }
    }
    HintPreloadData(param_2 + 0x30);
    param_3 = uVar9 - 0x40;
    if (-1 < (int)param_3) {
      HintPreloadData(param_2 + 0x40);
      uVar18 = *(undefined8 *)param_2;
      uVar19 = *(undefined8 *)(param_2 + 2);
      uVar20 = *(undefined8 *)(param_2 + 4);
      uVar21 = *(undefined8 *)(param_2 + 6);
      uVar22 = *(undefined8 *)(param_2 + 8);
      uVar23 = *(undefined8 *)(param_2 + 10);
      uVar24 = *(undefined8 *)(param_2 + 0xc);
      uVar25 = *(undefined8 *)(param_2 + 0xe);
      puVar12 = param_2;
      for (uVar9 = uVar9 - 0x80; param_2 = puVar12 + 0x10, -1 < (int)uVar9; uVar9 = uVar9 - 0x40) {
        HintPreloadData(puVar12 + 0x50);
        *(undefined8 *)param_1 = uVar18;
        *(undefined8 *)(param_1 + 2) = uVar19;
        *(undefined8 *)(param_1 + 4) = uVar20;
        *(undefined8 *)(param_1 + 6) = uVar21;
        uVar18 = *(undefined8 *)param_2;
        uVar19 = *(undefined8 *)(puVar12 + 0x12);
        uVar20 = *(undefined8 *)(puVar12 + 0x14);
        uVar21 = *(undefined8 *)(puVar12 + 0x16);
        *(undefined8 *)(param_1 + 8) = uVar22;
        *(undefined8 *)(param_1 + 10) = uVar23;
        *(undefined8 *)(param_1 + 0xc) = uVar24;
        *(undefined8 *)(param_1 + 0xe) = uVar25;
        param_1 = param_1 + 0x10;
        uVar22 = *(undefined8 *)(puVar12 + 0x18);
        uVar23 = *(undefined8 *)(puVar12 + 0x1a);
        uVar24 = *(undefined8 *)(puVar12 + 0x1c);
        uVar25 = *(undefined8 *)(puVar12 + 0x1e);
        puVar12 = param_2;
      }
      *(undefined8 *)param_1 = uVar18;
      *(undefined8 *)(param_1 + 2) = uVar19;
      *(undefined8 *)(param_1 + 4) = uVar20;
      *(undefined8 *)(param_1 + 6) = uVar21;
      *(undefined8 *)(param_1 + 8) = uVar22;
      *(undefined8 *)(param_1 + 10) = uVar23;
      *(undefined8 *)(param_1 + 0xc) = uVar24;
      *(undefined8 *)(param_1 + 0xe) = uVar25;
      param_1 = param_1 + 0x10;
      param_3 = uVar9 & 0x3f;
      if (param_3 == 0) {
        return;
      }
    }
  }
  uVar8 = 0x34 - (param_3 & 0x38);
  switch(param_3 & 0x38) {
  case 0x38:
    uVar18 = *(undefined8 *)param_2;
    param_2 = param_2 + 2;
    *(undefined8 *)param_1 = uVar18;
    param_1 = param_1 + 2;
  case 0x30:
    uVar18 = *(undefined8 *)param_2;
    param_2 = param_2 + 2;
    *(undefined8 *)param_1 = uVar18;
    param_1 = param_1 + 2;
  case 0x28:
    uVar18 = *(undefined8 *)param_2;
    param_2 = param_2 + 2;
    *(undefined8 *)param_1 = uVar18;
    param_1 = param_1 + 2;
  case 0x20:
    uVar18 = *(undefined8 *)param_2;
    param_2 = param_2 + 2;
    *(undefined8 *)param_1 = uVar18;
    param_1 = param_1 + 2;
  case 0x18:
    uVar18 = *(undefined8 *)param_2;
    param_2 = param_2 + 2;
    *(undefined8 *)param_1 = uVar18;
    param_1 = param_1 + 2;
  case 0x10:
    uVar18 = *(undefined8 *)param_2;
    param_2 = param_2 + 2;
    *(undefined8 *)param_1 = uVar18;
    param_1 = param_1 + 2;
  case 8:
    uVar18 = *(undefined8 *)param_2;
    param_2 = param_2 + 2;
    *(undefined8 *)param_1 = uVar18;
    param_1 = param_1 + 2;
  case 0:
    puVar15 = param_1;
    puVar12 = param_2;
    if ((param_3 & 4) != 0) {
      puVar12 = param_2 + 1;
      uVar8 = *param_2;
      puVar15 = param_1 + 1;
      *param_1 = uVar8;
    }
    uVar6 = (ushort)uVar8;
    bVar17 = (bool)((byte)(param_3 >> 1) & 1);
    bVar16 = (param_3 & 1) != 0;
    puVar2 = puVar12;
    if (bVar17) {
      puVar2 = (uint *)((int)puVar12 + 2);
      uVar6 = (ushort)*puVar12;
    }
    if (bVar16) {
      puVar2 = (uint *)(uint)(byte)*puVar2;
    }
    puVar12 = puVar15;
    if (bVar17) {
      puVar12 = (uint *)((int)puVar15 + 2);
      *(ushort *)puVar15 = uVar6;
    }
    if (bVar16) {
      *(byte *)puVar12 = (byte)puVar2;
    }
    return;
  }
}
