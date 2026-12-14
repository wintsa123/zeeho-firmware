// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007def4、FUN_000a90b0、FUN_0007dfc4，操作全局量 LAB_0007e148、LAB_0007e160，根据条件分支处理，包含循环遍历。
// 名称：FUN_0007e104
// 地址：0x7e104
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0007e104(byte *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  byte *pbVar6;
  byte *pbVar7;
  uint uVar8;
  int iVar9;
  byte bVar10;
  undefined1 uVar11;
  byte *pbVar12;
  uint uVar13;
  int iVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;

  uVar8 = (uint)param_1[0xf];
  *(undefined4 *)(param_1 + 0x33b0) = param_3;
  if (param_1[0xc] == 0) {
    if (param_1[uVar8 * 0x16f + 0x10] == 0 ||
        (param_2 != 0 || *(int *)(param_1 + uVar8 * 4 + 4) != 1)) {
LAB_0007e148:
      param_1[uVar8 * 0x16f + 0x10] = 0;
      param_1 = param_1 + uVar8 * 4 + 4;
      param_1[0] = 0;
      param_1[1] = 0;
      param_1[2] = 0;
      param_1[3] = 0;
      return 0;
    }
LAB_0007e160:
    iVar14 = uVar8 * 0x16f;
    if (param_1[iVar14 + 0x1a] == 0) goto LAB_0007e444;
    uVar13 = 0;
    uVar4 = 0;
    do {
      pbVar6 = param_1 + 0x2f0;
      pbVar12 = param_1 + 0x312;
      iVar9 = (uVar4 - 1) * 0x22 + iVar14;
      if (param_1[iVar14 + 0x18] == 0) {
        uVar17 = 7;
        uVar15 = 0xfffffff9;
      }
      else {
        uVar17 = 0xf;
        uVar15 = 0xfffffff1;
      }
      if (uVar4 != 0) {
        pbVar6 = param_1 + iVar9 + 0x2b;
        pbVar12 = param_1 + iVar9 + 0xd5;
      }
      uVar13 = uVar13 + 1;
      iVar9 = uVar4 * 0x22 + iVar14;
      if (param_1[iVar14 + 0x16] == 0) {
        uVar16 = 2;
      }
      else {
        uVar16 = 1;
      }
      FUN_0007def4((int)(char)param_1[iVar14 + 0x11],param_1 + iVar9 + 0x2b,pbVar6,
                   (int)(char)param_1[uVar4 + iVar14 + 0x21],(&DAT_000c0b4c)[param_1[iVar14 + 0x16]]
                   ,uVar16,uVar15,uVar17);
      if (param_1[iVar14 + 0x17] == 0) {
        uVar11 = 2;
      }
      else {
        uVar11 = 1;
      }
      FUN_0007def4((int)(char)param_1[iVar14 + 0x12],param_1 + iVar9 + 0xd5,pbVar12,
                   (int)(char)param_1[uVar4 + iVar14 + 0x26],(&DAT_000c0b48)[param_1[iVar14 + 0x17]]
                   ,uVar11,0,7);
      uVar4 = uVar13 & 0xff;
    } while (uVar4 < param_1[iVar14 + 0x1a]);
    uVar4 = (uint)param_1[0xf];
    if (param_1[iVar14 + 0x1a] != 0) goto LAB_0007e24e;
  }
  else {
    if (param_2 == 0 && *(int *)(param_1 + uVar8 * 4 + 4) != 1) goto LAB_0007e148;
    if (param_2 == 0 && param_1[uVar8 * 0x16f + 0x10] != 0) goto LAB_0007e160;
LAB_0007e444:
    uVar4 = uVar8;
  }
  uVar13 = 1;
  iVar14 = uVar8 * 0x16f;
  param_1[iVar14 + 0x1a] = 1;
  if (param_1[iVar14 + 0x11] == 0) {
    iVar9 = 0;
    while( true ) {
      iVar5 = iVar9 + (uVar13 - 1) * 0x22 + iVar14;
      iVar9 = iVar9 + 1;
      param_1[iVar5 + 0x2b] = 0;
      if (iVar9 == 0x22) break;
      uVar13 = (uint)param_1[iVar14 + 0x1a];
    }
  }
  else {
    param_1[iVar14 + 0x18] = param_1[0x334];
    param_1[iVar14 + 0x16] = param_1[0x335];
    pbVar6 = param_1 + 0x2ef;
    do {
      pbVar12 = pbVar6 + 1;
      pbVar6[(param_1[iVar14 + 0x1a] - 1) * 0x22 + iVar14 + -0x2c4] = *pbVar12;
      pbVar6 = pbVar12;
    } while (pbVar12 != param_1 + 0x311);
  }
  iVar14 = uVar8 * 0x16f;
  if (param_1[iVar14 + 0x12] == 0) {
    iVar9 = 0;
    do {
      iVar5 = iVar9 + (param_1[iVar14 + 0x1a] - 1) * 0x22 + iVar14;
      iVar9 = iVar9 + 1;
      param_1[iVar5 + 0xd5] = 0;
    } while (iVar9 != 0x22);
  }
  else {
    param_1[iVar14 + 0x17] = param_1[0x336];
    pbVar6 = param_1 + 0x311;
    do {
      pbVar12 = pbVar6 + 1;
      pbVar6[(param_1[iVar14 + 0x1a] - 1) * 0x22 + iVar14 + -0x23c] = *pbVar12;
      pbVar6 = pbVar12;
    } while (pbVar12 != param_1 + 0x333);
  }
LAB_0007e24e:
  pbVar12 = param_1 + 0x2ef;
  pbVar7 = param_1 + 0x311;
  iVar9 = uVar8 * 0x16f;
  param_1[0x334] = param_1[iVar9 + 0x18];
  param_1[0x335] = param_1[iVar9 + 0x16];
  param_1[0x336] = param_1[iVar9 + 0x17];
  iVar14 = (param_1[iVar9 + 0x1a] - 1) * 0x22;
  pbVar6 = param_1 + iVar9 + 0x2b + iVar14 + -1;
  do {
    pbVar6 = pbVar6 + 1;
    pbVar12 = pbVar12 + 1;
    *pbVar12 = *pbVar6;
  } while (pbVar6 != param_1 + iVar14 + iVar9 + 0x4c);
  pbVar6 = param_1 + iVar9 + 0xd5 + iVar14 + -1;
  do {
    pbVar6 = pbVar6 + 1;
    pbVar7 = pbVar7 + 1;
    *pbVar7 = *pbVar6;
  } while (pbVar6 != param_1 + iVar14 + iVar9 + 0xf6);
  iVar5 = 0;
  iVar14 = uVar8 * 0x16f;
  pbVar6 = param_1 + uVar4 * 4 + 4;
  pbVar6[0] = 0;
  pbVar6[1] = 0;
  pbVar6[2] = 0;
  pbVar6[3] = 0;
  if (param_1[iVar14 + 0x19] == 0) {
    uVar4 = (uint)param_1[iVar14 + 0x1a];
    param_1[iVar14 + 0x1b] = 0;
    bVar10 = *param_1;
    if (1 < uVar4) {
      uVar13 = 1;
      do {
        bVar3 = FUN_000a90b0(uVar13 * (int)(char)bVar10);
        iVar5 = uVar13 + iVar14;
        uVar13 = uVar13 + 1 & 0xff;
        param_1[iVar5 + 0x1b] = bVar3;
        uVar4 = (uint)param_1[iVar14 + 0x1a];
      } while (uVar13 < uVar4);
    }
    param_1[uVar4 + uVar8 * 0x16f + 0x1b] = bVar10;
    uVar4 = (uint)param_1[uVar8 * 0x16f + 0x1a];
  }
  else {
    uVar4 = (uint)param_1[iVar14 + 0x1a];
    param_1[iVar14 + 0x1b] = 0;
    bVar10 = *param_1;
    if ((int)(uint)param_1[uVar4 + iVar14 + 0x1b] < (int)(char)bVar10) {
      while( true ) {
        iVar1 = iVar5 + uVar4 * 0x22 + iVar14;
        iVar2 = iVar5 + (uVar4 - 1) * 0x22 + iVar14;
        iVar5 = iVar5 + 1;
        param_1[iVar1 + 0x2b] = param_1[iVar2 + 0x2b];
        if (iVar5 == 0x22) break;
        uVar4 = (uint)param_1[iVar14 + 0x1a];
      }
      iVar14 = 0;
      iVar5 = uVar8 * 0x16f;
      do {
        iVar1 = iVar14 + (uint)param_1[iVar5 + 0x1a] * 0x22 + iVar5;
        iVar2 = iVar14 + (param_1[iVar5 + 0x1a] - 1) * 0x22 + iVar5;
        iVar14 = iVar14 + 1;
        param_1[iVar1 + 0xd5] = param_1[iVar2 + 0xd5];
      } while (iVar14 != 0x22);
      bVar3 = param_1[iVar5 + 0x1a];
      param_1[iVar5 + 0x1a] = bVar3 + 1;
      param_1[(uint)(byte)(bVar3 + 1) + iVar5 + 0x1b] = bVar10;
      uVar4 = (uint)param_1[iVar5 + 0x1a];
    }
    if (1 < uVar4) {
      uVar13 = 1;
      do {
        iVar14 = uVar13 + uVar8 * 0x16f;
        uVar4 = (bVar10 - uVar4) + uVar13;
        bVar3 = (byte)uVar4;
        if (((uVar4 & 0xff) < (uint)param_1[iVar14 + 0x1b]) ||
           (bVar3 = param_1[iVar14 + 0x1a] + 1, (uint)param_1[iVar14 + 0x1b] < (uint)bVar3)) {
          param_1[iVar14 + 0x1b] = bVar3;
        }
        uVar4 = (uint)param_1[uVar8 * 0x16f + 0x1a];
        uVar13 = uVar13 + 1 & 0xff;
      } while (uVar13 < uVar4);
    }
  }
  if (uVar4 != 0) {
    uVar13 = 0;
    pbVar6 = param_1 + 0x33b0;
    uVar4 = 0;
    do {
      iVar14 = uVar4 * 0x22;
      pbVar12 = param_1 + iVar9 + 0x2b + iVar14 + -1;
      do {
        pbVar7 = pbVar12 + 1;
        pbVar12[((*(int *)pbVar6 + iVar14) - (int)(param_1 + iVar14 + iVar9)) + 0x296] = *pbVar7;
        pbVar12 = pbVar7;
      } while (pbVar7 != param_1 + iVar14 + iVar9 + 0x4c);
      pbVar12 = param_1 + iVar9 + 0xd5 + iVar14 + -1;
      do {
        pbVar7 = pbVar12 + 1;
        pbVar12[((*(int *)pbVar6 + uVar4 * 0x22) - (int)(param_1 + iVar14 + iVar9)) + 0x296] =
             *pbVar7;
        pbVar12 = pbVar7;
      } while (param_1 + iVar14 + iVar9 + 0xf6 != pbVar7);
      uVar13 = uVar13 + 1;
      uVar4 = uVar13 & 0xff;
    } while (uVar4 < param_1[uVar8 * 0x16f + 0x1a]);
    if (param_1[uVar8 * 0x16f + 0x1a] != 0) {
      bVar10 = 0;
      do {
        while (param_1[uVar8 * 0x16f + 0x16] == 2) {
          FUN_0007dfc4(*(int *)pbVar6 + (uint)bVar10 * 0x22 + 0x2c0);
          if (param_1[uVar8 * 0x16f + 0x17] == 2) goto LAB_0007e402;
LAB_0007e3da:
          bVar10 = bVar10 + 1;
          if (param_1[uVar8 * 0x16f + 0x1a] <= bVar10) {
            return 1;
          }
        }
        if (param_1[uVar8 * 0x16f + 0x17] != 2) goto LAB_0007e3da;
LAB_0007e402:
        uVar4 = (uint)bVar10;
        bVar10 = bVar10 + 1;
        FUN_0007dfc4(*(int *)pbVar6 + uVar4 * 0x22 + 0x36a);
      } while (bVar10 < param_1[uVar8 * 0x16f + 0x1a]);
    }
  }
  return 1;
}
