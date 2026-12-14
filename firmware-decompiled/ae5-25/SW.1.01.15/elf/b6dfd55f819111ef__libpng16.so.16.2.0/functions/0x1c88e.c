// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00016290、FUN_00015ff0、FUN_0001672c、FUN_0001616e、FUN_00016ea0，使用字符串 "libpng does not support gamma+background+rgb_…"，并访问全局量 LAB_0001cb3e，根据条件分支处理。
// 名称：FUN_0001c88e
// 地址：0x1c88e
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void FUN_0001c88e(int param_1)

{
  char cVar1;
  byte bVar2;
  ushort uVar3;
  bool bVar4;
  bool bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  ushort uVar9;
  ushort uVar10;
  ushort uVar11;
  undefined2 uVar12;
  uint uVar13;
  undefined4 uVar14;
  short sVar15;
  short sVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  undefined4 uVar21;
  byte *pbVar22;
  byte *pbVar23;
  undefined4 uVar24;
  undefined4 local_2c [2];

  iVar20 = *(int *)(param_1 + 0x424);
  iVar19 = *(int *)(param_1 + 0x2d4);
  if (iVar20 == 0) {
    if (iVar19 == 0) {
      *(undefined4 *)(param_1 + 0x424) = 100000;
      *(undefined4 *)(param_1 + 0x2d4) = 100000;
    }
    else {
      uVar24 = FUN_00016290(iVar19);
      *(undefined4 *)(param_1 + 0x424) = uVar24;
      iVar19 = 0;
    }
  }
  else if (iVar19 == 0) {
    uVar24 = FUN_00016290(iVar20);
    *(undefined4 *)(param_1 + 0x2d4) = uVar24;
  }
  else {
    iVar19 = FUN_00015ff0(local_2c,iVar20,iVar19,100000);
    if (iVar19 == 0) {
      iVar19 = 1;
    }
    else {
      iVar20 = FUN_0001672c(local_2c[0]);
      iVar19 = 0;
      if (iVar20 != 0) {
        iVar19 = 1;
      }
    }
  }
  *(ushort *)(param_1 + 0x46e) = *(ushort *)(param_1 + 0x46e) | 1;
  if (iVar19 == 0) {
    uVar17 = *(uint *)(param_1 + 0x1c4) & 0xffffdfff;
  }
  else {
    uVar17 = *(uint *)(param_1 + 0x1c4) | 0x2000;
  }
  if ((uVar17 & 0x40080) == 0x40000) {
    *(uint *)(param_1 + 0x1c4) = uVar17 & 0xfd7ffeff;
    *(uint *)(param_1 + 0x1c0) = *(uint *)(param_1 + 0x1c0) & 0xffffdfff;
    *(undefined2 *)(param_1 + 0x298) = 0;
  }
  else {
    *(uint *)(param_1 + 0x1c4) = uVar17;
  }
  iVar19 = FUN_0001672c(*(undefined4 *)(param_1 + 0x2d4));
  if (iVar19 == 0) {
    *(uint *)(param_1 + 0x1c4) = *(uint *)(param_1 + 0x1c4) & 0xff7fffff;
    *(uint *)(param_1 + 0x1c0) = *(uint *)(param_1 + 0x1c0) & 0xffffdfff;
  }
  if ((*(uint *)(param_1 + 0x1c4) & 0x600000) != 0) {
    FUN_0001616e(param_1);
  }
  uVar18 = *(uint *)(param_1 + 0x1c4);
  uVar17 = (uint)*(byte *)(param_1 + 0x29f);
  if ((int)(uVar18 << 0x17) < 0) {
    if (-1 < (int)(uVar17 << 0x1e)) {
      *(uint *)(param_1 + 0x1bc) = *(uint *)(param_1 + 0x1bc) | 0x800;
    }
  }
  else if (((uVar18 & 0x4080) == 0x4080) &&
          (*(short *)(param_1 + 0x2b4) == *(short *)(param_1 + 0x2b2))) {
    if (*(short *)(param_1 + 0x2b6) == *(short *)(param_1 + 0x2b4)) {
      *(short *)(param_1 + 0x2b8) = *(short *)(param_1 + 0x2b6);
      *(uint *)(param_1 + 0x1bc) = *(uint *)(param_1 + 0x1bc) | 0x800;
    }
  }
  uVar13 = (uint)*(ushort *)(param_1 + 0x298);
  if (uVar17 == 3) {
    if (uVar13 == 0) {
      bVar5 = false;
LAB_0001cb3e:
      *(uint *)(param_1 + 0x1c4) = uVar18 & 0xff7fffff;
      *(uint *)(param_1 + 0x1c0) = *(uint *)(param_1 + 0x1c0) & 0xffffdfff;
      if (!bVar5) {
        *(uint *)(param_1 + 0x1c4) = uVar18 & 0xff7ffe7f;
      }
    }
    else {
      bVar5 = false;
      bVar4 = false;
      iVar19 = 0;
      do {
        cVar1 = *(char *)(*(int *)(param_1 + 0x2fc) + iVar19);
        if (cVar1 != -1) {
          if (cVar1 == '\0') {
            bVar5 = true;
          }
          else {
            bVar4 = true;
          }
        }
        iVar19 = iVar19 + 1;
      } while (iVar19 < (int)uVar13);
      if (!bVar4) goto LAB_0001cb3e;
    }
    uVar17 = *(uint *)(param_1 + 0x1c4);
    if ((uVar17 & 0x1100) == 0x1100) {
      iVar19 = (uint)*(byte *)(param_1 + 0x2b0) * 3;
      iVar20 = *(int *)(param_1 + 0x28c) + iVar19;
      *(ushort *)(param_1 + 0x2b2) = (ushort)*(byte *)(*(int *)(param_1 + 0x28c) + iVar19);
      *(ushort *)(param_1 + 0x2b4) = (ushort)*(byte *)(iVar20 + 1);
      *(ushort *)(param_1 + 0x2b6) = (ushort)*(byte *)(iVar20 + 2);
      if (((int)(uVar17 << 0xc) < 0) && (iVar19 = 0, (uVar17 & 0x2000000) == 0)) {
        for (; iVar19 < (int)uVar13; iVar19 = iVar19 + 1) {
          *(byte *)(*(int *)(param_1 + 0x2fc) + iVar19) =
               ~*(byte *)(*(int *)(param_1 + 0x2fc) + iVar19);
        }
      }
    }
  }
  else {
    if (-1 < (int)(uVar17 << 0x1d)) {
      *(uint *)(param_1 + 0x1c4) = uVar18 & 0xff7fffff;
      *(uint *)(param_1 + 0x1c0) = *(uint *)(param_1 + 0x1c0) & 0xffffdfff;
      if (uVar13 == 0) {
        *(uint *)(param_1 + 0x1c4) = uVar18 & 0xff7ffe7f;
      }
    }
    if (((*(uint *)(param_1 + 0x1c4) & 0x1100) == 0x1100) && (-1 < (int)(uVar17 << 0x1e))) {
      cVar1 = *(char *)(param_1 + 0x2a0);
      sVar15 = *(short *)(param_1 + 0x2b8);
      sVar16 = *(short *)(param_1 + 0x308);
      if (cVar1 == '\x02') {
        sVar15 = sVar15 * 0x55;
        sVar16 = sVar16 * 0x55;
      }
      else if (cVar1 == '\x04') {
        sVar15 = sVar15 * 0x11;
        sVar16 = sVar16 * 0x11;
      }
      else if (cVar1 == '\x01') {
        sVar15 = sVar15 * 0xff;
        sVar16 = sVar16 * 0xff;
      }
      *(short *)(param_1 + 0x2b6) = sVar15;
      *(short *)(param_1 + 0x2b4) = sVar15;
      *(short *)(param_1 + 0x2b2) = sVar15;
      if (-1 < (int)(*(uint *)(param_1 + 0x1c4) << 6)) {
        *(short *)(param_1 + 0x306) = sVar16;
        *(short *)(param_1 + 0x304) = sVar16;
        *(short *)(param_1 + 0x302) = sVar16;
      }
    }
  }
  uVar17 = *(uint *)(param_1 + 0x1c4);
  if (((uVar17 & 0x380) == 0x280) && (*(char *)(param_1 + 0x2a0) != '\x10')) {
    *(short *)(param_1 + 0x2b2) =
         (short)((uint)*(ushort *)(param_1 + 0x2b2) * 0xff + 0x807f >> 0x10);
    *(short *)(param_1 + 0x2b8) =
         (short)((uint)*(ushort *)(param_1 + 0x2b8) * 0xff + 0x807f >> 0x10);
    *(short *)(param_1 + 0x2b4) =
         (short)((uint)*(ushort *)(param_1 + 0x2b4) * 0xff + 0x807f >> 0x10);
    *(short *)(param_1 + 0x2b6) =
         (short)((uint)*(ushort *)(param_1 + 0x2b6) * 0xff + 0x807f >> 0x10);
  }
  if ((((uVar17 & 0x4000400) != 0) && ((uVar17 & 0x180) == 0x80)) &&
     (*(char *)(param_1 + 0x2a0) == '\x10')) {
    *(short *)(param_1 + 0x2b2) = *(short *)(param_1 + 0x2b2) * 0x101;
    *(short *)(param_1 + 0x2b4) = *(short *)(param_1 + 0x2b4) * 0x101;
    *(short *)(param_1 + 0x2b6) = *(short *)(param_1 + 0x2b6) * 0x101;
    *(short *)(param_1 + 0x2b8) = *(short *)(param_1 + 0x2b8) * 0x101;
  }
  *(undefined4 *)(param_1 + 0x2ba) = *(undefined4 *)(param_1 + 0x2b0);
  *(undefined4 *)(param_1 + 0x2be) = *(undefined4 *)(param_1 + 0x2b4);
  *(undefined2 *)(param_1 + 0x2c2) = *(undefined2 *)(param_1 + 0x2b8);
  if ((((-1 < (int)(uVar17 << 0x12)) &&
       (((uVar17 & 0x600000) == 0 ||
        ((iVar19 = FUN_0001672c(*(undefined4 *)(param_1 + 0x424)), iVar19 == 0 &&
         (iVar19 = FUN_0001672c(*(undefined4 *)(param_1 + 0x2d4)), iVar19 == 0)))))) &&
      ((-1 < *(int *)(param_1 + 0x1c4) << 0x18 ||
       (((iVar19 = FUN_0001672c(*(undefined4 *)(param_1 + 0x424)), iVar19 == 0 &&
         (iVar19 = FUN_0001672c(*(undefined4 *)(param_1 + 0x2d4)), iVar19 == 0)) &&
        ((*(char *)(param_1 + 0x2aa) != '\x03' ||
         (iVar19 = FUN_0001672c(*(undefined4 *)(param_1 + 0x2ac)), iVar19 == 0)))))))) &&
     ((-1 < *(int *)(param_1 + 0x1c4) << 8 ||
      (iVar19 = FUN_0001672c(*(undefined4 *)(param_1 + 0x2d4)), iVar19 == 0)))) {
    uVar17 = *(uint *)(param_1 + 0x1c4);
    if (((int)(uVar17 << 0x18) < 0) && (*(char *)(param_1 + 0x29f) == '\x03')) {
      uVar3 = *(ushort *)(param_1 + 0x298);
      bVar6 = *(byte *)(param_1 + 0x2b2);
      bVar7 = *(byte *)(param_1 + 0x2b4);
      bVar8 = *(byte *)(param_1 + 0x2b6);
      pbVar22 = *(byte **)(param_1 + 0x28c);
      for (iVar19 = 0; iVar19 < (int)(uint)uVar3; iVar19 = iVar19 + 1) {
        pbVar23 = (byte *)(*(int *)(param_1 + 0x2fc) + iVar19);
        uVar18 = (uint)*(byte *)(*(int *)(param_1 + 0x2fc) + iVar19);
        if (uVar18 == 0) {
          *pbVar22 = bVar6;
          pbVar22[1] = bVar7;
          pbVar22[2] = bVar8;
        }
        else if (uVar18 != 0xff) {
          uVar18 = (0xff - uVar18) * (uint)bVar6 + *pbVar22 * uVar18 + 0x80;
          *pbVar22 = (byte)(((uVar18 & 0xffff) >> 8) + (uVar18 & 0xffff) >> 8);
          bVar2 = *pbVar23;
          uVar18 = (0xff - (uint)bVar2) * (uint)bVar7 +
                   (int)(short)(ushort)pbVar22[1] * (int)(short)(ushort)bVar2 + 0x80;
          pbVar22[1] = (byte)(((uVar18 & 0xffff) >> 8) + (uVar18 & 0xffff) >> 8);
          bVar2 = *pbVar23;
          uVar18 = (0xff - (uint)bVar2) * (uint)bVar8 +
                   (int)(short)(ushort)pbVar22[2] * (int)(short)(ushort)bVar2 + 0x80;
          pbVar22[2] = (byte)(((uVar18 & 0xffff) >> 8) + (uVar18 & 0xffff) >> 8);
        }
        pbVar22 = pbVar22 + 3;
      }
      *(uint *)(param_1 + 0x1c4) = uVar17 & 0xffffff7f;
    }
    goto LAB_0001cd2a;
  }
  FUN_00016ea0(param_1,*(undefined1 *)(param_1 + 0x2a0));
  uVar17 = *(uint *)(param_1 + 0x1c4);
  if (-1 < (int)(uVar17 << 0x18)) {
    if ((*(char *)(param_1 + 0x29f) == '\x03') &&
       ((-1 < (int)(uVar17 << 0x13) || ((uVar17 & 0x600000) == 0)))) {
      uVar3 = *(ushort *)(param_1 + 0x290);
      pbVar22 = *(byte **)(param_1 + 0x28c);
      for (iVar19 = 0; iVar19 < (int)(uint)uVar3; iVar19 = iVar19 + 1) {
        iVar20 = *(int *)(param_1 + 0x2d8);
        *pbVar22 = *(byte *)(iVar20 + (uint)*pbVar22);
        pbVar22[1] = *(byte *)(iVar20 + (uint)pbVar22[1]);
        pbVar22[2] = *(byte *)(iVar20 + (uint)pbVar22[2]);
        pbVar22 = pbVar22 + 3;
      }
      *(uint *)(param_1 + 0x1c4) = uVar17 & 0xffffdfff;
    }
    goto LAB_0001cd2a;
  }
  if ((uVar17 & 0x600000) != 0) {
    png_warning(param_1,"libpng does not support gamma+background+rgb_to_gray");
  }
  cVar1 = *(char *)(param_1 + 0x2aa);
  if (*(char *)(param_1 + 0x29f) == '\x03') {
    uVar3 = *(ushort *)(param_1 + 0x290);
    pbVar22 = *(byte **)(param_1 + 0x28c);
    if (cVar1 == '\x02') {
      iVar19 = *(int *)(param_1 + 0x2d8);
      bVar6 = *(byte *)(iVar19 + (uint)*(ushort *)(param_1 + 0x2b2));
      bVar7 = *(byte *)(iVar19 + (uint)*(ushort *)(param_1 + 0x2b4));
      bVar8 = *(byte *)(iVar19 + (uint)*(ushort *)(param_1 + 0x2b6));
      iVar19 = *(int *)(param_1 + 0x2e4);
      uVar9 = (ushort)*(byte *)(iVar19 + (uint)*(ushort *)(param_1 + 0x2b2));
      uVar10 = (ushort)*(byte *)(iVar19 + (uint)*(ushort *)(param_1 + 0x2b4));
      uVar11 = (ushort)*(byte *)(iVar19 + (uint)*(ushort *)(param_1 + 0x2b6));
    }
    else {
      if (cVar1 == '\x01') {
        uVar24 = *(undefined4 *)(param_1 + 0x2d4);
        uVar21 = 100000;
      }
      else if (cVar1 == '\x03') {
        uVar24 = FUN_00016290(*(undefined4 *)(param_1 + 0x2ac));
        uVar21 = FUN_00016c28(*(undefined4 *)(param_1 + 0x2ac),*(undefined4 *)(param_1 + 0x2d4));
      }
      else {
        uVar21 = 100000;
        uVar24 = 100000;
      }
      iVar19 = FUN_0001672c(uVar21);
      if (iVar19 == 0) {
        bVar6 = *(byte *)(param_1 + 0x2b2);
        bVar7 = *(byte *)(param_1 + 0x2b4);
        bVar8 = *(byte *)(param_1 + 0x2b6);
      }
      else {
        bVar6 = FUN_00016c98(*(undefined2 *)(param_1 + 0x2b2),uVar21);
        bVar7 = FUN_00016c98(*(undefined2 *)(param_1 + 0x2b4),uVar21);
        bVar8 = FUN_00016c98(*(undefined2 *)(param_1 + 0x2b6),uVar21);
      }
      iVar19 = FUN_0001672c(uVar24);
      if (iVar19 == 0) {
        uVar9 = (ushort)*(byte *)(param_1 + 0x2b2);
        uVar10 = (ushort)*(byte *)(param_1 + 0x2b4);
        uVar11 = (ushort)*(byte *)(param_1 + 0x2b6);
      }
      else {
        uVar9 = FUN_00016c98(*(undefined2 *)(param_1 + 0x2b2),uVar24);
        uVar10 = FUN_00016c98(*(undefined2 *)(param_1 + 0x2b4),uVar24);
        uVar11 = FUN_00016c98(*(undefined2 *)(param_1 + 0x2b6),uVar24);
      }
    }
    for (iVar19 = 0; iVar19 < (int)(uint)uVar3; iVar19 = iVar19 + 1) {
      if (iVar19 < (int)(uint)*(ushort *)(param_1 + 0x298)) {
        pbVar23 = (byte *)(*(int *)(param_1 + 0x2fc) + iVar19);
        bVar2 = *(byte *)(*(int *)(param_1 + 0x2fc) + iVar19);
        uVar17 = (uint)bVar2;
        if (uVar17 == 0xff) goto LAB_0001cee0;
        if (uVar17 != 0) {
          iVar20 = *(int *)(param_1 + 0x2e4);
          uVar17 = (int)(short)(0xff - (ushort)bVar2) * (int)(short)uVar9 +
                   *(byte *)(iVar20 + (uint)*pbVar22) * uVar17 + 0x80;
          uVar18 = *(uint *)(param_1 + 0x2e0);
          *pbVar22 = *(byte *)(uVar18 + ((((uVar17 & 0xffff) >> 8) + (uVar17 & 0xffff) & 0xffff) >>
                                        8));
          bVar2 = *pbVar23;
          uVar17 = (int)(short)(ushort)*(byte *)(iVar20 + (uint)pbVar22[1]) *
                   (int)(short)(ushort)bVar2 + 0x80 +
                   (int)(short)(0xff - (ushort)bVar2) * (int)(short)uVar10;
          pbVar22[1] = *(byte *)(uVar18 + ((((uVar17 & 0xffff) >> 8) + (uVar17 & 0xffff) & 0xffff)
                                          >> 8));
          bVar2 = *pbVar23;
          uVar17 = (int)(short)(0xff - (ushort)bVar2) * (int)(short)uVar11 +
                   (int)(short)(ushort)*(byte *)(iVar20 + (uint)pbVar22[2]) *
                   (int)(short)(ushort)bVar2 + 0x80;
          uVar17 = (((uVar17 & 0xffff) >> 8) + (uVar17 & 0xffff) & 0xffff) >> 8;
          goto LAB_0001ced8;
        }
        *pbVar22 = bVar6;
        pbVar22[1] = bVar7;
        pbVar22[2] = bVar8;
      }
      else {
LAB_0001cee0:
        uVar17 = *(uint *)(param_1 + 0x2d8);
        *pbVar22 = *(byte *)(uVar17 + *pbVar22);
        pbVar22[1] = *(byte *)(uVar17 + pbVar22[1]);
        uVar18 = (uint)pbVar22[2];
LAB_0001ced8:
        pbVar22[2] = *(byte *)(uVar17 + uVar18);
      }
      pbVar22 = pbVar22 + 3;
    }
    *(uint *)(param_1 + 0x1c4) = *(uint *)(param_1 + 0x1c4) & 0xffffdf7f;
    goto LAB_0001cd2a;
  }
  if (cVar1 == '\x02') {
    uVar21 = FUN_00016290(*(undefined4 *)(param_1 + 0x424));
    uVar14 = *(undefined4 *)(param_1 + 0x2d4);
    uVar24 = *(undefined4 *)(param_1 + 0x424);
LAB_0001cfe6:
    uVar24 = FUN_00016c28(uVar24,uVar14);
  }
  else {
    if (cVar1 == '\x03') {
      uVar21 = FUN_00016290(*(undefined4 *)(param_1 + 0x2ac));
      uVar14 = *(undefined4 *)(param_1 + 0x2d4);
      uVar24 = *(undefined4 *)(param_1 + 0x2ac);
      goto LAB_0001cfe6;
    }
    if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
      png_error(param_1,"invalid background gamma type");
    }
    uVar21 = *(undefined4 *)(param_1 + 0x2d4);
    uVar24 = 100000;
  }
  iVar19 = FUN_0001672c(uVar21);
  iVar20 = FUN_0001672c(uVar24);
  if (iVar19 != 0) {
    uVar12 = FUN_00016db0(param_1,*(undefined2 *)(param_1 + 0x2b8),uVar21);
    *(undefined2 *)(param_1 + 0x2c2) = uVar12;
  }
  if (iVar20 != 0) {
    uVar12 = FUN_00016db0(param_1,*(undefined2 *)(param_1 + 0x2b8),uVar24);
    *(undefined2 *)(param_1 + 0x2b8) = uVar12;
  }
  if (((*(short *)(param_1 + 0x2b4) == *(short *)(param_1 + 0x2b2)) &&
      (sVar15 = *(short *)(param_1 + 0x2b6), sVar15 == *(short *)(param_1 + 0x2b4))) &&
     (sVar15 == *(short *)(param_1 + 0x2b8))) {
    uVar12 = *(undefined2 *)(param_1 + 0x2c2);
    *(short *)(param_1 + 0x2b6) = sVar15;
    *(short *)(param_1 + 0x2b4) = sVar15;
    *(undefined2 *)(param_1 + 0x2c0) = uVar12;
    *(undefined2 *)(param_1 + 0x2be) = uVar12;
    *(undefined2 *)(param_1 + 700) = uVar12;
    *(short *)(param_1 + 0x2b2) = sVar15;
  }
  else {
    if (iVar19 != 0) {
      uVar12 = FUN_00016db0(param_1,*(short *)(param_1 + 0x2b2),uVar21);
      *(undefined2 *)(param_1 + 700) = uVar12;
      uVar12 = FUN_00016db0(param_1,*(undefined2 *)(param_1 + 0x2b4),uVar21);
      *(undefined2 *)(param_1 + 0x2be) = uVar12;
      uVar12 = FUN_00016db0(param_1,*(undefined2 *)(param_1 + 0x2b6),uVar21);
      *(undefined2 *)(param_1 + 0x2c0) = uVar12;
    }
    if (iVar20 != 0) {
      uVar12 = FUN_00016db0(param_1,*(undefined2 *)(param_1 + 0x2b2),uVar24);
      *(undefined2 *)(param_1 + 0x2b2) = uVar12;
      uVar12 = FUN_00016db0(param_1,*(undefined2 *)(param_1 + 0x2b4),uVar24);
      *(undefined2 *)(param_1 + 0x2b4) = uVar12;
      uVar12 = FUN_00016db0(param_1,*(undefined2 *)(param_1 + 0x2b6),uVar24);
      *(undefined2 *)(param_1 + 0x2b6) = uVar12;
    }
  }
  *(undefined1 *)(param_1 + 0x2aa) = 1;
