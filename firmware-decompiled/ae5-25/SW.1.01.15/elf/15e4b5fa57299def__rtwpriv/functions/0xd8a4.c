// 功能：内部函数：作为内部辅助例程执行数据处理；调用 HintPreloadData，操作全局量 LAB_0000d9f0、LAB_0000db84，根据条件分支处理，包含循环遍历。
// 名称：FUN_0000d8a4
// 地址：0xd8a4
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

uint * FUN_0000d8a4(uint *param_1,uint *param_2,uint param_3,byte param_4)

{
  int iVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  byte *pbVar5;
  uint *puVar6;
  uint *puVar7;
  uint uVar8;
  uint unaff_r4;
  uint uVar9;
  uint unaff_r5;
  uint uVar10;
  uint unaff_r6;
  uint uVar11;
  uint unaff_r7;
  uint uVar12;
  uint unaff_r8;
  uint uVar13;
  uint unaff_r9;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  byte in_r12;
  uint uVar19;
  bool bVar20;
  bool bVar21;

  HintPreloadData(param_1);
  HintPreloadData(param_2);
  HintPreloadData(param_2 + 8);
  puVar2 = param_1;
  puVar4 = param_2;
  if (3 < param_3) {
    uVar8 = -(int)param_2 & 3;
    if (uVar8 != 0) {
      bVar21 = SUB41(uVar8 >> 1,0);
      uVar19 = (int)param_2 * -0x80000000;
      bVar20 = (int)uVar19 < 0;
      param_3 = param_3 - uVar8;
      if (bVar20) {
        uVar8 = (uint)(byte)*param_2;
        param_2 = (uint *)((int)param_2 + 1);
      }
      if (bVar21) {
        pbVar5 = (byte *)((int)param_2 + 1);
        unaff_r4 = (uint)(byte)*param_2;
        param_2 = (uint *)((int)param_2 + 2);
        uVar19 = (uint)*pbVar5;
      }
      if (bVar20) {
        puVar2 = (uint *)((int)param_1 + 1);
        *(byte *)param_1 = (byte)uVar8;
      }
      if (bVar21) {
        pbVar5 = (byte *)((int)puVar2 + 1);
        *(byte *)puVar2 = (byte)unaff_r4;
        puVar2 = (uint *)((int)puVar2 + 2);
        *pbVar5 = (byte)uVar19;
      }
    }
    param_4 = (byte)uVar8;
    in_r12 = (byte)((uint)puVar2 ^ (uint)param_2);
    if ((((uint)puVar2 ^ (uint)param_2) & 3) == 0) {
      uVar8 = -(int)puVar2 & 0x1c;
      if (uVar8 != 0) {
        if (param_3 < uVar8) {
          uVar8 = param_3 & 0x1c;
        }
        bVar21 = SUB41(uVar8 >> 4,0);
        bVar20 = (int)(uVar8 << 0x1c) < 0;
        if (bVar21) {
          unaff_r4 = *param_2;
          unaff_r5 = param_2[1];
          unaff_r6 = param_2[2];
          unaff_r7 = param_2[3];
          param_2 = param_2 + 4;
        }
        if (bVar20) {
          unaff_r8 = *param_2;
          unaff_r9 = param_2[1];
          param_2 = param_2 + 2;
        }
        puVar4 = puVar2;
        if (bVar21) {
          *puVar2 = unaff_r4;
          puVar2[1] = unaff_r5;
          puVar2[2] = unaff_r6;
          puVar2[3] = unaff_r7;
          puVar4 = puVar2 + 4;
        }
        if (bVar20) {
          *puVar4 = unaff_r8;
          puVar4[1] = unaff_r9;
          puVar4 = puVar4 + 2;
        }
        puVar2 = puVar4;
        if ((uVar8 & 4) != 0) {
          puVar2 = puVar4 + 1;
          *puVar4 = *param_2;
          param_2 = param_2 + 1;
        }
        param_3 = param_3 - uVar8;
      }
      uVar19 = param_3 - 0x20;
      if (0x1f < param_3) {
        uVar15 = uVar19;
        puVar4 = (uint *)(((uint)param_2 & 0xffffffe0) + 0x40);
        do {
          uVar19 = uVar15;
          unaff_r4 = *param_2;
          unaff_r5 = param_2[1];
          unaff_r6 = param_2[2];
          unaff_r7 = param_2[3];
          unaff_r8 = param_2[4];
          unaff_r9 = param_2[5];
          uVar15 = param_2[6];
          uVar17 = param_2[7];
          param_2 = param_2 + 8;
          HintPreloadData(puVar4 + 0x10);
          puVar6 = puVar4;
          if (0x1f < uVar19 && uVar19 - 0x20 != 0) {
            puVar6 = puVar4 + 8;
            uVar8 = *puVar4;
          }
          *puVar2 = unaff_r4;
          puVar2[1] = unaff_r5;
          puVar2[2] = unaff_r6;
          puVar2[3] = unaff_r7;
          puVar2[4] = unaff_r8;
          puVar2[5] = unaff_r9;
          puVar2[6] = uVar15;
          puVar2[7] = uVar17;
          puVar2 = puVar2 + 8;
          uVar15 = uVar19 - 0x20;
          puVar4 = puVar6;
        } while (0x1f < uVar19);
      }
      if ((uVar19 & 0x1f) != 0) {
        bVar20 = (bool)((byte)(uVar19 >> 4) & 1);
        bVar21 = (int)(uVar19 << 0x1c) < 0;
        if (bVar20) {
          unaff_r4 = *param_2;
          unaff_r5 = param_2[1];
          unaff_r6 = param_2[2];
          unaff_r7 = param_2[3];
          param_2 = param_2 + 4;
        }
        if (bVar21) {
          unaff_r8 = *param_2;
          unaff_r9 = param_2[1];
          param_2 = param_2 + 2;
        }
        if (bVar20) {
          *puVar2 = unaff_r4;
          puVar2[1] = unaff_r5;
          puVar2[2] = unaff_r6;
          puVar2[3] = unaff_r7;
          puVar2 = puVar2 + 4;
        }
        if (bVar21) {
          *puVar2 = unaff_r8;
          puVar2[1] = unaff_r9;
          puVar2 = puVar2 + 2;
        }
        bVar20 = (bool)((byte)(uVar19 >> 2) & 1);
        bVar21 = (int)(uVar19 << 0x1e) < 0;
        puVar4 = param_2;
        if (bVar20) {
          puVar4 = param_2 + 1;
          uVar8 = *param_2;
        }
        puVar6 = puVar4;
        if (bVar21) {
          puVar6 = (uint *)((int)puVar4 + 2);
          unaff_r4 = (uint)(ushort)*puVar4;
        }
        puVar4 = puVar2;
        if (bVar20) {
          puVar4 = puVar2 + 1;
          *puVar2 = uVar8;
        }
        puVar2 = puVar4;
        if (bVar21) {
          puVar2 = (uint *)((int)puVar4 + 2);
          *(short *)puVar4 = (short)unaff_r4;
        }
        if ((uVar19 & 1) != 0) {
          *(byte *)puVar2 = (byte)*puVar6;
        }
      }
      return param_1;
    }
    puVar4 = param_2;
    if (3 < param_3) {
      uVar15 = -(int)puVar2 & 3;
      uVar8 = uVar15 * 8;
      uVar17 = uVar15 * -8 + 0x20;
      puVar4 = param_2 + 1;
      uVar19 = *param_2;
      param_3 = param_3 - 4;
      puVar6 = puVar2;
      if ((int)puVar2 * -0x80000000 < 0) {
        puVar6 = (uint *)((int)puVar2 + 1);
        *(byte *)puVar2 = (byte)uVar19;
        uVar19 = uVar19 >> 8;
      }
      if (SUB41(uVar15 >> 1,0)) {
        pbVar5 = (byte *)((int)puVar6 + 1);
        *(byte *)puVar6 = (byte)uVar19;
        puVar6 = (uint *)((int)puVar6 + 2);
        *pbVar5 = (byte)(uVar19 >> 8);
        uVar19 = uVar19 >> 0x10;
      }
      puVar3 = puVar6;
      puVar7 = puVar4;
      if (3 < param_3) {
LAB_0000d9f0:
        if (((uint)puVar3 & 0x1c) != 0) goto code_r0x0000d9f8;
        uVar9 = param_3 - 0x20;
        if (0x1f < param_3) {
          if (uVar15 == 3) {
            puVar4 = puVar7 + 1;
            uVar8 = *puVar7;
            do {
              uVar10 = *puVar4;
              uVar11 = puVar4[1];
              uVar12 = puVar4[2];
              uVar13 = puVar4[3];
              uVar14 = puVar4[4];
              uVar16 = puVar4[5];
              uVar18 = puVar4[6];
              HintPreloadData(puVar4 + 0x17);
              bVar21 = 0x1f < uVar9;
              uVar9 = uVar9 - 0x20;
              puVar7 = puVar4 + 7;
              uVar15 = uVar8;
              if (bVar21) {
                puVar7 = puVar4 + 8;
                uVar15 = puVar4[7];
              }
              *puVar3 = uVar19 | uVar8 << 8;
              puVar3[1] = uVar8 >> 0x18 | uVar10 << 8;
              puVar3[2] = uVar10 >> 0x18 | uVar11 << 8;
              puVar3[3] = uVar11 >> 0x18 | uVar12 << 8;
              puVar3[4] = uVar12 >> 0x18 | uVar13 << 8;
              puVar3[5] = uVar13 >> 0x18 | uVar14 << 8;
              puVar3[6] = uVar14 >> 0x18 | uVar16 << 8;
              puVar3[7] = uVar16 >> 0x18 | uVar18 << 8;
              puVar3 = puVar3 + 8;
              uVar19 = uVar18 >> 0x18;
              puVar4 = puVar7;
              uVar8 = uVar15;
            } while (bVar21);
          }
          else if (uVar15 == 1) {
            puVar4 = puVar7 + 1;
            uVar8 = *puVar7;
            do {
              uVar10 = *puVar4;
              uVar11 = puVar4[1];
              uVar12 = puVar4[2];
              uVar13 = puVar4[3];
              uVar14 = puVar4[4];
              uVar16 = puVar4[5];
              uVar18 = puVar4[6];
              HintPreloadData(puVar4 + 0x17);
              bVar21 = 0x1f < uVar9;
              uVar9 = uVar9 - 0x20;
              puVar7 = puVar4 + 7;
              uVar15 = uVar8;
              if (bVar21) {
                puVar7 = puVar4 + 8;
                uVar15 = puVar4[7];
              }
              *puVar3 = uVar19 | uVar8 << 0x18;
              puVar3[1] = uVar8 >> 8 | uVar10 << 0x18;
              puVar3[2] = uVar10 >> 8 | uVar11 << 0x18;
              puVar3[3] = uVar11 >> 8 | uVar12 << 0x18;
              puVar3[4] = uVar12 >> 8 | uVar13 << 0x18;
              puVar3[5] = uVar13 >> 8 | uVar14 << 0x18;
              puVar3[6] = uVar14 >> 8 | uVar16 << 0x18;
              puVar3[7] = uVar16 >> 8 | uVar18 << 0x18;
              puVar3 = puVar3 + 8;
              uVar19 = uVar18 >> 8;
              puVar4 = puVar7;
              uVar8 = uVar15;
            } while (bVar21);
          }
          else {
            puVar4 = puVar7 + 1;
            uVar8 = *puVar7;
            do {
              uVar10 = *puVar4;
              uVar11 = puVar4[1];
              uVar12 = puVar4[2];
              uVar13 = puVar4[3];
              uVar14 = puVar4[4];
              uVar16 = puVar4[5];
              uVar18 = puVar4[6];
              HintPreloadData(puVar4 + 0x17);
              bVar21 = 0x1f < uVar9;
              uVar9 = uVar9 - 0x20;
              puVar7 = puVar4 + 7;
              uVar15 = uVar8;
              if (bVar21) {
                puVar7 = puVar4 + 8;
                uVar15 = puVar4[7];
              }
              *puVar3 = uVar19 | uVar8 << 0x10;
              puVar3[1] = uVar8 >> 0x10 | uVar10 << 0x10;
              puVar3[2] = uVar10 >> 0x10 | uVar11 << 0x10;
              puVar3[3] = uVar11 >> 0x10 | uVar12 << 0x10;
              puVar3[4] = uVar12 >> 0x10 | uVar13 << 0x10;
              puVar3[5] = uVar13 >> 0x10 | uVar14 << 0x10;
              puVar3[6] = uVar14 >> 0x10 | uVar16 << 0x10;
              puVar3[7] = uVar16 >> 0x10 | uVar18 << 0x10;
              puVar3 = puVar3 + 8;
              uVar19 = uVar18 >> 0x10;
              puVar4 = puVar7;
              uVar8 = uVar15;
            } while (bVar21);
          }
        }
        uVar8 = 0x20 - uVar17;
        puVar6 = puVar3;
        puVar4 = puVar7;
        for (param_3 = uVar9 + 0x20; 3 < param_3; param_3 = param_3 - 4) {
          uVar15 = uVar19 | *puVar4 << (uVar17 & 0xff);
          uVar19 = *puVar4 >> (uVar8 & 0xff);
          *puVar6 = uVar15;
          puVar6 = puVar6 + 1;
          puVar4 = puVar4 + 1;
        }
      }
LAB_0000db84:
      in_r12 = (byte)uVar8;
      iVar1 = (int)puVar2 * -0x80000000;
      puVar2 = puVar6;
      if (iVar1 < 0) {
        puVar2 = (uint *)((int)puVar6 + 1);
        *(byte *)puVar6 = (byte)uVar19;
        uVar19 = uVar19 >> 8;
      }
      param_4 = (byte)uVar19;
      if ((bool)((byte)(uVar17 >> 4) & 1)) {
        pbVar5 = (byte *)((int)puVar2 + 1);
        *(byte *)puVar2 = param_4;
        param_4 = (byte)(uVar19 >> 8);
        puVar2 = (uint *)((int)puVar2 + 2);
        *pbVar5 = param_4;
      }
    }
  }
  bVar20 = (bool)((byte)(param_3 >> 1) & 1);
  param_3 = param_3 << 0x1f;
  bVar21 = (int)param_3 < 0;
  puVar6 = puVar4;
  if (bVar21) {
    puVar6 = (uint *)((int)puVar4 + 1);
    param_3 = (uint)(byte)*puVar4;
  }
  if (bVar20) {
    param_4 = (byte)*puVar6;
    in_r12 = *(byte *)((int)puVar6 + 1);
  }
  puVar4 = puVar2;
  if (bVar21) {
    puVar4 = (uint *)((int)puVar2 + 1);
    *(byte *)puVar2 = (byte)param_3;
  }
  if (bVar20) {
    *(byte *)puVar4 = param_4;
    *(byte *)((int)puVar4 + 1) = in_r12;
  }
  return param_1;
code_r0x0000d9f8:
  puVar4 = puVar7 + 1;
  param_3 = param_3 - 4;
  uVar9 = uVar19 | *puVar7 << (uVar17 & 0xff);
  uVar19 = *puVar7 >> uVar8;
  puVar6 = puVar3 + 1;
  *puVar3 = uVar9;
  puVar3 = puVar6;
  puVar7 = puVar4;
  if (param_3 < 4) goto LAB_0000db84;
  goto LAB_0000d9f0;
}
