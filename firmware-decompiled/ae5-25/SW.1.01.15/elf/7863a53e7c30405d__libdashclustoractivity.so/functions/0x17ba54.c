// 功能：QRspec_newFrame：构造并缓存标准 QR 版本 1..40 的基础帧：按尺寸表分配矩阵、绘制三个 7x7 定位图案、时序列(0x90|交替)、对齐图案、0x84 格式信息区、0xc0 分隔符、版本信息 0x88 与暗模块 0x81，最后复制返回。
// 名称：QRspec_newFrame
// 地址：0x17ba54
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void * QRspec_newFrame(int param_1)

{
  byte bVar1;
  void *pvVar2;
  void *pvVar3;
  int iVar4;
  uint uVar5;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int iVar6;
  undefined8 *puVar7;
  int iVar8;
  undefined4 extraout_r1_01;
  void *pvVar9;
  byte *pbVar10;
  undefined1 *puVar11;
  byte *pbVar12;
  int iVar13;
  size_t __size;
  int iVar14;
  int iVar15;
  uint uVar16;

  if (param_1 - 1U < 0x28) {
    if (*(int *)(&DAT_02137044 + param_1 * 4) == 0) {
      iVar13 = *(int *)(&DAT_001a9208 + param_1 * 0x1c);
      pvVar2 = malloc(iVar13 * iVar13);
      if (pvVar2 != (void *)0x0) {
        iVar14 = iVar13 + -7;
        memset(pvVar2,0,iVar13 * iVar13);
        FUN_0017b86c(pvVar2,iVar13,0,0);
        FUN_0017b86c(pvVar2,extraout_r1,iVar14,0);
        FUN_0017b86c(pvVar2,extraout_r1_00,0,iVar14);
        iVar14 = iVar14 * iVar13;
        iVar6 = 7;
        pvVar3 = (void *)((int)pvVar2 + iVar14);
        pvVar9 = pvVar2;
        do {
          iVar6 = iVar6 + -1;
          *(undefined1 *)((int)pvVar9 + 7) = 0xc0;
          *(undefined1 *)((int)pvVar9 + iVar13 + -8) = 0xc0;
          pvVar9 = (void *)((int)pvVar9 + iVar13);
          *(undefined1 *)((int)pvVar3 + 7) = 0xc0;
          pvVar3 = (void *)((int)pvVar3 + iVar13);
        } while (iVar6 != 0);
        puVar7 = (undefined8 *)(iVar13 * 7 + (int)pvVar2);
        *puVar7 = 0xc0;
        puVar7 = (undefined8 *)((int)puVar7 + iVar13);
        *(undefined8 *)((int)pvVar2 + iVar13 * 8 + -8) = 0xc0;
        iVar6 = iVar14 - iVar13;
        *(undefined8 *)((int)pvVar2 + iVar6) = 0xc0;
        *puVar7 = 0x84;
        *(undefined8 *)((int)puVar7 + 1) = 0x84;
        *(undefined8 *)(iVar13 * 9 + -8 + (int)pvVar2) = 0x84;
        iVar8 = 8;
        pvVar9 = pvVar2;
        do {
          iVar8 = iVar8 + -1;
          *(undefined1 *)((int)pvVar9 + 8) = 0x84;
          pvVar9 = (void *)((int)pvVar9 + iVar13);
        } while (iVar8 != 0);
        iVar8 = 7;
        puVar11 = (undefined1 *)(iVar14 + 8 + (int)pvVar2);
        do {
          iVar8 = iVar8 + -1;
          *puVar11 = 0x84;
          puVar11 = puVar11 + iVar13;
        } while (iVar8 != 0);
        pbVar12 = (byte *)(iVar13 * 8 + 6 + (int)pvVar2);
        pbVar10 = (byte *)((int)pvVar2 + iVar13 * 6 + 7);
        for (iVar14 = 1; iVar14 < iVar13 + -0xf; iVar14 = iVar14 + 1) {
          bVar1 = (byte)iVar14 & 1 | 0x90;
          pbVar10 = pbVar10 + 1;
          *pbVar10 = bVar1;
          *pbVar12 = bVar1;
          pbVar12 = pbVar12 + iVar13;
        }
        if (param_1 != 1) {
          iVar14 = *(int *)(&DAT_001a9cdc + param_1 * 8);
          iVar8 = *(int *)(&DAT_001a9ce0 + param_1 * 8) - iVar14;
          if ((iVar8 < 0) ||
             (iVar4 = __aeabi_idiv(iVar13 - iVar14,iVar8), (iVar4 + 2) * (iVar4 + 2) == 4)) {
            FUN_0017b838(pvVar2,iVar13,iVar14,iVar14);
          }
          else {
            for (iVar15 = 1; iVar15 < iVar4 + 1; iVar15 = iVar15 + 1) {
              FUN_0017b838(pvVar2,iVar13,6,iVar14);
              FUN_0017b838(pvVar2,extraout_r1_01,iVar14,6);
              iVar14 = iVar14 + iVar8;
            }
            for (iVar14 = 0; iVar14 < iVar4 + 1; iVar14 = iVar14 + 1) {
              iVar8 = 0;
              do {
                iVar8 = iVar8 + 1;
                FUN_0017b838(pvVar2,iVar13);
              } while (iVar8 != iVar4 + 1);
            }
          }
          if (6 < param_1) {
            uVar5 = QRspec_getVersionPattern(param_1);
            iVar14 = 0;
            uVar16 = uVar5;
            do {
              pbVar10 = (byte *)((int)pvVar2 + iVar14 + iVar6 + iVar13 * -3);
              iVar8 = 3;
              do {
                iVar8 = iVar8 + -1;
                bVar1 = (byte)uVar16;
                uVar16 = uVar16 >> 1;
                *pbVar10 = bVar1 & 1 | 0x88;
                pbVar10 = pbVar10 + iVar13;
              } while (iVar8 != 0);
              iVar14 = iVar14 + 1;
            } while (iVar14 != 6);
            pbVar10 = (byte *)((int)pvVar2 + iVar13 + -9);
            iVar14 = 6;
            do {
              pbVar12 = pbVar10 + -3;
              do {
                bVar1 = (byte)uVar5;
                uVar5 = uVar5 >> 1;
                pbVar12 = pbVar12 + 1;
                *pbVar12 = bVar1 & 1 | 0x88;
              } while (pbVar12 != pbVar10);
              iVar14 = iVar14 + -1;
              pbVar10 = pbVar10 + iVar13;
            } while (iVar14 != 0);
          }
        }
        *(undefined1 *)((int)pvVar2 + iVar6 + 8) = 0x81;
      }
      *(void **)(&DAT_02137044 + param_1 * 4) = pvVar2;
    }
    pvVar2 = *(void **)(&DAT_02137044 + param_1 * 4);
    if (pvVar2 != (void *)0x0) {
      __size = *(int *)(&DAT_001a9208 + param_1 * 0x1c) * *(int *)(&DAT_001a9208 + param_1 * 0x1c);
      pvVar9 = malloc(__size);
      if (pvVar9 == (void *)0x0) {
        return (void *)0x0;
      }
      memcpy(pvVar9,pvVar2,__size);
      return pvVar9;
    }
  }
  return (void *)0x0;
}