LAB_0001cd2a:
  if (((*(uint *)(param_1 + 0x1c4) & 0x1008) == 8) && (*(char *)(param_1 + 0x29f) == '\x03')) {
    bVar6 = *(byte *)(param_1 + 0x2f0);
    uVar17 = (uint)*(ushort *)(param_1 + 0x290);
    *(uint *)(param_1 + 0x1c4) = *(uint *)(param_1 + 0x1c4) & 0xfffffff7;
    if (7 - bVar6 < 7) {
      for (iVar19 = 0; iVar19 < (int)uVar17; iVar19 = iVar19 + 1) {
        *(char *)(*(int *)(param_1 + 0x28c) + iVar19 * 3) =
             (char)((int)(uint)*(byte *)(*(int *)(param_1 + 0x28c) + iVar19 * 3) >>
                   (8 - bVar6 & 0xff));
      }
    }
    bVar6 = *(byte *)(param_1 + 0x2f1);
    if (7 - bVar6 < 7) {
      for (iVar19 = 0; iVar19 < (int)uVar17; iVar19 = iVar19 + 1) {
        iVar20 = *(int *)(param_1 + 0x28c) + iVar19 * 3;
        *(char *)(iVar20 + 1) = (char)((int)(uint)*(byte *)(iVar20 + 1) >> (8 - bVar6 & 0xff));
      }
    }
    bVar6 = *(byte *)(param_1 + 0x2f2);
    if (7 - bVar6 < 7) {
      for (iVar19 = 0; iVar19 < (int)uVar17; iVar19 = iVar19 + 1) {
        iVar20 = *(int *)(param_1 + 0x28c) + iVar19 * 3;
        *(char *)(iVar20 + 2) = (char)((int)(uint)*(byte *)(iVar20 + 2) >> (8 - bVar6 & 0xff));
      }
    }
  }
  return;
}
