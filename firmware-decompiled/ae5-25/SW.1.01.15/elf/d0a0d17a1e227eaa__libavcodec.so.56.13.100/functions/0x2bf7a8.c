// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_002bf7e6，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_002bf7a8
// 地址：0x2bf7a8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_002bf7a8(int *param_1,int param_2,int param_3,uint param_4)

{
  byte bVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  ushort *puVar9;
  uint uVar10;
  ushort *puVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  undefined8 uVar18;

  uVar6 = (1 << (param_4 & 0xff)) - 1;
  iVar14 = *param_1;
  uVar17 = param_1[4];
  uVar13 = param_4;
  if (param_4 == 0x10) {
    uVar13 = 7;
  }
  uVar15 = param_1[2];
  if (param_4 != 0x10) {
    uVar13 = 4;
  }
  iVar12 = 0;
  uVar5 = uVar6;
LAB_002bf7e6:
  do {
    uVar3 = uVar15 >> 3;
    uVar7 = uVar15 & 7;
    bVar1 = *(byte *)(iVar14 + uVar3);
    uVar16 = uVar15;
    if ((int)uVar15 < (int)uVar17) {
      uVar16 = uVar15 + 1;
    }
    param_1[2] = uVar16;
    if ((int)uVar15 < (int)uVar17) {
      uVar3 = uVar16 >> 3;
    }
    iVar4 = (uint)bVar1 << uVar7;
    if ((int)uVar15 < (int)uVar17) {
      uVar7 = uVar16 & 7;
    }
    uVar15 = (uint)*(undefined8 *)(iVar14 + uVar3);
    uVar3 = (uint)((ulonglong)*(undefined8 *)(iVar14 + uVar3) >> 0x20);
    if (iVar4 << 0x18 < 0) {
      uVar10 = -uVar7 + 0x20;
      uVar15 = uVar15 << 0x18 | (uVar15 >> 8 & 0xff) << 0x10 | (uVar15 >> 0x10 & 0xff) << 8 |
               uVar15 >> 0x18;
      uVar8 = param_4 + uVar16;
      if (uVar17 <= param_4 + uVar16) {
        uVar8 = uVar17;
      }
      param_1[2] = uVar8;
      uVar15 = ((uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
                uVar3 >> 0x18) >> (uVar10 & 0xff) | uVar15 << (0x20 - uVar10 & 0xff) |
               uVar15 >> (-uVar7 & 0xff)) >> (0x20 - param_4 & 0xff);
    }
    else {
      uVar8 = -uVar7 + 0x20;
      uVar15 = uVar15 << 0x18 | (uVar15 >> 8 & 0xff) << 0x10 | (uVar15 >> 0x10 & 0xff) << 8 |
               uVar15 >> 0x18;
      uVar3 = ((uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
               uVar3 >> 0x18) >> (uVar8 & 0xff) | uVar15 << (0x20 - uVar8 & 0xff) |
              uVar15 >> (-uVar7 & 0xff)) >> (0x20 - uVar13 & 0xff);
      uVar8 = uVar13 + uVar16;
      if (uVar17 <= uVar13 + uVar16) {
        uVar8 = uVar17;
      }
      uVar15 = (int)(uVar3 + 2) >> 1;
      param_1[2] = uVar8;
      if ((uVar3 & 1) != 0) {
        uVar15 = -uVar15;
      }
    }
    uVar5 = uVar5 + uVar15 & uVar6;
    uVar2 = (ushort)((int)uVar5 >> 6);
    if (param_4 == 0x10) {
      *(ushort *)(param_2 + iVar12 * 2) = uVar2;
    }
    else {
      *(ushort *)(param_2 + iVar12 * 2) = uVar2 | (ushort)(uVar5 << 2);
    }
    iVar12 = iVar12 + 1;
    if ((iVar12 < param_3) && (0 < (int)(param_1[3] - uVar8))) {
      uVar3 = uVar8 >> 3;
      uVar16 = uVar8 & 7;
      bVar1 = *(byte *)(iVar14 + uVar3);
      uVar7 = uVar8;
      if ((int)uVar8 < (int)uVar17) {
        uVar7 = uVar8 + 1;
      }
      param_1[2] = uVar7;
      uVar15 = uVar8;
      if ((int)uVar8 < (int)uVar17) {
        uVar3 = uVar7 >> 3;
        uVar15 = uVar7;
      }
      iVar4 = (uint)bVar1 << uVar16;
      if ((int)uVar8 < (int)uVar17) {
        uVar16 = uVar7 & 7;
      }
      uVar8 = uVar7;
      if (iVar4 << 0x18 < 0) goto LAB_002bf7e6;
    }
    else {
      uVar3 = uVar8 >> 3;
      uVar16 = uVar8 & 7;
    }
    uVar18 = *(undefined8 *)(iVar14 + uVar3);
    uVar3 = -uVar16 + 0x20;
    uVar7 = (uint)((ulonglong)uVar18 >> 0x20);
    uVar15 = uVar8 + 4;
    if (uVar17 <= uVar8 + 4) {
      uVar15 = uVar17;
    }
    param_1[2] = uVar15;
    uVar8 = (uint)uVar18;
    uVar8 = uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
            uVar8 >> 0x18;
    uVar3 = ((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
             uVar7 >> 0x18) >> (uVar3 & 0xff) | uVar8 << (0x20 - uVar3 & 0xff) |
            uVar8 >> (-uVar16 & 0xff)) >> 0x1c;
    if (uVar3 == 0) {
      uVar3 = uVar15 & 7;
      uVar16 = -uVar3 + 0x20;
      uVar7 = uVar15 + 0xb;
      uVar18 = *(undefined8 *)(iVar14 + (uVar15 >> 3));
      uVar8 = (uint)((ulonglong)uVar18 >> 0x20);
      uVar10 = (uint)uVar18;
      uVar15 = uVar7;
      if (uVar17 <= uVar7) {
        uVar15 = uVar17;
      }
      param_1[2] = uVar15;
      uVar7 = uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
              uVar10 >> 0x18;
      uVar3 = ((uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
               uVar8 >> 0x18) >> (uVar16 & 0xff) | uVar7 << (0x20 - uVar16 & 0xff) |
              uVar7 >> (-uVar3 & 0xff)) >> 0x15;
    }
    if (param_3 < (int)(iVar12 + uVar3)) {
      uVar3 = param_3 - iVar12;
    }
    if (param_4 == 0x10) {
      if (0 < (int)uVar3) {
        puVar11 = (ushort *)(param_2 + iVar12 * 2);
        do {
          puVar9 = puVar11 + 1;
          *puVar11 = uVar2;
          puVar11 = puVar9;
        } while (puVar9 != (ushort *)(param_2 + (uVar3 + iVar12) * 2));
        goto joined_r0x002bf9ae;
      }
    }
    else if (0 < (int)uVar3) {
      puVar11 = (ushort *)(param_2 + iVar12 * 2);
      do {
        puVar9 = puVar11 + 1;
        *puVar11 = uVar2 | (ushort)(uVar5 << 2);
        puVar11 = puVar9;
      } while (puVar9 != (ushort *)(param_2 + (uVar3 + iVar12) * 2));
joined_r0x002bf9ae:
      iVar12 = uVar3 + iVar12;
    }
    if (param_3 <= iVar12) {
      return;
    }
  } while( true );
}
