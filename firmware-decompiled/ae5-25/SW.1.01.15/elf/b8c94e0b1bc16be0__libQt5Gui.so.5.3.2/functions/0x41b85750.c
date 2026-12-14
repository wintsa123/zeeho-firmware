// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QGradient::stops、QGradient::interpolationMode、FUN_41b8570c、QColor::rgba、NAN，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b85750
// 地址：0x41b85750
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b85750(undefined4 param_1,QGradient *param_2,undefined4 *param_3,int param_4,int param_5)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  float *pfVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  uint in_fpscr;
  uint uVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  int local_44 [2];

  QGradient::stops();
  iVar15 = *(int *)(local_44[0] + 4);
  iVar2 = QGradient::interpolationMode(param_2);
  if (iVar15 == 2) {
    FUN_41b8570c(local_44);
    uVar3 = QColor::rgba();
    FUN_41b8570c(local_44);
    uVar4 = QColor::rgba();
    FUN_41b8570c(local_44);
    uVar12 = uVar4 & 0xffffff | (param_5 * (uVar3 >> 0x18) >> 8) << 0x18;
    uVar3 = QColor::rgba();
    FUN_41b8570c(local_44);
    uVar4 = QColor::rgba();
    pfVar5 = (float *)FUN_41b8570c(local_44);
    uVar4 = uVar4 & 0xffffff | (param_5 * (uVar3 >> 0x18) >> 8) << 0x18;
    fVar20 = *pfVar5;
    iVar15 = FUN_41b8570c(local_44);
    fVar19 = *(float *)(iVar15 + 0x14);
    uVar3 = in_fpscr & 0xfffffff | (uint)(fVar20 < fVar19) << 0x1f |
            (uint)(fVar20 == fVar19) << 0x1e;
    uVar17 = uVar3 | (uint)(NAN(fVar20) || NAN(fVar19)) << 0x1c;
    bVar1 = (byte)(uVar3 >> 0x18);
    uVar3 = uVar12;
    fVar18 = fVar19;
    if (!(bool)(bVar1 >> 6 & 1) && bVar1 >> 7 == ((byte)(uVar17 >> 0x1c) & 1)) {
      uVar3 = uVar4;
      uVar4 = uVar12;
      fVar18 = fVar20;
      fVar20 = fVar19;
    }
    if (iVar2 == 0) {
      uVar3 = FUN_41af4df2(uVar3);
      uVar4 = FUN_41af4df2(uVar4);
    }
    iVar14 = 0;
    iVar6 = FUN_41ad8038(fVar20 * 1023.0);
    iVar7 = FUN_41ad8038(fVar18 * 1023.0);
    iVar15 = iVar6;
    if (0x3ff < iVar6) {
      iVar15 = 0x400;
    }
    for (; iVar14 <= iVar15; iVar14 = iVar14 + 1) {
      if (iVar2 == 0) {
        param_3[iVar14] = uVar3;
      }
      else {
        uVar8 = FUN_41af4df2(uVar3);
        param_3[iVar14] = uVar8;
      }
    }
    if (iVar14 < iVar7) {
      fVar20 = (float)VectorSignedToFloat(iVar7 - iVar6,(byte)(uVar17 >> 0x16) & 3);
      fVar20 = 1.0 / fVar20;
      fVar18 = (float)VectorSignedToFloat((uVar4 & 0xff0000) - (uVar3 & 0xff0000),
                                          (byte)(uVar17 >> 0x16) & 3);
      iVar15 = FUN_41ad8038(fVar18 * fVar20);
      uVar12 = (uVar3 & 0xff00) * 0x100 + 0x8000;
      fVar18 = (float)VectorSignedToFloat((uVar4 & 0xff00) * 0x100 + (uVar3 & 0xff00) * -0x100,
                                          (byte)(uVar17 >> 0x16) & 3);
      iVar6 = FUN_41ad8038(fVar18 * fVar20);
      uVar16 = (uVar3 & 0xff) * 0x10000 + 0x8000;
      fVar18 = (float)VectorSignedToFloat((uVar4 & 0xff) * 0x10000 + (uVar3 & 0xff) * -0x10000,
                                          (byte)(uVar17 >> 0x16) & 3);
      iVar9 = FUN_41ad8038(fVar18 * fVar20);
      iVar13 = (uVar3 >> 0x18) * 0x10000 + 0x8000;
      fVar18 = (float)VectorSignedToFloat((uVar4 >> 0x18) * 0x10000 + (uVar3 >> 0x18) * -0x10000,
                                          (byte)(uVar17 >> 0x16) & 3);
      iVar10 = FUN_41ad8038(fVar18 * fVar20);
      uVar3 = (uVar3 & 0xff0000) + 0x8000;
      if (0x3ff < iVar7) {
        iVar7 = 0x400;
      }
      for (; iVar14 < iVar7; iVar14 = iVar14 + 1) {
        uVar3 = uVar3 + iVar15;
        iVar13 = iVar13 + iVar10;
        uVar12 = uVar12 + iVar6;
        uVar16 = uVar16 + iVar9;
        uVar17 = uVar3 & 0xff0000 | uVar16 >> 0x10 | uVar12 >> 8 & 0xff00 |
                 iVar13 * 0x100 & 0xff000000U;
        if (iVar2 == 0) {
          param_3[iVar14] = uVar17;
        }
        else {
          uVar8 = FUN_41af4df2(uVar17);
          param_3[iVar14] = uVar8;
        }
      }
    }
    for (; iVar14 < 0x400; iVar14 = iVar14 + 1) {
      if (iVar2 == 0) {
        param_3[iVar14] = uVar4;
      }
      else {
        uVar8 = FUN_41af4df2(uVar4);
        param_3[iVar14] = uVar8;
      }
    }
  }
  else {
    FUN_41b8570c(local_44);
    uVar3 = QColor::rgba();
    FUN_41b8570c(local_44);
    uVar4 = QColor::rgba();
    uVar3 = uVar4 & 0xffffff | (param_5 * (uVar3 >> 0x18) >> 8) << 0x18;
    if (iVar15 == 1) {
      uVar8 = FUN_41af4df2(uVar3);
      for (iVar2 = 0; iVar2 < param_4; iVar2 = iVar2 + 1) {
        param_3[iVar2] = uVar8;
      }
    }
    else {
      pfVar5 = (float *)FUN_41b8570c(local_44);
      iVar15 = iVar15 + -1;
      iVar6 = 1;
      fVar19 = *pfVar5;
      pfVar5 = (float *)FUN_41b85740(local_44,iVar15);
      fVar18 = (float)VectorSignedToFloat(param_4,(byte)(in_fpscr >> 0x16) & 3);
      fVar18 = 1.0 / fVar18;
      fVar22 = *pfVar5;
      uVar8 = FUN_41af4df2(uVar3);
      *param_3 = uVar8;
      puVar11 = param_3;
      for (fVar20 = fVar18 * 1.5; fVar20 <= fVar19; fVar20 = fVar20 + fVar18) {
        uVar8 = *puVar11;
        iVar6 = iVar6 + 1;
        puVar11 = puVar11 + 1;
        *puVar11 = uVar8;
      }
      if (fVar20 < fVar22) {
        iVar7 = 0;
        do {
          iVar14 = iVar7;
          iVar7 = iVar14 + 1;
          pfVar5 = (float *)FUN_41b85740(local_44,iVar7);
        } while (*pfVar5 < fVar20);
        if (iVar14 != 0) {
          FUN_41b85740(local_44,iVar14);
          uVar3 = QColor::rgba();
          FUN_41b85740(local_44,iVar14);
          uVar4 = QColor::rgba();
          uVar3 = uVar4 & 0xffffff | (param_5 * (uVar3 >> 0x18) >> 8) << 0x18;
        }
        FUN_41b85740(local_44,iVar7);
        uVar4 = QColor::rgba();
        FUN_41b85740(local_44,iVar7);
        uVar12 = QColor::rgba();
        uVar4 = uVar12 & 0xffffff | (param_5 * (uVar4 >> 0x18) >> 8) << 0x18;
        if (iVar2 == 0) {
          uVar3 = FUN_41af4df2(uVar3);
          uVar4 = FUN_41af4df2(uVar4);
        }
        pfVar5 = (float *)FUN_41b85740(local_44,iVar7);
        fVar19 = *pfVar5;
        pfVar5 = (float *)FUN_41b85740(local_44,iVar14);
        if (fVar19 - *pfVar5 == 0.0) {
          fVar19 = 0.0;
        }
        else {
          fVar19 = 256.0 / (fVar19 - *pfVar5);
        }
        pfVar5 = (float *)FUN_41b85740(local_44,iVar14);
        fVar21 = (fVar20 - *pfVar5) * fVar19;
        fVar19 = fVar19 * fVar18;
        while( true ) {
          iVar7 = FUN_41ad8038(fVar21);
          uVar12 = (0x100 - iVar7) * (uVar3 & 0xff00ff) + iVar7 * (uVar4 & 0xff00ff) >> 8 & 0xff00ff
                   | iVar7 * (uVar4 >> 8 & 0xff00ff) + (0x100 - iVar7) * (uVar3 >> 8 & 0xff00ff) &
                     0xff00ff00;
          if (iVar2 != 0) {
            uVar12 = FUN_41af4df2();
          }
          fVar20 = fVar20 + fVar18;
          param_3[iVar6] = uVar12;
          iVar6 = iVar6 + 1;
          if (fVar22 <= fVar20) break;
          iVar7 = 0;
          while( true ) {
            iVar10 = iVar14 + 1 + iVar7;
            iVar9 = iVar7 + iVar14;
            pfVar5 = (float *)FUN_41b85740(local_44,iVar10);
            if (fVar20 <= *pfVar5) break;
            iVar7 = iVar7 + 1;
          }
          if (iVar7 == 0) {
            fVar21 = fVar21 + fVar19;
          }
          else {
            uVar3 = uVar4;
            if (iVar7 != 1) {
              FUN_41b85740(local_44,iVar9);
              uVar3 = QColor::rgba();
              FUN_41b85740(local_44,iVar9);
              uVar4 = QColor::rgba();
              uVar3 = uVar4 & 0xffffff | (param_5 * (uVar3 >> 0x18) >> 8) << 0x18;
            }
            FUN_41b85740(local_44,iVar10);
            uVar4 = QColor::rgba();
            FUN_41b85740(local_44,iVar10);
            uVar12 = QColor::rgba();
            uVar4 = uVar12 & 0xffffff | (param_5 * (uVar4 >> 0x18) >> 8) << 0x18;
            if (iVar2 == 0) {
              if (iVar7 != 1) {
                uVar3 = FUN_41af4df2(uVar3);
              }
              uVar4 = FUN_41af4df2(uVar4);
            }
            pfVar5 = (float *)FUN_41b85740(local_44,iVar10);
            fVar19 = *pfVar5;
            pfVar5 = (float *)FUN_41b85740(local_44,iVar9);
            if (fVar19 - *pfVar5 == 0.0) {
              fVar19 = 0.0;
            }
            else {
              fVar19 = 256.0 / (fVar19 - *pfVar5);
            }
            pfVar5 = (float *)FUN_41b85740(local_44,iVar9);
            fVar21 = (fVar20 - *pfVar5) * fVar19;
            fVar19 = fVar19 * fVar18;
            iVar14 = iVar9;
          }
        }
      }
      FUN_41b85740(local_44,iVar15);
      uVar3 = QColor::rgba();
      FUN_41b85740(local_44,iVar15);
      uVar4 = QColor::rgba();
      uVar8 = FUN_41af4df2(uVar4 & 0xffffff | (param_5 * (uVar3 >> 0x18) >> 8) << 0x18);
      for (; iVar6 < param_4 + -1; iVar6 = iVar6 + 1) {
        param_3[iVar6] = uVar8;
      }
      param_3[param_4 + 0x3fffffff] = uVar8;
    }
  }
  FUN_41b4ce1a(local_44);
  return;
}
