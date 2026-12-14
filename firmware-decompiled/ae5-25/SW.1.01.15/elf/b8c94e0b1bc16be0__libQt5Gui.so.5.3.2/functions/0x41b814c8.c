// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 calloc、malloc、QRegion::rects、realloc、FUN_41b7e038，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b814c8
// 地址：0x41b814c8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b814c8(size_t *param_1)

{
  void *pvVar1;
  undefined4 uVar2;
  size_t sVar3;
  size_t sVar4;
  int iVar5;
  int iVar6;
  size_t sVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  size_t sVar14;
  int iVar15;
  void *pvVar16;
  undefined4 uVar17;
  size_t sVar18;
  size_t sVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  undefined4 *puVar23;
  int local_2c [2];

  if (param_1[4] == 0) {
    sVar19 = *param_1;
    if (param_1[1] == 0) {
      pvVar1 = calloc(8,sVar19);
      param_1[1] = (size_t)pvVar1;
    }
    pvVar1 = malloc(sVar19 << 3);
    param_1[2] = sVar19;
    param_1[4] = (size_t)pvVar1;
    if ((int)((uint)(byte)param_1[0xe] << 0x1e) < 0) {
      uVar12 = param_1[7];
      for (iVar6 = 0; iVar6 < (int)uVar12; iVar6 = iVar6 + 1) {
        sVar3 = param_1[1];
        *(undefined4 *)(sVar3 + iVar6 * 8 + 4) = 0;
        *(undefined4 *)(sVar3 + iVar6 * 8) = 0;
      }
      sVar18 = param_1[9];
      sVar7 = param_1[0xb];
      param_1[3] = 0;
      sVar3 = param_1[8];
      uVar12 = uVar12 & ~((int)uVar12 >> 0x1f);
      for (uVar8 = uVar12; (int)uVar8 < (int)sVar3; uVar8 = uVar8 + 1) {
        sVar14 = param_1[3];
        pvVar16 = (void *)((int)pvVar1 + sVar14 * 8);
        *(short *)((int)pvVar1 + sVar14 * 8) = (short)param_1[5];
        sVar4 = param_1[1];
        param_1[3] = sVar14 + 1;
        *(short *)((int)pvVar16 + 4) = (short)uVar8;
        *(short *)((int)pvVar16 + 2) = ((short)sVar7 - (short)sVar18) + 1;
        *(undefined1 *)((int)pvVar16 + 6) = 0xff;
        *(void **)(sVar4 + uVar8 * 8 + 4) = pvVar16;
        *(undefined4 *)(sVar4 + uVar8 * 8) = 1;
      }
      if ((int)sVar3 < (int)uVar12) {
        sVar3 = uVar12;
      }
      for (; (int)sVar3 < (int)sVar19; sVar3 = sVar3 + 1) {
        sVar7 = param_1[1];
        *(undefined4 *)(sVar7 + sVar3 * 8 + 4) = 0;
        *(undefined4 *)(sVar7 + sVar3 * 8) = 0;
      }
    }
    else if ((int)((uint)(byte)param_1[0xe] << 0x1d) < 0) {
      QRegion::rects();
      iVar6 = *(int *)(local_2c[0] + 4);
      sVar19 = iVar6 * (param_1[8] - param_1[7]);
      if ((int)param_1[2] < (int)sVar19) {
        pvVar1 = realloc((void *)param_1[4],sVar19 * 8);
        param_1[2] = sVar19;
        param_1[4] = (size_t)pvVar1;
      }
      iVar5 = 0;
      param_1[3] = 0;
      iVar13 = 0;
      while (iVar13 < iVar6) {
        iVar15 = *(int *)(local_2c[0] + 0xc);
        puVar9 = (undefined4 *)(iVar15 + iVar13 * 0x10 + local_2c[0]);
        iVar22 = puVar9[1];
        iVar10 = puVar9[3] + 1;
        for (iVar11 = iVar5; iVar11 < iVar22; iVar11 = iVar11 + 1) {
          sVar19 = param_1[1];
          *(undefined4 *)(sVar19 + iVar11 * 8 + 4) = 0;
          *(undefined4 *)(sVar19 + iVar11 * 8) = 0;
        }
        iVar11 = iVar13;
        if (iVar22 < iVar5) {
          iVar22 = iVar5;
        }
        do {
          iVar5 = iVar11;
          iVar11 = iVar5 + 1;
          if (iVar6 == iVar11) {
            iVar11 = iVar6;
            break;
          }
        } while (iVar22 == *(int *)(iVar15 + 4 + local_2c[0] + iVar11 * 0x10));
        for (iVar15 = iVar22; iVar15 < iVar10; iVar15 = iVar15 + 1) {
          sVar19 = param_1[1];
          sVar3 = param_1[4];
          *(size_t *)(sVar19 + iVar15 * 8 + 4) = sVar3 + param_1[3] * 8;
          *(int *)(sVar19 + iVar15 * 8) = (iVar5 - iVar13) + 1;
          puVar23 = puVar9;
          for (iVar20 = iVar13; iVar20 <= iVar5; iVar20 = iVar20 + 1) {
            sVar19 = param_1[3];
            uVar17 = *puVar23;
            uVar2 = puVar23[2];
            iVar21 = sVar3 + sVar19 * 8;
            *(short *)(sVar3 + sVar19 * 8) = (short)uVar17;
            *(short *)(iVar21 + 2) = ((short)uVar2 - (short)uVar17) + 1;
            *(short *)(iVar21 + 4) = (short)iVar15;
            *(undefined1 *)(iVar21 + 6) = 0xff;
            param_1[3] = sVar19 + 1;
            puVar23 = puVar23 + 4;
          }
        }
        iVar5 = iVar10;
        if (iVar10 < iVar22) {
          iVar5 = iVar22;
        }
        iVar13 = iVar11;
      }
      sVar19 = *param_1;
      for (; iVar5 < (int)sVar19; iVar5 = iVar5 + 1) {
        sVar3 = param_1[1];
        *(undefined4 *)(sVar3 + iVar5 * 8 + 4) = 0;
        *(undefined4 *)(sVar3 + iVar5 * 8) = 0;
      }
      FUN_41b7e038(local_2c);
    }
  }
  return;
}
