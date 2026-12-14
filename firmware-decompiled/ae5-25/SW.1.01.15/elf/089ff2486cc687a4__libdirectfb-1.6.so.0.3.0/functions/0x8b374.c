// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0008b440、LAB_0008b42c，按多分支选择处理路径，包含循环遍历，读写参数对象字段。
// 名称：FUN_0008b374
// 地址：0x8b374
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void FUN_0008b374(int param_1)

{
  byte bVar1;
  byte bVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  uint uVar6;
  ushort uVar7;
  uint uVar8;
  uint uVar9;
  byte *pbVar10;
  uint uVar11;
  ushort *puVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  uint unaff_r7;
  uint uVar16;
  uint uVar17;
  bool bVar18;
  int local_34;

  bVar1 = *(byte *)(param_1 + 0xfe);
  uVar11 = (uint)bVar1;
  bVar2 = *(byte *)(param_1 + 0xfd);
  uVar8 = (uint)bVar2;
  uVar13 = *(uint *)(param_1 + 0x80);
  uVar17 = (uint)*(byte *)(param_1 + 0xfc);
  uVar5 = CONCAT11(bVar1,*(byte *)(param_1 + 0xfc));
  pbVar10 = *(byte **)(param_1 + 0xe4);
  puVar12 = *(ushort **)(param_1 + 0xd8);
  uVar3 = *(ushort *)(param_1 + 0xfc);
  do {
    if (uVar13 == 0) {
      return;
    }
    uVar7 = (ushort)unaff_r7;
    uVar6 = uVar13 & 7;
    switch(uVar6) {
    case 1:
      iVar15 = 1;
      local_34 = 2;
      goto LAB_0008b440;
    case 2:
      iVar15 = 2;
      local_34 = 4;
      goto LAB_0008b42c;
    case 3:
      iVar15 = 3;
      local_34 = 6;
      goto LAB_0008b418;
    case 4:
      iVar15 = 4;
      local_34 = 8;
      goto LAB_0008b402;
    case 5:
      iVar15 = 5;
      local_34 = 10;
      goto LAB_0008b3ec;
    case 6:
      iVar15 = 6;
      local_34 = 0xc;
      goto LAB_0008b3d6;
    case 7:
      iVar15 = 7;
      local_34 = 0xe;
      break;
    default:
      uVar9 = (uint)pbVar10[7];
      if (uVar9 == 0) {
        iVar15 = 8;
        uVar6 = 8;
        local_34 = 0x10;
      }
      else if (uVar9 == 0xff) {
        iVar15 = 8;
        uVar6 = 8;
        if (((uint)puVar12 & 2) == 0) {
          uVar7 = uVar5;
        }
        else {
          uVar7 = uVar3;
        }
        puVar12[7] = uVar7;
        local_34 = 0x10;
      }
      else {
        uVar4 = puVar12[7];
        bVar18 = ((uint)(puVar12 + 7) & 2) != 0;
        uVar14 = (uint)(byte)uVar4;
        uVar4 = uVar4 >> 8;
        if (bVar18) {
          uVar7 = (ushort)bVar1;
        }
        if (!bVar18) {
          uVar7 = (ushort)bVar2;
        }
        iVar15 = 8;
        unaff_r7 = 0x10;
        uVar6 = 8;
        local_34 = 0x10;
        puVar12[7] = (uVar7 - uVar4) * (short)(uVar9 + 1) + uVar4 * 0x100 & 0xff00 |
                     (ushort)((uVar9 + 1) * (uVar17 - uVar14) + uVar14 * 0x100 >> 8);
      }
    }
    uVar9 = (uint)pbVar10[6];
    if (uVar9 != 0) {
      if (uVar9 == 0xff) {
        if (((uint)puVar12 & 2) == 0) {
          uVar7 = uVar3;
        }
        else {
          uVar7 = uVar5;
        }
        puVar12[6] = uVar7;
      }
      else {
        uVar7 = puVar12[6];
        bVar18 = ((uint)(puVar12 + 6) & 2) != 0;
        uVar14 = (uint)(byte)uVar7;
        uVar7 = uVar7 >> 8;
        if (bVar18) {
          unaff_r7 = uVar11;
        }
        if (!bVar18) {
          unaff_r7 = uVar8;
        }
        puVar12[6] = ((short)unaff_r7 - uVar7) * (short)(uVar9 + 1) + uVar7 * 0x100 & 0xff00 |
                     (ushort)((uVar9 + 1) * (uVar17 - uVar14) + uVar14 * 0x100 >> 8);
      }
    }
LAB_0008b3d6:
    uVar9 = (uint)pbVar10[5];
    if (uVar9 != 0) {
      if (uVar9 == 0xff) {
        if (((uint)puVar12 & 2) == 0) {
          uVar7 = uVar5;
        }
        else {
          uVar7 = uVar3;
        }
        puVar12[5] = uVar7;
      }
      else {
        uVar7 = puVar12[5];
        bVar18 = ((uint)(puVar12 + 5) & 2) != 0;
        uVar14 = (uint)(byte)uVar7;
        uVar7 = uVar7 >> 8;
        if (bVar18) {
          unaff_r7 = uVar11;
        }
        if (!bVar18) {
          unaff_r7 = uVar8;
        }
        puVar12[5] = ((short)unaff_r7 - uVar7) * (short)(uVar9 + 1) + uVar7 * 0x100 & 0xff00 |
                     (ushort)((uVar9 + 1) * (uVar17 - uVar14) + uVar14 * 0x100 >> 8);
      }
    }
LAB_0008b3ec:
    uVar9 = (uint)pbVar10[4];
    if (uVar9 != 0) {
      if (uVar9 == 0xff) {
        if (((uint)puVar12 & 2) == 0) {
          uVar7 = uVar3;
        }
        else {
          uVar7 = uVar5;
        }
        puVar12[4] = uVar7;
      }
      else {
        uVar7 = puVar12[4];
        bVar18 = ((uint)(puVar12 + 4) & 2) != 0;
        uVar14 = (uint)(byte)uVar7;
        uVar7 = uVar7 >> 8;
        if (bVar18) {
          unaff_r7 = uVar11;
        }
        if (!bVar18) {
          unaff_r7 = uVar8;
        }
        puVar12[4] = ((short)unaff_r7 - uVar7) * (short)(uVar9 + 1) + uVar7 * 0x100 & 0xff00 |
                     (ushort)((uVar9 + 1) * (uVar17 - uVar14) + uVar14 * 0x100 >> 8);
      }
    }
LAB_0008b402:
    uVar9 = (uint)pbVar10[3];
    if (uVar9 != 0) {
      if (uVar9 == 0xff) {
        if (((uint)puVar12 & 2) == 0) {
          uVar7 = uVar5;
        }
        else {
          uVar7 = uVar3;
        }
        puVar12[3] = uVar7;
      }
      else {
        uVar7 = puVar12[3];
        bVar18 = ((uint)(puVar12 + 3) & 2) != 0;
        uVar14 = (uint)(byte)uVar7;
        uVar7 = uVar7 >> 8;
        if (bVar18) {
          unaff_r7 = uVar11;
        }
        if (!bVar18) {
          unaff_r7 = uVar8;
        }
        puVar12[3] = ((short)unaff_r7 - uVar7) * (short)(uVar9 + 1) + uVar7 * 0x100 & 0xff00 |
                     (ushort)((uVar9 + 1) * (uVar17 - uVar14) + uVar14 * 0x100 >> 8);
      }
    }
LAB_0008b418:
    uVar9 = (uint)pbVar10[2];
    if (uVar9 != 0) {
      if (uVar9 == 0xff) {
        if (((uint)puVar12 & 2) == 0) {
          uVar7 = uVar3;
        }
        else {
          uVar7 = uVar5;
        }
        puVar12[2] = uVar7;
      }
      else {
        uVar7 = puVar12[2];
        bVar18 = ((uint)(puVar12 + 2) & 2) != 0;
        uVar14 = (uint)(byte)uVar7;
        uVar7 = uVar7 >> 8;
        if (bVar18) {
          unaff_r7 = uVar11;
        }
        if (!bVar18) {
          unaff_r7 = uVar8;
        }
        puVar12[2] = ((short)unaff_r7 - uVar7) * (short)(uVar9 + 1) + uVar7 * 0x100 & 0xff00 |
                     (ushort)((uVar9 + 1) * (uVar17 - uVar14) + uVar14 * 0x100 >> 8);
      }
    }
LAB_0008b42c:
    uVar9 = (uint)pbVar10[1];
    if (uVar9 != 0) {
      if (uVar9 == 0xff) {
        if (((uint)puVar12 & 2) == 0) {
          uVar7 = uVar5;
        }
        else {
          uVar7 = uVar3;
        }
        puVar12[1] = uVar7;
      }
      else {
        uVar7 = puVar12[1];
        bVar18 = ((uint)(puVar12 + 1) & 2) != 0;
        uVar14 = (uint)(byte)uVar7;
        uVar7 = uVar7 >> 8;
        if (bVar18) {
          unaff_r7 = uVar11;
        }
        if (!bVar18) {
          unaff_r7 = uVar8;
        }
        puVar12[1] = ((short)unaff_r7 - uVar7) * (short)(uVar9 + 1) + uVar7 * 0x100 & 0xff00 |
                     (ushort)((uVar9 + 1) * (uVar17 - uVar14) + uVar14 * 0x100 >> 8);
      }
    }
LAB_0008b440:
    uVar9 = (uint)*pbVar10;
    if (uVar9 != 0) {
      if (uVar9 == 0xff) {
        if (((uint)puVar12 & 2) == 0) {
          uVar7 = uVar3;
        }
        else {
          uVar7 = uVar5;
        }
        *puVar12 = uVar7;
      }
      else {
        uVar14 = (int)puVar12 << 0x1e;
        unaff_r7 = uVar14;
        if ((int)uVar14 < 0) {
          unaff_r7 = uVar11;
        }
        uVar16 = (uint)(byte)*puVar12;
        if ((int)uVar14 >= 0) {
          unaff_r7 = uVar8;
        }
        uVar7 = *puVar12 >> 8;
        *puVar12 = ((short)unaff_r7 - uVar7) * (short)(uVar9 + 1) + uVar7 * 0x100 & 0xff00 |
                   (ushort)((uVar9 + 1) * (uVar17 - uVar16) + uVar16 * 0x100 >> 8);
      }
    }
    uVar13 = uVar13 - uVar6;
    pbVar10 = pbVar10 + iVar15;
    puVar12 = (ushort *)((int)puVar12 + local_34);
  } while( true );
}
