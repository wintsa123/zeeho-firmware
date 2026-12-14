// 功能：内部函数：作为内部辅助例程执行数据处理；调用 HintPreloadData，操作全局量 LAB_41012f60、LAB_41012eec，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_41012e90
// 地址：0x41012e90
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

uint * FUN_41012e90(uint *param_1,uint *param_2,uint param_3,uint param_4)

{
  uint *puVar1;
  uint *puVar2;
  byte *pbVar3;
  byte *pbVar4;
  uint uVar5;
  uint uVar6;
  byte bVar7;
  ushort uVar8;
  undefined2 uVar9;
  int iVar10;
  byte bVar11;
  uint unaff_r4;
  uint uVar12;
  uint unaff_r5;
  uint uVar13;
  uint unaff_r6;
  uint uVar14;
  uint unaff_r7;
  uint uVar15;
  uint unaff_r8;
  uint uVar16;
  int iVar17;
  uint uVar18;
  byte bVar19;
  uint uVar20;
  uint uVar21;
  uint *puVar22;
  byte *pbVar23;
  byte *pbVar24;
  bool bVar25;
  bool bVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined8 uVar34;

  bVar26 = param_2 <= param_1;
  uVar20 = (int)param_1 - (int)param_2;
  bVar25 = uVar20 == 0;
  if (bVar26 && !bVar25) {
    bVar26 = uVar20 <= param_3;
    bVar25 = param_3 == uVar20;
  }
  if (!bVar26 || bVar25) {
    puVar1 = param_1;
    if (0x3f < (int)param_3) {
      uVar20 = (uint)param_1 & 7;
      if (uVar20 == ((uint)param_2 & 7)) {
        if (((uint)param_1 & 7) != 0) {
          uVar5 = (int)param_1 * -0x20000000;
          param_3 = param_3 - (uVar5 >> 0x1d);
          puVar22 = param_1;
          puVar1 = param_2;
          if ((int)uVar5 < 0) {
            puVar1 = param_2 + 1;
            uVar20 = *param_2;
            puVar22 = param_1 + 1;
            *param_1 = uVar20;
          }
          uVar8 = (ushort)uVar20;
          bVar26 = (bool)((byte)(uVar5 >> 0x1e) & 1);
          bVar25 = ((uint)param_1 & 1) != 0;
          puVar2 = puVar1;
          if (bVar26) {
            puVar2 = (uint *)((int)puVar1 + 2);
            uVar8 = (ushort)*puVar1;
          }
          bVar7 = 0;
          param_2 = puVar2;
          if (bVar25) {
            param_2 = (uint *)((int)puVar2 + 1);
            bVar7 = (byte)*puVar2;
          }
          puVar2 = puVar22;
          if (bVar26) {
            puVar2 = (uint *)((int)puVar22 + 2);
            *(ushort *)puVar22 = uVar8;
          }
          puVar1 = puVar2;
          if (bVar25) {
            puVar1 = (uint *)((int)puVar2 + 1);
            *(byte *)puVar2 = bVar7;
          }
        }
        uVar20 = param_3 - 0x40;
        if (0x3f < (int)param_3) {
          uVar5 = uVar20;
          if (0x1ff < (int)uVar20) {
            uVar30 = *(undefined8 *)param_2;
            uVar31 = *(undefined8 *)(param_2 + 0x10);
            uVar32 = *(undefined8 *)(param_2 + 0x20);
            uVar33 = *(undefined8 *)(param_2 + 0x30);
            uVar34 = *(undefined8 *)(param_2 + 0x40);
            uVar27 = *(undefined8 *)(param_2 + 2);
            uVar28 = *(undefined8 *)(param_2 + 4);
            uVar29 = *(undefined8 *)(param_2 + 6);
            param_2 = param_2 + 8;
            iVar17 = param_3 - 0x2c0;
            iVar10 = iVar17;
            if (0x27f < (int)uVar20) {
              do {
                *(undefined8 *)puVar1 = uVar30;
                uVar30 = *(undefined8 *)param_2;
                *(undefined8 *)(puVar1 + 2) = uVar27;
                uVar27 = *(undefined8 *)(param_2 + 2);
                *(undefined8 *)(puVar1 + 4) = uVar28;
                uVar28 = *(undefined8 *)(param_2 + 4);
                *(undefined8 *)(puVar1 + 6) = uVar29;
                uVar29 = *(undefined8 *)(param_2 + 6);
                *(undefined8 *)(puVar1 + 8) = uVar30;
                uVar30 = *(undefined8 *)(param_2 + 0x48);
                *(undefined8 *)(puVar1 + 10) = uVar27;
                uVar27 = *(undefined8 *)(param_2 + 10);
                *(undefined8 *)(puVar1 + 0xc) = uVar28;
                uVar28 = *(undefined8 *)(param_2 + 0xc);
                *(undefined8 *)(puVar1 + 0xe) = uVar29;
                uVar29 = *(undefined8 *)(param_2 + 0xe);
                *(undefined8 *)(puVar1 + 0x10) = uVar31;
                uVar31 = *(undefined8 *)(param_2 + 0x10);
                *(undefined8 *)(puVar1 + 0x12) = uVar27;
                uVar27 = *(undefined8 *)(param_2 + 0x12);
                *(undefined8 *)(puVar1 + 0x14) = uVar28;
                uVar28 = *(undefined8 *)(param_2 + 0x14);
                *(undefined8 *)(puVar1 + 0x16) = uVar29;
                uVar29 = *(undefined8 *)(param_2 + 0x16);
                *(undefined8 *)(puVar1 + 0x18) = uVar31;
                uVar31 = *(undefined8 *)(param_2 + 0x58);
                *(undefined8 *)(puVar1 + 0x1a) = uVar27;
                uVar27 = *(undefined8 *)(param_2 + 0x1a);
                *(undefined8 *)(puVar1 + 0x1c) = uVar28;
                uVar28 = *(undefined8 *)(param_2 + 0x1c);
                *(undefined8 *)(puVar1 + 0x1e) = uVar29;
                uVar29 = *(undefined8 *)(param_2 + 0x1e);
                *(undefined8 *)(puVar1 + 0x20) = uVar32;
                uVar32 = *(undefined8 *)(param_2 + 0x20);
                *(undefined8 *)(puVar1 + 0x22) = uVar27;
                uVar27 = *(undefined8 *)(param_2 + 0x22);
                *(undefined8 *)(puVar1 + 0x24) = uVar28;
                uVar28 = *(undefined8 *)(param_2 + 0x24);
                *(undefined8 *)(puVar1 + 0x26) = uVar29;
                uVar29 = *(undefined8 *)(param_2 + 0x26);
                *(undefined8 *)(puVar1 + 0x28) = uVar32;
                uVar32 = *(undefined8 *)(param_2 + 0x68);
                *(undefined8 *)(puVar1 + 0x2a) = uVar27;
                uVar27 = *(undefined8 *)(param_2 + 0x2a);
                *(undefined8 *)(puVar1 + 0x2c) = uVar28;
                uVar28 = *(undefined8 *)(param_2 + 0x2c);
                *(undefined8 *)(puVar1 + 0x2e) = uVar29;
                uVar29 = *(undefined8 *)(param_2 + 0x2e);
                *(undefined8 *)(puVar1 + 0x30) = uVar33;
                uVar33 = *(undefined8 *)(param_2 + 0x30);
                *(undefined8 *)(puVar1 + 0x32) = uVar27;
                uVar27 = *(undefined8 *)(param_2 + 0x32);
                *(undefined8 *)(puVar1 + 0x34) = uVar28;
                uVar28 = *(undefined8 *)(param_2 + 0x34);
                *(undefined8 *)(puVar1 + 0x36) = uVar29;
                uVar29 = *(undefined8 *)(param_2 + 0x36);
                *(undefined8 *)(puVar1 + 0x38) = uVar33;
                uVar33 = *(undefined8 *)(param_2 + 0x78);
                *(undefined8 *)(puVar1 + 0x3a) = uVar27;
                uVar27 = *(undefined8 *)(param_2 + 0x3a);
                *(undefined8 *)(puVar1 + 0x3c) = uVar28;
                uVar28 = *(undefined8 *)(param_2 + 0x3c);
                *(undefined8 *)(puVar1 + 0x3e) = uVar29;
                uVar29 = *(undefined8 *)(param_2 + 0x3e);
                *(undefined8 *)(puVar1 + 0x40) = uVar34;
                uVar34 = *(undefined8 *)(param_2 + 0x40);
                *(undefined8 *)(puVar1 + 0x42) = uVar27;
                uVar27 = *(undefined8 *)(param_2 + 0x42);
                *(undefined8 *)(puVar1 + 0x44) = uVar28;
                uVar28 = *(undefined8 *)(param_2 + 0x44);
                *(undefined8 *)(puVar1 + 0x46) = uVar29;
                uVar29 = *(undefined8 *)(param_2 + 0x46);
                *(undefined8 *)(puVar1 + 0x48) = uVar34;
                uVar34 = *(undefined8 *)(param_2 + 0x88);
                *(undefined8 *)(puVar1 + 0x4a) = uVar27;
                uVar27 = *(undefined8 *)(param_2 + 0x4a);
                *(undefined8 *)(puVar1 + 0x4c) = uVar28;
                uVar28 = *(undefined8 *)(param_2 + 0x4c);
                *(undefined8 *)(puVar1 + 0x4e) = uVar29;
                uVar29 = *(undefined8 *)(param_2 + 0x4e);
                puVar1 = puVar1 + 0x50;
                param_2 = param_2 + 0x50;
                iVar17 = iVar10 + -0x140;
                bVar25 = 0x13f < iVar10;
                iVar10 = iVar17;
              } while (bVar25);
            }
            *(undefined8 *)puVar1 = uVar30;
            uVar30 = *(undefined8 *)param_2;
            *(undefined8 *)(puVar1 + 2) = uVar27;
            uVar27 = *(undefined8 *)(param_2 + 2);
            *(undefined8 *)(puVar1 + 4) = uVar28;
            uVar28 = *(undefined8 *)(param_2 + 4);
            *(undefined8 *)(puVar1 + 6) = uVar29;
            uVar29 = *(undefined8 *)(param_2 + 6);
            *(undefined8 *)(puVar1 + 8) = uVar30;
            *(undefined8 *)(puVar1 + 10) = uVar27;
            uVar27 = *(undefined8 *)(param_2 + 10);
            *(undefined8 *)(puVar1 + 0xc) = uVar28;
            uVar28 = *(undefined8 *)(param_2 + 0xc);
            *(undefined8 *)(puVar1 + 0xe) = uVar29;
            uVar29 = *(undefined8 *)(param_2 + 0xe);
            *(undefined8 *)(puVar1 + 0x10) = uVar31;
            uVar30 = *(undefined8 *)(param_2 + 0x10);
            *(undefined8 *)(puVar1 + 0x12) = uVar27;
            uVar27 = *(undefined8 *)(param_2 + 0x12);
            *(undefined8 *)(puVar1 + 0x14) = uVar28;
            uVar28 = *(undefined8 *)(param_2 + 0x14);
            *(undefined8 *)(puVar1 + 0x16) = uVar29;
            uVar29 = *(undefined8 *)(param_2 + 0x16);
            *(undefined8 *)(puVar1 + 0x18) = uVar30;
            *(undefined8 *)(puVar1 + 0x1a) = uVar27;
            uVar27 = *(undefined8 *)(param_2 + 0x1a);
            *(undefined8 *)(puVar1 + 0x1c) = uVar28;
            uVar28 = *(undefined8 *)(param_2 + 0x1c);
            *(undefined8 *)(puVar1 + 0x1e) = uVar29;
            uVar29 = *(undefined8 *)(param_2 + 0x1e);
            *(undefined8 *)(puVar1 + 0x20) = uVar32;
            uVar30 = *(undefined8 *)(param_2 + 0x20);
            *(undefined8 *)(puVar1 + 0x22) = uVar27;
            uVar27 = *(undefined8 *)(param_2 + 0x22);
            *(undefined8 *)(puVar1 + 0x24) = uVar28;
            uVar28 = *(undefined8 *)(param_2 + 0x24);
            *(undefined8 *)(puVar1 + 0x26) = uVar29;
            uVar29 = *(undefined8 *)(param_2 + 0x26);
            *(undefined8 *)(puVar1 + 0x28) = uVar30;
            *(undefined8 *)(puVar1 + 0x2a) = uVar27;
            uVar27 = *(undefined8 *)(param_2 + 0x2a);
            *(undefined8 *)(puVar1 + 0x2c) = uVar28;
            uVar28 = *(undefined8 *)(param_2 + 0x2c);
            *(undefined8 *)(puVar1 + 0x2e) = uVar29;
            uVar29 = *(undefined8 *)(param_2 + 0x2e);
            *(undefined8 *)(puVar1 + 0x30) = uVar33;
            uVar30 = *(undefined8 *)(param_2 + 0x30);
            *(undefined8 *)(puVar1 + 0x32) = uVar27;
            uVar27 = *(undefined8 *)(param_2 + 0x32);
            *(undefined8 *)(puVar1 + 0x34) = uVar28;
            uVar28 = *(undefined8 *)(param_2 + 0x34);
            *(undefined8 *)(puVar1 + 0x36) = uVar29;
            uVar29 = *(undefined8 *)(param_2 + 0x36);
            *(undefined8 *)(puVar1 + 0x38) = uVar30;
            *(undefined8 *)(puVar1 + 0x3a) = uVar27;
            uVar27 = *(undefined8 *)(param_2 + 0x3a);
            *(undefined8 *)(puVar1 + 0x3c) = uVar28;
            uVar28 = *(undefined8 *)(param_2 + 0x3c);
            *(undefined8 *)(puVar1 + 0x3e) = uVar29;
            uVar29 = *(undefined8 *)(param_2 + 0x3e);
            *(undefined8 *)(puVar1 + 0x40) = uVar34;
            uVar30 = *(undefined8 *)(param_2 + 0x40);
            *(undefined8 *)(puVar1 + 0x42) = uVar27;
            uVar27 = *(undefined8 *)(param_2 + 0x42);
            *(undefined8 *)(puVar1 + 0x44) = uVar28;
            uVar28 = *(undefined8 *)(param_2 + 0x44);
            *(undefined8 *)(puVar1 + 0x46) = uVar29;
            uVar29 = *(undefined8 *)(param_2 + 0x46);
            *(undefined8 *)(puVar1 + 0x48) = uVar30;
            param_2 = param_2 + 0x48;
            *(undefined8 *)(puVar1 + 0x4a) = uVar27;
            *(undefined8 *)(puVar1 + 0x4c) = uVar28;
            *(undefined8 *)(puVar1 + 0x4e) = uVar29;
            puVar1 = puVar1 + 0x50;
            uVar5 = iVar17 + 0x140;
          }
          do {
            uVar20 = uVar5 - 0x40;
            uVar28 = *(undefined8 *)(param_2 + 2);
            *(undefined8 *)puVar1 = *(undefined8 *)param_2;
            uVar27 = *(undefined8 *)(param_2 + 4);
            *(undefined8 *)(puVar1 + 2) = uVar28;
            uVar28 = *(undefined8 *)(param_2 + 6);
            *(undefined8 *)(puVar1 + 4) = uVar27;
            uVar27 = *(undefined8 *)(param_2 + 8);
            *(undefined8 *)(puVar1 + 6) = uVar28;
            uVar28 = *(undefined8 *)(param_2 + 10);
            *(undefined8 *)(puVar1 + 8) = uVar27;
            uVar27 = *(undefined8 *)(param_2 + 0xc);
            *(undefined8 *)(puVar1 + 10) = uVar28;
            uVar28 = *(undefined8 *)(param_2 + 0xe);
            *(undefined8 *)(puVar1 + 0xc) = uVar27;
            param_2 = param_2 + 0x10;
            *(undefined8 *)(puVar1 + 0xe) = uVar28;
            puVar1 = puVar1 + 0x10;
            bVar25 = 0x3f < (int)uVar5;
            uVar5 = uVar20;
          } while (bVar25);
          if ((uVar20 & 0x3f) == 0) {
            return param_1;
          }
        }
        uVar5 = uVar20 & 0x38;
        pbVar23 = (byte *)((int)puVar1 + uVar5);
        pbVar3 = (byte *)((int)param_2 + uVar5);
        iVar10 = 0x34 - uVar5;
        switch(uVar5) {
        case 0x38:
          *(undefined8 *)(pbVar23 + -0x38) = *(undefined8 *)(pbVar3 + -0x38);
        case 0x30:
          *(undefined8 *)(pbVar23 + -0x30) = *(undefined8 *)(pbVar3 + -0x30);
        case 0x28:
          *(undefined8 *)(pbVar23 + -0x28) = *(undefined8 *)(pbVar3 + -0x28);
        case 0x20:
          *(undefined8 *)(pbVar23 + -0x20) = *(undefined8 *)(pbVar3 + -0x20);
        case 0x18:
          *(undefined8 *)(pbVar23 + -0x18) = *(undefined8 *)(pbVar3 + -0x18);
        case 0x10:
          *(undefined8 *)(pbVar23 + -0x10) = *(undefined8 *)(pbVar3 + -0x10);
        case 8:
          *(undefined8 *)(pbVar23 + -8) = *(undefined8 *)(pbVar3 + -8);
        case 0:
          pbVar24 = pbVar23;
          pbVar4 = pbVar3;
          if ((uVar20 & 4) != 0) {
            pbVar4 = pbVar3 + 4;
            iVar10 = *(int *)pbVar3;
            pbVar24 = pbVar23 + 4;
            *(int *)pbVar23 = iVar10;
          }
          uVar9 = (undefined2)iVar10;
          bVar26 = (bool)((byte)(uVar20 >> 1) & 1);
          bVar25 = (uVar20 & 1) != 0;
          pbVar3 = pbVar4;
          if (bVar26) {
            pbVar3 = pbVar4 + 2;
            uVar9 = *(undefined2 *)pbVar4;
          }
          bVar7 = 0;
          if (bVar25) {
            bVar7 = *pbVar3;
          }
          pbVar3 = pbVar24;
          if (bVar26) {
            pbVar3 = pbVar24 + 2;
            *(undefined2 *)pbVar24 = uVar9;
          }
          if (bVar25) {
            *pbVar3 = bVar7;
          }
          return param_1;
        }
      }
      HintPreloadData(param_2);
      HintPreloadData(param_2 + 0x10);
      HintPreloadData(param_2 + 0x20);
      uVar5 = param_3;
      if (((uint)param_1 & 7) != 0) {
        uVar6 = (int)param_1 * -0x20000000;
        uVar5 = param_3 - (uVar6 >> 0x1d);
        puVar22 = param_1;
        puVar1 = param_2;
        if ((int)uVar6 < 0) {
          puVar1 = param_2 + 1;
          uVar20 = *param_2;
          puVar22 = param_1 + 1;
          *param_1 = uVar20;
        }
        bVar7 = (byte)uVar20;
        bVar26 = (bool)((byte)(uVar6 >> 0x1e) & 1);
        uVar20 = (int)param_1 * -0x80000000;
        bVar25 = uVar20 != 0;
        puVar2 = puVar1;
        if (bVar25) {
          puVar2 = (uint *)((int)puVar1 + 1);
          bVar7 = (byte)*puVar1;
        }
        param_2 = puVar2;
        if (bVar26) {
          param_2 = (uint *)((int)puVar2 + 2);
          uVar20 = (uint)(ushort)*puVar2;
        }
        puVar2 = puVar22;
        if (bVar25) {
          puVar2 = (uint *)((int)puVar22 + 1);
          *(byte *)puVar22 = bVar7;
        }
        puVar1 = puVar2;
        if (bVar26) {
          puVar1 = (uint *)((int)puVar2 + 2);
          *(ushort *)puVar2 = (ushort)uVar20;
        }
      }
      HintPreloadData(param_2 + 0x30);
      param_3 = uVar5 - 0x40;
      if (-1 < (int)param_3) {
        HintPreloadData(param_2 + 0x40);
        uVar27 = *(undefined8 *)param_2;
        uVar28 = *(undefined8 *)(param_2 + 2);
        uVar29 = *(undefined8 *)(param_2 + 4);
        uVar30 = *(undefined8 *)(param_2 + 6);
        uVar31 = *(undefined8 *)(param_2 + 8);
        uVar32 = *(undefined8 *)(param_2 + 10);
        uVar33 = *(undefined8 *)(param_2 + 0xc);
        uVar34 = *(undefined8 *)(param_2 + 0xe);
        puVar22 = param_2;
        for (uVar5 = uVar5 - 0x80; param_2 = puVar22 + 0x10, -1 < (int)uVar5; uVar5 = uVar5 - 0x40)
        {
          HintPreloadData(puVar22 + 0x50);
          *(undefined8 *)puVar1 = uVar27;
          *(undefined8 *)(puVar1 + 2) = uVar28;
          *(undefined8 *)(puVar1 + 4) = uVar29;
          *(undefined8 *)(puVar1 + 6) = uVar30;
          uVar27 = *(undefined8 *)param_2;
          uVar28 = *(undefined8 *)(puVar22 + 0x12);
          uVar29 = *(undefined8 *)(puVar22 + 0x14);
          uVar30 = *(undefined8 *)(puVar22 + 0x16);
          *(undefined8 *)(puVar1 + 8) = uVar31;
          *(undefined8 *)(puVar1 + 10) = uVar32;
          *(undefined8 *)(puVar1 + 0xc) = uVar33;
          *(undefined8 *)(puVar1 + 0xe) = uVar34;
          puVar1 = puVar1 + 0x10;
          uVar31 = *(undefined8 *)(puVar22 + 0x18);
          uVar32 = *(undefined8 *)(puVar22 + 0x1a);
          uVar33 = *(undefined8 *)(puVar22 + 0x1c);
          uVar34 = *(undefined8 *)(puVar22 + 0x1e);
          puVar22 = param_2;
        }
        *(undefined8 *)puVar1 = uVar27;
        *(undefined8 *)(puVar1 + 2) = uVar28;
        *(undefined8 *)(puVar1 + 4) = uVar29;
        *(undefined8 *)(puVar1 + 6) = uVar30;
        *(undefined8 *)(puVar1 + 8) = uVar31;
        *(undefined8 *)(puVar1 + 10) = uVar32;
        *(undefined8 *)(puVar1 + 0xc) = uVar33;
        *(undefined8 *)(puVar1 + 0xe) = uVar34;
        puVar1 = puVar1 + 0x10;
        param_3 = uVar5 & 0x3f;
        if (param_3 == 0) {
          return param_1;
        }
      }
    }
    uVar20 = 0x34 - (param_3 & 0x38);
    switch(param_3 & 0x38) {
    case 0x38:
      uVar27 = *(undefined8 *)param_2;
      param_2 = param_2 + 2;
      *(undefined8 *)puVar1 = uVar27;
      puVar1 = puVar1 + 2;
    case 0x30:
      uVar27 = *(undefined8 *)param_2;
      param_2 = param_2 + 2;
      *(undefined8 *)puVar1 = uVar27;
      puVar1 = puVar1 + 2;
    case 0x28:
      uVar27 = *(undefined8 *)param_2;
      param_2 = param_2 + 2;
      *(undefined8 *)puVar1 = uVar27;
      puVar1 = puVar1 + 2;
    case 0x20:
      uVar27 = *(undefined8 *)param_2;
      param_2 = param_2 + 2;
      *(undefined8 *)puVar1 = uVar27;
      puVar1 = puVar1 + 2;
    case 0x18:
      uVar27 = *(undefined8 *)param_2;
      param_2 = param_2 + 2;
      *(undefined8 *)puVar1 = uVar27;
      puVar1 = puVar1 + 2;
    case 0x10:
      uVar27 = *(undefined8 *)param_2;
      param_2 = param_2 + 2;
      *(undefined8 *)puVar1 = uVar27;
      puVar1 = puVar1 + 2;
    case 8:
      uVar27 = *(undefined8 *)param_2;
      param_2 = param_2 + 2;
      *(undefined8 *)puVar1 = uVar27;
      puVar1 = puVar1 + 2;
    case 0:
      puVar2 = puVar1;
      puVar22 = param_2;
      if ((param_3 & 4) != 0) {
        puVar22 = param_2 + 1;
        uVar20 = *param_2;
        puVar2 = puVar1 + 1;
        *puVar1 = uVar20;
      }
      uVar8 = (ushort)uVar20;
      bVar26 = (bool)((byte)(param_3 >> 1) & 1);
      bVar25 = (param_3 & 1) != 0;
      puVar1 = puVar22;
      if (bVar26) {
        puVar1 = (uint *)((int)puVar22 + 2);
        uVar8 = (ushort)*puVar22;
      }
      if (bVar25) {
        puVar1 = (uint *)(uint)(byte)*puVar1;
      }
      puVar22 = puVar2;
      if (bVar26) {
        puVar22 = (uint *)((int)puVar2 + 2);
        *(ushort *)puVar2 = uVar8;
      }
      if (bVar25) {
        *(byte *)puVar22 = (byte)puVar1;
      }
      return param_1;
    }
  }
  param_2 = (uint *)((int)param_2 + param_3);
  puVar1 = (uint *)((int)param_1 + param_3);
  uVar5 = param_3 - 4;
  uVar6 = uVar5;
  if (3 < (int)param_3) {
    uVar20 = (uint)puVar1 & 3;
    HintPreloadData(param_2 + -1);
    if (uVar20 != 0) {
      if (2 < uVar20) {
        param_2 = (uint *)((int)param_2 + -1);
        param_4 = (uint)*(byte *)param_2;
      }
      if (1 < uVar20) {
        param_2 = (uint *)((int)param_2 + -1);
        unaff_r4 = (uint)*(byte *)param_2;
      }
      param_2 = (uint *)((int)param_2 + -1);
      bVar7 = *(byte *)param_2;
      if (2 < uVar20) {
        puVar1 = (uint *)((int)puVar1 + -1);
        *(byte *)puVar1 = (byte)param_4;
      }
      if (1 < uVar20) {
        puVar1 = (uint *)((int)puVar1 + -1);
        *(byte *)puVar1 = (byte)unaff_r4;
      }
      uVar6 = uVar5 - uVar20;
      puVar1 = (uint *)((int)puVar1 + -1);
      *(byte *)puVar1 = bVar7;
      bVar25 = (int)uVar5 < (int)uVar20;
      uVar5 = uVar6;
      if (bVar25) goto LAB_41012f60;
    }
    uVar20 = (uint)param_2 & 3;
    if (uVar20 == 0) {
      uVar6 = uVar5 - 0x1c;
      if (0x1b < (int)uVar5) {
        HintPreloadData(param_2 + -1);
        uVar6 = uVar5 - 0x7c;
        HintPreloadData(param_2 + -8);
        uVar20 = uVar6;
        if ((int)(uVar5 - 0x1c) < 0x60) goto LAB_41012eec;
        HintPreloadData(param_2 + -0x10);
        HintPreloadData(param_2 + -0x18);
        do {
          HintPreloadData(param_2 + -0x20);
          uVar20 = uVar6;
LAB_41012eec:
          while( true ) {
            puVar22 = param_2 + -1;
            uVar5 = param_2[-2];
            unaff_r8 = param_2[-3];
            unaff_r7 = param_2[-4];
            unaff_r6 = param_2[-5];
            unaff_r5 = param_2[-6];
            unaff_r4 = param_2[-7];
            param_4 = param_2[-8];
            param_2 = param_2 + -8;
            uVar6 = uVar20 - 0x20;
            puVar1[-1] = *puVar22;
            puVar1[-2] = uVar5;
            puVar1[-3] = unaff_r8;
            puVar1[-4] = unaff_r7;
            puVar1[-5] = unaff_r6;
            puVar1[-6] = unaff_r5;
            puVar1[-7] = unaff_r4;
            puVar1[-8] = param_4;
            puVar1 = puVar1 + -8;
            if (0x1f < (int)uVar20) break;
            uVar20 = uVar6;
            if ((int)uVar6 < -0x60) goto LAB_41012f04;
          }
        } while( true );
      }
LAB_41012f04:
      uVar5 = uVar6 & 0x1c;
      uVar20 = 0x20 - uVar5;
      switch(uVar5) {
      case 0x1c:
        param_2 = param_2 + -1;
        param_4 = *param_2;
      case 0x18:
        param_2 = param_2 + -1;
        unaff_r4 = *param_2;
      case 0x14:
        param_2 = param_2 + -1;
        unaff_r5 = *param_2;
      case 0x10:
        param_2 = param_2 + -1;
        unaff_r6 = *param_2;
      case 0xc:
        param_2 = param_2 + -1;
        unaff_r7 = *param_2;
      case 8:
        param_2 = param_2 + -1;
        unaff_r8 = *param_2;
      case 4:
        param_2 = param_2 + -1;
        uVar12 = *param_2;
        switch(uVar5) {
        case 0x1c:
          puVar1 = puVar1 + -1;
          *puVar1 = param_4;
        case 0x18:
          puVar1 = puVar1 + -1;
          *puVar1 = unaff_r4;
        case 0x14:
          puVar1 = puVar1 + -1;
          *puVar1 = unaff_r5;
        case 0x10:
          puVar1 = puVar1 + -1;
          *puVar1 = unaff_r6;
        case 0xc:
          puVar1 = puVar1 + -1;
          *puVar1 = unaff_r7;
        case 8:
          puVar1 = puVar1 + -1;
          *puVar1 = unaff_r8;
        case 4:
          puVar1 = puVar1 + -1;
          *puVar1 = uVar12;
        }
      default:
      }
    }
    else {
      param_2 = (uint *)((uint)param_2 & 0xfffffffc);
      param_4 = *param_2;
      if (uVar20 == 2) {
        uVar6 = uVar5 - 0x1c;
        if (0x1b < (int)uVar5) {
          HintPreloadData(param_2 + -1);
          uVar6 = uVar5 - 0x7c;
          HintPreloadData(param_2 + -8);
          uVar20 = uVar6;
          if ((int)(uVar5 - 0x1c) < 0x60) goto LAB_41013098;
          HintPreloadData(param_2 + -0x10);
          HintPreloadData(param_2 + -0x18);
          do {
            HintPreloadData(param_2 + -0x20);
            uVar20 = uVar6;
LAB_41013098:
            while( true ) {
              uVar21 = param_2[-1];
              uVar18 = param_2[-2];
              uVar16 = param_2[-3];
              uVar15 = param_2[-4];
              uVar5 = param_4 << 0x10;
              uVar6 = uVar20 - 0x20;
              uVar14 = param_2[-5];
              uVar13 = param_2[-6];
              uVar12 = param_2[-7];
              param_4 = param_2[-8];
              param_2 = param_2 + -8;
              unaff_r4 = uVar12 << 0x10 | param_4 >> 0x10;
              puVar1[-1] = uVar5 | uVar21 >> 0x10;
              puVar1[-2] = uVar21 << 0x10 | uVar18 >> 0x10;
              puVar1[-3] = uVar18 << 0x10 | uVar16 >> 0x10;
              puVar1[-4] = uVar16 << 0x10 | uVar15 >> 0x10;
              puVar1[-5] = uVar15 << 0x10 | uVar14 >> 0x10;
              puVar1[-6] = uVar14 << 0x10 | uVar13 >> 0x10;
              puVar1[-7] = uVar13 << 0x10 | uVar12 >> 0x10;
              puVar1[-8] = unaff_r4;
              puVar1 = puVar1 + -8;
              if (0x1f < (int)uVar20) break;
              uVar20 = uVar6;
              if ((int)uVar6 < -0x60) goto LAB_410130f8;
            }
          } while( true );
        }
LAB_410130f8:
        uVar20 = 0;
        uVar5 = uVar6 & 0x1c;
        if ((uVar6 & 0x1c) != 0) {
          do {
            uVar12 = param_4 << 0x10;
            param_2 = param_2 + -1;
            param_4 = *param_2;
            uVar20 = uVar5 - 4;
            puVar1 = puVar1 + -1;
            *puVar1 = uVar12 | param_4 >> 0x10;
            bVar25 = 3 < (int)uVar5;
            uVar5 = uVar20;
          } while (uVar20 != 0 && bVar25);
        }
        param_2 = (uint *)((int)param_2 + 2);
      }
      else if (uVar20 < 2) {
        uVar6 = uVar5 - 0x1c;
        if (0x1b < (int)uVar5) {
          HintPreloadData(param_2 + -1);
          uVar6 = uVar5 - 0x7c;
          HintPreloadData(param_2 + -8);
          uVar20 = uVar6;
          if ((int)(uVar5 - 0x1c) < 0x60) goto LAB_41013148;
          HintPreloadData(param_2 + -0x10);
          HintPreloadData(param_2 + -0x18);
          do {
            HintPreloadData(param_2 + -0x20);
            uVar20 = uVar6;
LAB_41013148:
            while( true ) {
              uVar21 = param_2[-1];
              uVar18 = param_2[-2];
              uVar16 = param_2[-3];
              uVar15 = param_2[-4];
              uVar5 = param_4 << 0x18;
              uVar6 = uVar20 - 0x20;
              uVar14 = param_2[-5];
              uVar13 = param_2[-6];
              uVar12 = param_2[-7];
              param_4 = param_2[-8];
              param_2 = param_2 + -8;
              unaff_r4 = uVar12 << 0x18 | param_4 >> 8;
              puVar1[-1] = uVar5 | uVar21 >> 8;
              puVar1[-2] = uVar21 << 0x18 | uVar18 >> 8;
              puVar1[-3] = uVar18 << 0x18 | uVar16 >> 8;
              puVar1[-4] = uVar16 << 0x18 | uVar15 >> 8;
              puVar1[-5] = uVar15 << 0x18 | uVar14 >> 8;
              puVar1[-6] = uVar14 << 0x18 | uVar13 >> 8;
              puVar1[-7] = uVar13 << 0x18 | uVar12 >> 8;
              puVar1[-8] = unaff_r4;
              puVar1 = puVar1 + -8;
              if (0x1f < (int)uVar20) break;
              uVar20 = uVar6;
              if ((int)uVar6 < -0x60) goto LAB_410131a8;
            }
          } while( true );
        }
LAB_410131a8:
        uVar20 = 0;
        uVar5 = uVar6 & 0x1c;
        if ((uVar6 & 0x1c) != 0) {
          do {
            uVar12 = param_4 << 0x18;
            param_2 = param_2 + -1;
            param_4 = *param_2;
            uVar20 = uVar5 - 4;
            puVar1 = puVar1 + -1;
            *puVar1 = uVar12 | param_4 >> 8;
            bVar25 = 3 < (int)uVar5;
            uVar5 = uVar20;
          } while (uVar20 != 0 && bVar25);
        }
        param_2 = (uint *)((int)param_2 + 1);
      }
      else {
        uVar6 = uVar5 - 0x1c;
        if (0x1b < (int)uVar5) {
          HintPreloadData(param_2 + -1);
          uVar6 = uVar5 - 0x7c;
          HintPreloadData(param_2 + -8);
          uVar20 = uVar6;
          if ((int)(uVar5 - 0x1c) < 0x60) goto LAB_41012fe8;
          HintPreloadData(param_2 + -0x10);
          HintPreloadData(param_2 + -0x18);
          do {
            HintPreloadData(param_2 + -0x20);
            uVar20 = uVar6;
LAB_41012fe8:
            while( true ) {
              uVar21 = param_2[-1];
              uVar18 = param_2[-2];
              uVar16 = param_2[-3];
              uVar15 = param_2[-4];
              uVar5 = param_4 << 8;
              uVar6 = uVar20 - 0x20;
              uVar14 = param_2[-5];
              uVar13 = param_2[-6];
              uVar12 = param_2[-7];
              param_4 = param_2[-8];
              param_2 = param_2 + -8;
              unaff_r4 = uVar12 << 8 | param_4 >> 0x18;
              puVar1[-1] = uVar5 | uVar21 >> 0x18;
              puVar1[-2] = uVar21 << 8 | uVar18 >> 0x18;
              puVar1[-3] = uVar18 << 8 | uVar16 >> 0x18;
              puVar1[-4] = uVar16 << 8 | uVar15 >> 0x18;
              puVar1[-5] = uVar15 << 8 | uVar14 >> 0x18;
              puVar1[-6] = uVar14 << 8 | uVar13 >> 0x18;
              puVar1[-7] = uVar13 << 8 | uVar12 >> 0x18;
              puVar1[-8] = unaff_r4;
              puVar1 = puVar1 + -8;
              if (0x1f < (int)uVar20) break;
              uVar20 = uVar6;
              if ((int)uVar6 < -0x60) goto LAB_41013048;
            }
          } while( true );
        }
LAB_41013048:
        uVar20 = 0;
        uVar5 = uVar6 & 0x1c;
        if ((uVar6 & 0x1c) != 0) {
          do {
            uVar12 = param_4 << 8;
            param_2 = param_2 + -1;
            param_4 = *param_2;
            uVar20 = uVar5 - 4;
            puVar1 = puVar1 + -1;
            *puVar1 = uVar12 | param_4 >> 0x18;
            bVar25 = 3 < (int)uVar5;
            uVar5 = uVar20;
          } while (uVar20 != 0 && bVar25);
        }
        param_2 = (uint *)((int)param_2 + 3);
      }
    }
  }
LAB_41012f60:
  bVar19 = (byte)uVar20;
  bVar11 = (byte)unaff_r4;
  bVar7 = (byte)param_4;
  bVar26 = (bool)((byte)(uVar6 >> 1) & 1);
  bVar25 = (uVar6 & 1) != 0;
  if (bVar25) {
    param_2 = (uint *)((int)param_2 + -1);
    bVar7 = *(byte *)param_2;
  }
  if (bVar26) {
    bVar11 = *(byte *)((int)param_2 + -1);
    bVar19 = *(byte *)((int)param_2 + -2);
  }
  if (bVar25) {
    puVar1 = (uint *)((int)puVar1 + -1);
    *(byte *)puVar1 = bVar7;
  }
  if (bVar26) {
    *(byte *)((int)puVar1 + -1) = bVar11;
    *(byte *)((int)puVar1 + -2) = bVar19;
  }
  return param_1;
}
