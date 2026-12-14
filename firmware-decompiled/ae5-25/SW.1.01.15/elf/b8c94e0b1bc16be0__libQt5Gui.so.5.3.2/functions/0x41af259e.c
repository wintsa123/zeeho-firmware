// 功能：实现 copy：复制、移动或整理数据；调用 QImage::copy、QImage、isNull、bits、memcpy，操作全局量 LAB_41af25ac，根据条件分支处理，包含循环遍历。
// 名称：copy
// 地址：0x41af259e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImage::copy(QRect const&) const */

QRect * QImage::copy(QRect *param_1)

{
  byte bVar1;
  byte bVar2;
  size_t __n;
  size_t sVar3;
  int iVar4;
  void *pvVar5;
  void *pvVar6;
  int iVar7;
  uint uVar8;
  QImage *in_r1;
  int iVar9;
  undefined4 uVar10;
  uint *in_r2;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint in_fpscr;
  undefined4 local_40;
  undefined4 uStack_3c;
  QImage aQStack_38 [12];
  int local_2c;

  iVar9 = *(int *)(in_r1 + 0xc);
  if (iVar9 == 0) {
LAB_41af25ac:
    QImage((QImage *)param_1);
  }
  else {
    uVar14 = *in_r2;
    uVar18 = in_r2[1];
    if ((in_r2[2] == uVar14 - 1) && (uVar18 - 1 == in_r2[3])) {
      QImage(aQStack_38,*(undefined4 *)(iVar9 + 4),*(undefined4 *)(iVar9 + 8),
             *(undefined4 *)(iVar9 + 0x20));
      iVar9 = isNull(aQStack_38);
      if (iVar9 == 0) {
        if (*(int *)(local_2c + 0x10) == *(int *)(*(int *)(in_r1 + 0xc) + 0x10)) {
          pvVar5 = (void *)bits(aQStack_38);
          pvVar6 = (void *)bits(in_r1);
          memcpy(pvVar5,pvVar6,*(size_t *)(*(int *)(in_r1 + 0xc) + 0x10));
        }
        else {
          __n = bytesPerLine();
          sVar3 = bytesPerLine();
          iVar9 = 0;
          if ((int)sVar3 <= (int)__n) {
            __n = sVar3;
          }
          for (; iVar4 = height(in_r1), iVar9 < iVar4; iVar9 = iVar9 + 1) {
            pvVar5 = (void *)scanLine(aQStack_38,iVar9);
            pvVar6 = (void *)scanLine(in_r1,iVar9);
            memcpy(pvVar5,pvVar6,__n);
          }
        }
        FUN_41af5406(local_2c + 0x18,*(int *)(in_r1 + 0xc) + 0x18);
        iVar9 = *(int *)(in_r1 + 0xc);
        *(undefined4 *)(local_2c + 0x30) = *(undefined4 *)(iVar9 + 0x30);
        *(undefined4 *)(local_2c + 0x34) = *(undefined4 *)(iVar9 + 0x34);
        *(undefined4 *)(local_2c + 0x14) = *(undefined4 *)(iVar9 + 0x14);
        uVar10 = *(undefined4 *)(iVar9 + 0x3c);
        *(undefined4 *)(local_2c + 0x38) = *(undefined4 *)(iVar9 + 0x38);
        *(undefined4 *)(local_2c + 0x3c) = uVar10;
        *(byte *)(local_2c + 0x40) = *(byte *)(local_2c + 0x40) & 0xfb | *(byte *)(iVar9 + 0x40) & 4
        ;
        FUN_41af5848(local_2c + 0x4c,iVar9 + 0x4c);
      }
      FUN_41af4e28(param_1,aQStack_38);
    }
    else {
      iVar4 = (in_r2[2] - uVar14) + 1;
      if ((iVar4 < 1) || (iVar15 = (in_r2[3] - uVar18) + 1, iVar15 < 1)) goto LAB_41af25ac;
      QImage(aQStack_38,iVar4,iVar15,*(undefined4 *)(iVar9 + 0x20));
      iVar9 = isNull(aQStack_38);
      if (iVar9 == 0) {
        if (((((int)uVar14 < 0) || ((int)uVar18 < 0)) ||
            (*(int *)(*(int *)(in_r1 + 0xc) + 4) < (int)(iVar4 + uVar14))) ||
           (*(int *)(*(int *)(in_r1 + 0xc) + 8) < (int)(uVar18 + iVar15))) {
          fill((uint)aQStack_38);
          if ((int)uVar14 < 0) {
            uVar17 = -uVar14;
            uVar14 = 0;
          }
          else {
            uVar17 = 0;
          }
          if ((int)uVar18 < 0) {
            iVar9 = -uVar18;
            uVar18 = 0;
          }
          else {
            iVar9 = 0;
          }
        }
        else {
          uVar17 = 0;
          iVar9 = 0;
        }
        FUN_41af5406(local_2c + 0x18,*(int *)(in_r1 + 0xc) + 0x18);
        iVar7 = *(int *)(in_r1 + 0xc);
        if (*(int *)(iVar7 + 4) < (int)uVar14) {
          uVar13 = 0;
        }
        else {
          uVar11 = *(int *)(iVar7 + 4) - uVar14;
          uVar13 = iVar4 - uVar17 & ~((int)(iVar4 - uVar17) >> 0x1f);
          if ((int)uVar11 <= (int)uVar13) {
            uVar13 = uVar11;
          }
        }
        if (*(int *)(iVar7 + 8) < (int)uVar18) {
          uVar11 = 0;
        }
        else {
          uVar12 = *(int *)(iVar7 + 8) - uVar18;
          uVar11 = iVar15 - iVar9 & ~(iVar15 - iVar9 >> 0x1f);
          if ((int)uVar12 <= (int)uVar11) {
            uVar11 = uVar12;
          }
        }
        iVar4 = *(int *)(iVar7 + 0x24) * uVar18;
        iVar9 = *(int *)(local_2c + 0x24) * iVar9;
        if ((*(int *)(iVar7 + 0x20) - 1U < 2) && (((uVar13 | uVar14 | uVar17) & 7) != 0)) {
          iVar4 = *(int *)(iVar7 + 0x1c) + iVar4;
          iVar9 = *(int *)(local_2c + 0x1c) + iVar9;
          uVar18 = 0;
          if (*(int *)(iVar7 + 0x20) == 1) {
            for (; uVar11 != uVar18; uVar18 = uVar18 + 1) {
              uVar12 = 0;
              while (uVar13 != uVar12) {
                uVar16 = uVar17 + uVar12;
                uVar8 = uVar14 + uVar12;
                iVar15 = (int)uVar16 >> 3;
                bVar2 = *(byte *)(iVar9 + iVar15);
                uVar12 = uVar12 + 1;
                bVar1 = (byte)(0x80 >> (uVar16 & 7));
                if (((uint)*(byte *)(iVar4 + ((int)uVar8 >> 3)) & 0x80 >> (uVar8 & 7)) == 0) {
                  bVar2 = bVar2 & ~bVar1;
                }
                else {
                  bVar2 = bVar2 | bVar1;
                }
                *(byte *)(iVar9 + iVar15) = bVar2;
              }
              iVar4 = iVar4 + *(int *)(*(int *)(in_r1 + 0xc) + 0x24);
              iVar9 = iVar9 + *(int *)(local_2c + 0x24);
            }
          }
          else {
            for (; uVar11 != uVar18; uVar18 = uVar18 + 1) {
              uVar12 = 0;
              while (uVar13 != uVar12) {
                uVar8 = uVar17 + uVar12;
                uVar16 = uVar14 + uVar12;
                uVar12 = uVar12 + 1;
                iVar15 = (int)uVar8 >> 3;
                bVar2 = *(byte *)(iVar9 + iVar15);
                bVar1 = (byte)(1 << (uVar8 & 7));
                if (((int)(uint)*(byte *)(iVar4 + ((int)uVar16 >> 3)) >> (uVar16 & 7)) << 0x1f < 0)
                {
                  bVar2 = bVar2 | bVar1;
                }
                else {
                  bVar2 = bVar2 & ~bVar1;
                }
                *(byte *)(iVar9 + iVar15) = bVar2;
              }
              iVar4 = iVar4 + *(int *)(*(int *)(in_r1 + 0xc) + 0x24);
              iVar9 = iVar9 + *(int *)(local_2c + 0x24);
            }
          }
        }
        else {
          iVar15 = *(int *)(iVar7 + 0xc);
          pvVar6 = (void *)(iVar9 + ((int)(iVar15 * uVar17) >> 3) + *(int *)(local_2c + 0x1c));
          pvVar5 = (void *)(*(int *)(iVar7 + 0x1c) + iVar4 + ((int)(iVar15 * uVar14) >> 3));
          for (uVar14 = 0; uVar11 != uVar14; uVar14 = uVar14 + 1) {
            memcpy(pvVar6,pvVar5,(int)(iVar15 * uVar13) >> 3);
            pvVar5 = (void *)((int)pvVar5 + *(int *)(*(int *)(in_r1 + 0xc) + 0x24));
            pvVar6 = (void *)((int)pvVar6 + *(int *)(local_2c + 0x24));
          }
        }
        uVar10 = dotsPerMeterX(in_r1);
        uVar10 = VectorSignedToFloat(uVar10,(byte)(in_fpscr >> 0x16) & 3);
        *(undefined4 *)(local_2c + 0x30) = uVar10;
        uVar10 = dotsPerMeterY(in_r1);
        iVar9 = local_2c;
        uVar10 = VectorSignedToFloat(uVar10,(byte)(in_fpscr >> 0x16) & 3);
        *(undefined4 *)(local_2c + 0x34) = uVar10;
        uVar10 = devicePixelRatio(in_r1);
        iVar4 = local_2c;
        *(undefined4 *)(iVar9 + 0x14) = uVar10;
        offset();
        *(undefined4 *)(iVar4 + 0x38) = local_40;
        *(undefined4 *)(iVar4 + 0x3c) = uStack_3c;
        *(byte *)(local_2c + 0x40) =
             *(byte *)(local_2c + 0x40) & 0xfb | *(byte *)(*(int *)(in_r1 + 0xc) + 0x40) & 4;
        FUN_41af5848();
      }
      FUN_41af4e28(param_1,aQStack_38);
    }
    ~QImage(aQStack_38);
  }
  return param_1;
}
