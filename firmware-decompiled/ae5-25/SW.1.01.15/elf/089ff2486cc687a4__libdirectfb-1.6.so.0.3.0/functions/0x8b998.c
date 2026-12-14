// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0008ba6a、LAB_0008ba56，按多分支选择处理路径，包含循环遍历，读写参数对象字段。
// 名称：FUN_0008b998
// 地址：0x8b998
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void FUN_0008b998(int param_1)

{
  byte bVar1;
  ushort uVar2;
  uint uVar3;
  ushort uVar4;
  ushort uVar5;
  uint uVar6;
  uint uVar7;
  byte *pbVar8;
  uint uVar9;
  ushort *puVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  bool bVar18;

  uVar9 = (uint)*(byte *)(param_1 + 0xfe);
  bVar1 = *(byte *)(param_1 + 0xfc);
  uVar6 = (uint)*(byte *)(param_1 + 0xfd);
  uVar11 = *(uint *)(param_1 + 0x80);
  uVar2 = CONCAT11(bVar1,*(byte *)(param_1 + 0xfe));
  pbVar8 = *(byte **)(param_1 + 0xe4);
  puVar10 = *(ushort **)(param_1 + 0xd8);
  if (uVar11 != 0) {
    uVar12 = (*(ushort *)(param_1 + 0xfc) & 0xff) << 8 | (uint)(*(ushort *)(param_1 + 0xfc) >> 8);
    uVar14 = uVar12;
    do {
      uVar3 = uVar11 & 7;
      uVar5 = (ushort)uVar12;
      switch(uVar3) {
      case 1:
        iVar17 = 2;
        iVar16 = 1;
        goto LAB_0008ba6a;
      case 2:
        iVar17 = 4;
        iVar16 = 2;
        goto LAB_0008ba56;
      case 3:
        iVar17 = 6;
        iVar16 = 3;
        goto LAB_0008ba42;
      case 4:
        iVar17 = 8;
        iVar16 = 4;
        goto LAB_0008ba2c;
      case 5:
        iVar17 = 10;
        iVar16 = 5;
        goto LAB_0008ba16;
      case 6:
        iVar17 = 0xc;
        iVar16 = 6;
        goto LAB_0008ba00;
      case 7:
        iVar17 = 0xe;
        iVar16 = 7;
        break;
      default:
        uVar7 = (uint)pbVar8[7];
        if (uVar7 == 0) {
          iVar16 = 8;
          iVar17 = 0x10;
          uVar3 = 8;
        }
        else if (uVar7 == 0xff) {
          iVar16 = 8;
          iVar17 = 0x10;
          uVar4 = uVar5;
          if (((uint)puVar10 & 2) == 0) {
            uVar4 = uVar2;
          }
          uVar3 = 8;
          puVar10[7] = uVar4;
        }
        else {
          uVar4 = puVar10[7];
          uVar3 = (int)(puVar10 + 7) * 0x40000000;
          uVar15 = (uint)(byte)uVar4;
          uVar4 = uVar4 >> 8;
          uVar13 = uVar3;
          if ((int)uVar3 < 0) {
            uVar13 = uVar9;
          }
          if ((int)uVar3 >= 0) {
            uVar13 = uVar6;
          }
          iVar16 = 8;
          uVar3 = 8;
          iVar17 = 0x10;
          puVar10[7] = (bVar1 - uVar4) * (short)(uVar7 + 1) + uVar4 * 0x100 & 0xff00 |
                       (ushort)((uVar7 + 1) * (uVar13 - uVar15) + uVar15 * 0x100 >> 8);
        }
      }
      uVar7 = (uint)pbVar8[6];
      if (uVar7 != 0) {
        if (uVar7 == 0xff) {
          uVar4 = uVar5;
          if (((uint)puVar10 & 2) != 0) {
            uVar4 = uVar2;
          }
          puVar10[6] = uVar4;
        }
        else {
          uVar4 = puVar10[6];
          bVar18 = ((uint)(puVar10 + 6) & 2) != 0;
          uVar13 = (uint)(byte)uVar4;
          uVar4 = uVar4 >> 8;
          if (bVar18) {
            uVar14 = uVar9;
          }
          if (!bVar18) {
            uVar14 = uVar6;
          }
          puVar10[6] = (bVar1 - uVar4) * (short)(uVar7 + 1) + uVar4 * 0x100 & 0xff00 |
                       (ushort)((uVar7 + 1) * (uVar14 - uVar13) + uVar13 * 0x100 >> 8);
        }
      }
LAB_0008ba00:
      uVar7 = (uint)pbVar8[5];
      if (uVar7 != 0) {
        if (uVar7 == 0xff) {
          uVar4 = uVar5;
          if (((uint)puVar10 & 2) == 0) {
            uVar4 = uVar2;
          }
          puVar10[5] = uVar4;
        }
        else {
          uVar4 = puVar10[5];
          bVar18 = ((uint)(puVar10 + 5) & 2) != 0;
          uVar13 = (uint)(byte)uVar4;
          uVar4 = uVar4 >> 8;
          if (bVar18) {
            uVar14 = uVar9;
          }
          if (!bVar18) {
            uVar14 = uVar6;
          }
          puVar10[5] = (bVar1 - uVar4) * (short)(uVar7 + 1) + uVar4 * 0x100 & 0xff00 |
                       (ushort)((uVar7 + 1) * (uVar14 - uVar13) + uVar13 * 0x100 >> 8);
        }
      }
LAB_0008ba16:
      uVar7 = (uint)pbVar8[4];
      if (uVar7 != 0) {
        if (uVar7 == 0xff) {
          uVar4 = uVar5;
          if (((uint)puVar10 & 2) != 0) {
            uVar4 = uVar2;
          }
          puVar10[4] = uVar4;
        }
        else {
          uVar4 = puVar10[4];
          bVar18 = ((uint)(puVar10 + 4) & 2) != 0;
          uVar13 = (uint)(byte)uVar4;
          uVar4 = uVar4 >> 8;
          if (bVar18) {
            uVar14 = uVar9;
          }
          if (!bVar18) {
            uVar14 = uVar6;
          }
          puVar10[4] = (bVar1 - uVar4) * (short)(uVar7 + 1) + uVar4 * 0x100 & 0xff00 |
                       (ushort)((uVar7 + 1) * (uVar14 - uVar13) + uVar13 * 0x100 >> 8);
        }
      }
LAB_0008ba2c:
      uVar7 = (uint)pbVar8[3];
      if (uVar7 != 0) {
        if (uVar7 == 0xff) {
          uVar4 = uVar5;
          if (((uint)puVar10 & 2) == 0) {
            uVar4 = uVar2;
          }
          puVar10[3] = uVar4;
        }
        else {
          uVar4 = puVar10[3];
          bVar18 = ((uint)(puVar10 + 3) & 2) != 0;
          uVar13 = (uint)(byte)uVar4;
          uVar4 = uVar4 >> 8;
          if (bVar18) {
            uVar14 = uVar9;
          }
          if (!bVar18) {
            uVar14 = uVar6;
          }
          puVar10[3] = (bVar1 - uVar4) * (short)(uVar7 + 1) + uVar4 * 0x100 & 0xff00 |
                       (ushort)((uVar7 + 1) * (uVar14 - uVar13) + uVar13 * 0x100 >> 8);
        }
      }
LAB_0008ba42:
      uVar7 = (uint)pbVar8[2];
      if (uVar7 != 0) {
        if (uVar7 == 0xff) {
          uVar4 = uVar5;
          if (((uint)puVar10 & 2) != 0) {
            uVar4 = uVar2;
          }
          puVar10[2] = uVar4;
        }
        else {
          uVar4 = puVar10[2];
          bVar18 = ((uint)(puVar10 + 2) & 2) != 0;
          uVar13 = (uint)(byte)uVar4;
          uVar4 = uVar4 >> 8;
          if (bVar18) {
            uVar14 = uVar9;
          }
          if (!bVar18) {
            uVar14 = uVar6;
          }
          puVar10[2] = (bVar1 - uVar4) * (short)(uVar7 + 1) + uVar4 * 0x100 & 0xff00 |
                       (ushort)((uVar7 + 1) * (uVar14 - uVar13) + uVar13 * 0x100 >> 8);
        }
      }
LAB_0008ba56:
      uVar7 = (uint)pbVar8[1];
      if (uVar7 != 0) {
        if (uVar7 == 0xff) {
          uVar4 = uVar5;
          if (((uint)puVar10 & 2) == 0) {
            uVar4 = uVar2;
          }
          puVar10[1] = uVar4;
        }
        else {
          uVar4 = puVar10[1];
          bVar18 = ((uint)(puVar10 + 1) & 2) != 0;
          uVar13 = (uint)(byte)uVar4;
          uVar4 = uVar4 >> 8;
          if (bVar18) {
            uVar14 = uVar9;
          }
          if (!bVar18) {
            uVar14 = uVar6;
          }
          puVar10[1] = (bVar1 - uVar4) * (short)(uVar7 + 1) + uVar4 * 0x100 & 0xff00 |
                       (ushort)((uVar7 + 1) * (uVar14 - uVar13) + uVar13 * 0x100 >> 8);
        }
      }
LAB_0008ba6a:
      uVar7 = (uint)*pbVar8;
      if (uVar7 != 0) {
        if (uVar7 == 0xff) {
          if (((uint)puVar10 & 2) != 0) {
            uVar5 = uVar2;
          }
          *puVar10 = uVar5;
        }
        else {
          uVar13 = (int)puVar10 << 0x1e;
          uVar14 = uVar13;
          if ((int)uVar13 < 0) {
            uVar14 = uVar9;
          }
          uVar15 = (uint)(byte)*puVar10;
          if ((int)uVar13 >= 0) {
            uVar14 = uVar6;
          }
          uVar5 = *puVar10 >> 8;
          *puVar10 = (bVar1 - uVar5) * (short)(uVar7 + 1) + uVar5 * 0x100 & 0xff00 |
                     (ushort)((uVar7 + 1) * (uVar14 - uVar15) + uVar15 * 0x100 >> 8);
        }
      }
      uVar11 = uVar11 - uVar3;
      puVar10 = (ushort *)((int)puVar10 + iVar17);
      pbVar8 = pbVar8 + iVar16;
    } while (uVar11 != 0);
  }
  return;
}
