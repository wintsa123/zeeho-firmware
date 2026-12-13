// 功能：QBlitterPaintEngine：绘制 Image。
// 名称：drawImage
// 地址：0x41b7dd94
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBlitterPaintEngine::drawImage(QRectF const&, QImage const&, QRectF const&,
   QFlags<Qt::ImageConversionFlag>) */

void QBlitterPaintEngine::drawImage
               (QRasterPaintEngine *param_1,QRectF *param_2,QImage *param_3,float *param_4)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  QSpanData *pQVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  QRectF *pQVar11;
  int iVar12;
  undefined4 uVar13;
  int iVar14;
  float *pfVar15;
  QTransform *this;
  int iVar16;
  int iVar17;
  code *pcVar18;
  int iVar19;
  undefined4 uVar20;
  float fVar21;
  float extraout_s0;
  float extraout_s0_00;
  int extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  float extraout_s0_04;
  undefined4 extraout_s1;
  float extraout_s1_00;
  int extraout_s1_01;
  undefined4 extraout_s1_02;
  float extraout_s1_03;
  undefined8 uVar22;
  float extraout_s1_04;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  float extraout_s2_01;
  undefined4 extraout_s2_02;
  float extraout_s2_03;
  float extraout_s2_04;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  float extraout_s3_01;
  undefined4 extraout_s3_02;
  float extraout_s3_03;
  float extraout_s3_04;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float *pfVar27;
  float fStack_104;
  float fStack_100;
  float fStack_fc;
  float fStack_f8;
  undefined8 uStack_f4;
  float fStack_ec;
  float fStack_e8;
  undefined8 uStack_e4;
  float fStack_dc;
  float fStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  int iStack_cc;
  int iStack_c8;
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
  float fStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined8 uStack_90;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;

  FUN_41b7e00a(*(undefined4 *)(param_1 + 0x10));
  iVar12 = FUN_41b85048(param_2);
  if (iVar12 != 0) {
    return;
  }
  iVar14 = *(int *)(param_1 + 0x10);
  iVar12 = FUN_41b7defe();
  fVar24 = *param_4;
  fVar26 = param_4[2];
  fVar23 = param_4[1];
  fVar25 = param_4[3];
  this = (QTransform *)(iVar12 + 0x6c);
  iVar4 = QTransform::type(this);
  if ((iVar4 < 3) && (-1 < (int)((uint)*(byte *)(iVar12 + 0x22c) << 0x1c))) {
    fVar21 = floorf(fVar24);
    fVar24 = ceilf(fVar24 + fVar26);
    if ((int)fVar21 == (int)fVar24 + -1) {
      fVar24 = floorf(fVar23);
      fVar23 = ceilf(fVar23 + fVar25);
      if ((int)fVar24 == (int)fVar23 + -1) {
        FUN_41aee078((QTransform *)&fStack_bc,this);
        if ((int)((uint)*(byte *)(iVar12 + 0x22c) << 0x1a) < 0) {
          QTransform::fromTranslate((QTransform *)&uStack_90,-0.484375,-0.484375);
          QTransform::operator*((QTransform *)&fStack_64,this);
          QTransform::operator=(this,(QTransform *)&fStack_64);
        }
        uVar5 = QImage::pixel(param_3,(int)fVar21,(int)fVar24);
        uVar6 = QImage::format(param_3);
        iVar4 = *(int *)(iVar12 + 0x21c);
        switch(uVar6) {
        case 6:
        case 8:
        case 10:
        case 0xc:
        case 0xf:
        case 0x12:
          *(uint *)(iVar14 + 0x2fc) =
               iVar4 * (uVar5 & 0xff00ff) >> 8 & 0xff00ff |
               iVar4 * (uVar5 >> 8 & 0xff00ff) & 0xff00ff00;
          break;
        default:
          uVar6 = FUN_41af4df2(uVar5 & 0xffffff | ((uVar5 >> 0x18) * iVar4 >> 8) << 0x18);
          *(undefined4 *)(iVar14 + 0x2fc) = uVar6;
        }
        if (((*(uint *)(iVar14 + 0x2fc) & 0xff000000) == 0) && (*(int *)(iVar12 + 0xf8) == 0)) {
          return;
        }
        uVar6 = FUN_41b7df06(iVar14);
        *(undefined4 *)(iVar14 + 0x2f0) = uVar6;
        pQVar8 = (QSpanData *)FUN_41b8016e(iVar14 + 0x2b0);
        QRasterPaintEngine::fillRect(param_1,param_2,pQVar8);
        QTransform::operator=(this,(QTransform *)&fStack_bc);
        return;
      }
    }
  }
  if (*(float *)(param_2 + 8) == param_4[2]) {
    if (*(float *)(param_2 + 0xc) == param_4[3]) {
      bVar3 = false;
    }
    else {
      bVar3 = true;
    }
  }
  else {
    bVar3 = true;
  }
  iVar4 = FUN_41b7df06(iVar14);
  iVar7 = QTransform::type(this);
  if ((((1 < iVar7) && (!bVar3)) &&
      ((iVar4 == 0 || ((int)((uint)*(byte *)(iVar4 + 0x38) << 0x1e) < 0)))) &&
     (*(int *)(iVar12 + 0x21c) == 0x100)) {
    iVar7 = *(int *)(*(int *)(iVar14 + 0x120) + 0xc);
    if (((iVar7 == 0) || (iVar7 == 3)) &&
       (iVar17 = *(int *)(*(int *)(iVar14 + 0x120) + 0x10), iVar7 = QImage::format(param_3),
       iVar17 == iVar7)) {
      iVar7 = *(int *)(*(int *)(iVar14 + 0x120) + 0x10);
      if (((iVar7 == 7) || (iVar7 == 4)) ||
         ((iVar7 == 6 && (*(int *)(*(int *)(iVar14 + 0x120) + 0xc) == 3)))) {
        iVar7 = QTransform::type(this);
        if (iVar7 < 5) {
          if (iVar7 == 4) {
            iVar7 = FUN_41b7e1d8(*(undefined4 *)(iVar12 + 0x6c));
            if (iVar7 != 0) {
              iVar7 = FUN_41b7e180(*(undefined4 *)(iVar12 + 0x70),0xbf800000);
              if (((iVar7 == 0) ||
                  (iVar7 = FUN_41b7e180(*(undefined4 *)(iVar12 + 0x74),0x3f800000), iVar7 == 0)) ||
                 (iVar7 = FUN_41b7e1d8(*(undefined4 *)(iVar12 + 0x78)), iVar7 == 0)) {
                iVar7 = FUN_41b7e180(*(undefined4 *)(iVar12 + 0x70),0x3f800000);
                if (((iVar7 == 0) ||
                    (iVar7 = FUN_41b7e180(*(undefined4 *)(iVar12 + 0x74),0xbf800000), iVar7 == 0))
                   || (iVar7 = FUN_41b7e1d8(*(undefined4 *)(iVar12 + 0x78)), iVar7 == 0))
                goto LAB_41b80aa8;
                iVar7 = 2;
              }
              else {
                iVar7 = 0;
              }
LAB_41b80a1a:
              if (*(int *)(&DAT_41bfa2a4 +
                          (*(int *)(*(int *)(iVar14 + 0x120) + 0x10) * 3 + iVar7) * 4) != 0) {
                QImage::rect();
                QRectF::toAlignedRect();
                iVar17 = QRect::contains((QRect *)&fStack_64,SUB41((QRectF *)&uStack_90,0));
                if (iVar17 != 0) {
                  QTransform::mapRect(this,param_2);
                  fStack_dc = extraout_s0;
                  fStack_d8 = (float)extraout_s1;
                  uStack_d4 = extraout_s2;
                  uStack_d0 = extraout_s3;
                  if (((*(uint *)(iVar12 + 0x38) & 5) == 0) ||
                     ((iVar17 = FUN_41b7e9a8(&fStack_dc), iVar17 != 0 &&
                      (iVar17 = FUN_41b7e9a8(param_4), iVar17 != 0)))) {
                    FUN_41b850b0((QRect *)&fStack_64,&fStack_dc);
                    QRect::operator&((QRect *)&iStack_cc,(QRect *)&fStack_64);
                    if ((fStack_c4 == (float)(iStack_cc + -1)) &&
                       (fStack_c0 == (float)(iStack_c8 + -1))) {
                      return;
                    }
                    QTransform::inverted((bool *)&fStack_64);
                    FUN_41afc2d0((QRectF *)&uStack_90,&iStack_cc);
                    QTransform::mapRect((QTransform *)&fStack_64,(QRectF *)&uStack_90);
                    fStack_64 = (*param_4 + extraout_s0_00) - *(float *)param_2;
                    fStack_60 = (param_4[1] + extraout_s1_00) - *(float *)(param_2 + 4);
                    fStack_bc = extraout_s0_00;
                    fStack_b8 = extraout_s1_00;
                    uStack_b4 = extraout_s2_00;
                    uStack_b0 = extraout_s3_00;
                    fStack_5c = (float)extraout_s2_00;
                    fStack_58 = (float)extraout_s3_00;
                    FUN_41b850b0((QRectF *)&uStack_90,(QRect *)&fStack_64);
                    iVar16 = *(int *)(*(int *)(iVar14 + 0x120) + 0x20);
                    iVar12 = QImage::bytesPerLine();
                    iVar19 = *(int *)(*(int *)(iVar14 + 0x120) + 0x28);
                    iVar4 = QImage::depth(param_3);
                    iVar17 = QImage::bits(param_3);
                    (**(code **)(&DAT_41bfa2a4 +
                                (iVar7 + *(int *)(*(int *)(iVar14 + 0x120) + 0x10) * 3) * 4))
                              (iVar17 + (int)uStack_90._4_4_ * iVar12 +
                                        (iVar4 >> 3) * (int)(float)uStack_90,
                               ((int)fStack_88 - (int)(float)uStack_90) + 1,
                               ((int)fStack_84 - (int)uStack_90._4_4_) + 1,iVar12,
                               iVar19 + iStack_c8 * iVar16 + iStack_cc * (iVar4 >> 3),iVar16);
                    return;
                  }
                }
              }
            }
          }
          else if (((iVar7 == 2) &&
                   (iVar7 = FUN_41b7e180(*(undefined4 *)(iVar12 + 0x6c),0xbf800000), iVar7 != 0)) &&
                  ((iVar7 = FUN_41b7e1d8(*(undefined4 *)(iVar12 + 0x70)), iVar7 != 0 &&
                   ((iVar7 = FUN_41b7e1d8(*(undefined4 *)(iVar12 + 0x74)), iVar7 != 0 &&
                    (iVar7 = FUN_41b7e180(*(undefined4 *)(iVar12 + 0x78),0xbf800000), iVar7 != 0))))
                  )) {
            iVar7 = 1;
            goto LAB_41b80a1a;
          }
        }
      }
    }
  }
LAB_41b80aa8:
  iVar7 = QTransform::type(this);
  if ((1 < iVar7) || (bVar3)) {
    QTransform::mapRect(this,param_2);
    iStack_cc = extraout_s0_01;
    iStack_c8 = extraout_s1_01;
    fStack_c4 = extraout_s2_01;
    fStack_c0 = extraout_s3_01;
    if ((extraout_s2_01 <= 65535.0) &&
       ((extraout_s3_01 <= 65535.0 &&
        (iVar7 = FUN_41b7fe0a(iVar14,*(undefined4 *)(*(int *)(iVar14 + 0x120) + 0xc),param_3),
        iVar7 != 0)))) {
      iVar7 = QTransform::type(this);
      if (iVar7 < 3) {
        if (*(float *)(param_2 + 8) + *(float *)(param_2 + 8) == param_4[2]) {
          if (*(float *)(param_2 + 0xc) + *(float *)(param_2 + 0xc) == param_4[3]) {
            bVar1 = true;
          }
          else {
            bVar1 = false;
          }
        }
        else {
          bVar1 = false;
        }
        if (*(float *)(iVar12 + 0x6c) == 2.0) {
          if (*(float *)(iVar12 + 0x78) == 2.0) {
            bVar2 = true;
          }
          else {
            bVar2 = false;
          }
        }
        else {
          bVar2 = false;
        }
        iVar7 = QTransform::type(this);
        if (((iVar7 == 2) && (bVar1)) && (bVar2)) {
          iVar17 = *(int *)(*(int *)(iVar14 + 0x120) + 0x10);
          iVar7 = QImage::format(param_3);
          iVar7 = *(int *)(&DAT_41bf9150 + (iVar17 * 0x13 + iVar7) * 4);
          if (iVar7 != 0) {
            uStack_90._0_4_ = *(float *)param_2 + *(float *)param_2 + *(float *)(iVar12 + 0x7c);
            uStack_90._4_4_ =
                 *(float *)(param_2 + 4) + *(float *)(param_2 + 4) + *(float *)(iVar12 + 0x80);
            if (iVar4 == 0) {
              uVar6 = *(undefined4 *)(iVar12 + 0x21c);
              FUN_41b850b0(&fStack_64,param_4);
              goto LAB_41b80e26;
            }
            if ((int)((uint)*(byte *)(iVar4 + 0x38) << 0x1e) < 0) {
              uVar6 = *(undefined4 *)(iVar12 + 0x21c);
              FUN_41b850b0(&fStack_64,param_4);
              goto LAB_41b80e60;
            }
          }
        }
        iVar17 = *(int *)(*(int *)(iVar14 + 0x120) + 0x10);
        iVar7 = QImage::format(param_3);
        pcVar18 = *(code **)(&DAT_41bf96f4 + (iVar17 * 0x13 + iVar7) * 4);
        if ((pcVar18 != (code *)0x0) &&
           ((iVar4 == 0 || ((int)((uint)*(byte *)(iVar4 + 0x38) << 0x1e) < 0)))) {
          uVar20 = *(undefined4 *)(*(int *)(iVar14 + 0x120) + 0x28);
          uVar13 = *(undefined4 *)(*(int *)(iVar14 + 0x120) + 0x20);
          uVar6 = QImage::bits(param_3);
          uVar9 = QImage::bytesPerLine();
          pQVar11 = (QRectF *)QImage::height(param_3);
          FUN_41b7ef28(param_2,this);
          if (iVar4 == 0) {
            this = (QTransform *)(iVar14 + 0x124);
          }
          else {
            this = (QTransform *)(iVar4 + 0x24);
          }
          uVar10 = *(undefined4 *)(iVar12 + 0x21c);
          pfVar27 = &fStack_64;
          fStack_64 = extraout_s0_02;
          fStack_60 = (float)extraout_s1_02;
          fStack_5c = (float)extraout_s2_02;
          fStack_58 = (float)extraout_s3_02;
LAB_41b80d44:
          (*pcVar18)(uVar20,uVar13,uVar6,uVar9,pQVar11,pfVar27,param_4,this,uVar10);
          return;
        }
      }
      else {
        iVar17 = *(int *)(*(int *)(iVar14 + 0x120) + 0x10);
        iVar7 = QImage::format(param_3);
        pcVar18 = *(code **)(&DAT_41bf8bac + (iVar17 * 0x13 + iVar7) * 4);
        if ((pcVar18 != (code *)0x0) &&
           ((iVar4 == 0 || ((int)((uint)*(byte *)(iVar4 + 0x38) << 0x1e) < 0)))) {
          uVar13 = *(undefined4 *)(*(int *)(iVar14 + 0x120) + 0x20);
          uVar20 = *(undefined4 *)(*(int *)(iVar14 + 0x120) + 0x28);
          uVar6 = QImage::bits(param_3);
          uVar9 = QImage::bytesPerLine();
          if (iVar4 == 0) {
            pfVar15 = (float *)(iVar14 + 0x124);
          }
          else {
            pfVar15 = (float *)(iVar4 + 0x24);
          }
          uVar10 = *(undefined4 *)(iVar12 + 0x21c);
          pQVar11 = param_2;
          pfVar27 = param_4;
          param_4 = pfVar15;
          goto LAB_41b80d44;
        }
      }
    }
    FUN_41aee078((QTransform *)&fStack_bc,this);
    QTransform::translate((QTransform *)&fStack_bc,*(float *)param_2,*(float *)(param_2 + 4));
    if (bVar3) {
      QTransform::scale((QTransform *)&fStack_bc,*(float *)(param_2 + 8) / param_4[2],
                        *(float *)(param_2 + 0xc) / param_4[3]);
    }
    pQVar8 = (QSpanData *)(iVar14 + 0x230);
    QTransform::translate((QTransform *)&fStack_bc,-*param_4,-param_4[1]);
    uVar6 = *(undefined4 *)(iVar12 + 0x21c);
    *(int *)(iVar14 + 0x270) = iVar4;
    FUN_41b7e6b6((QTransform *)&fStack_64,param_4);
    FUN_41b804cc(pQVar8,param_3,uVar6,0,(QTransform *)&fStack_64);
    if (*(int *)(iVar14 + 0x234) == 0) {
      return;
    }
    FUN_41b802aa(pQVar8,(QTransform *)&fStack_bc,(*(byte *)(iVar12 + 0x22c) & 0x1f) >> 4);
    if (((int)((uint)*(byte *)(iVar12 + 0x22c) << 0x1c) < 0) ||
       (iVar4 = QTransform::type(this), iVar4 != 2)) {
      FUN_41b851a8(param_1);
      if (((*(byte *)(iVar12 + 0x22d) & 1) == 0) && (iVar4 = QTransform::type(this), iVar4 != 2)) {
        fVar23 = 0.484375;
        if ((*(byte *)(iVar12 + 0x22c) & 0x20) == 0) {
          fVar23 = 0.0;
        }
        QPainterPath::QPainterPath((QPainterPath *)&fStack_dc);
        QPainterPath::addRect((QPainterPath *)&fStack_dc,param_2);
        FUN_41aee078((QTransform *)&uStack_90,this);
        QTransform::QTransform
                  ((QTransform *)&fStack_64,(float)uStack_90,uStack_90._4_4_,fStack_78,fStack_88,
                   fStack_84,fStack_74,fStack_80 - fVar23,fStack_7c - fVar23,fStack_70);
        QTransform::operator=(this,(QTransform *)&fStack_64);
        QRasterPaintEngine::fillPath(param_1,(QPainterPath *)&fStack_dc,pQVar8);
        QTransform::operator=(this,(QTransform *)&uStack_90);
        QPainterPath::~QPainterPath((QPainterPath *)&fStack_dc);
        return;
      }
      FUN_41b7f798(iVar14,pQVar8);
      FUN_41b9a96e(*(undefined4 *)(iVar14 + 0x340),(*(byte *)(iVar12 + 0x22c) & 0xf) >> 3);
      FUN_41b9a98a(*(undefined4 *)(iVar14 + 0x340),(*(byte *)(iVar12 + 0x22c) & 0x3f) >> 5);
      fStack_f8 = 0.0;
      if ((*(byte *)(iVar12 + 0x22c) & 0x20) != 0) {
        fStack_f8 = 0.484375;
      }
      QRectF::normalized();
      uStack_f4._4_4_ = extraout_s1_03 + extraout_s3_03;
      uStack_f4._0_4_ = extraout_s0_03;
      fStack_ec = extraout_s0_03;
      fStack_e8 = extraout_s1_03;
      fStack_64 = extraout_s0_03;
      fStack_60 = extraout_s1_03;
      fStack_5c = extraout_s2_03;
      fStack_58 = extraout_s3_03;
      uVar22 = FUN_41b8500c(&fStack_ec,&uStack_f4);
      fStack_d8 = (float)((ulonglong)uVar22 >> 0x20) * 0.5;
      fStack_dc = (float)uVar22 * 0.5;
      uStack_90 = QTransform::map(this,(QPointF *)&fStack_dc);
      fStack_e8 = fStack_60;
      fStack_ec = fStack_64 + fStack_5c;
      fStack_104 = (float)uStack_90 - fStack_f8;
      fStack_100 = (float)((ulonglong)uStack_90 >> 0x20) - fStack_f8;
      uStack_f4 = FUN_41b8502a((QTransform *)&fStack_64);
      uStack_e4 = FUN_41b8500c(&fStack_ec,&uStack_f4);
      fStack_dc = (float)uStack_e4 * 0.5;
      fStack_d8 = (float)((ulonglong)uStack_e4 >> 0x20) * 0.5;
      uVar22 = QTransform::map(this,(QPointF *)&fStack_dc);
      fStack_fc = (float)uVar22 - fStack_f8;
      fStack_f8 = (float)((ulonglong)uVar22 >> 0x20) - fStack_f8;
      if ((*(byte *)(iVar12 + 0x22d) & 1) == 0) {
        uVar6 = *(undefined4 *)(iVar14 + 0x340);
        fVar23 = (*(float *)(iVar12 + 0x78) * fStack_58) / (*(float *)(iVar12 + 0x6c) * fStack_5c);
        if (fVar23 < 0.0) {
          fVar23 = -fVar23;
        }
      }
      else {
        uVar6 = *(undefined4 *)(iVar14 + 0x340);
        fVar23 = fStack_58 / fStack_5c;
      }
      uStack_90 = uVar22;
      FUN_41b9acc2(fVar23,uVar6,&fStack_104,&fStack_fc,0);
      return;
    }
    QTransform::mapRect(this,param_2);
    uStack_90._0_4_ = extraout_s0_04;
    uStack_90._4_4_ = extraout_s1_04;
    fStack_88 = extraout_s2_04;
    fStack_84 = extraout_s3_04;
    fVar23 = (float)FUN_41ad8038();
    uVar6 = FUN_41ad8038(extraout_s1_04);
    iVar4 = FUN_41ad8038(extraout_s0_04 + extraout_s2_04);
    iVar12 = FUN_41ad8038(extraout_s1_04 + extraout_s3_04);
    fStack_64 = fVar23;
    fStack_60 = (float)uVar6;
  }
  else {
    iVar7 = FUN_41b7fe0a(iVar14,*(undefined4 *)(*(int *)(iVar14 + 0x120) + 0xc),param_3);
    if (iVar7 != 0) {
      iVar17 = *(int *)(*(int *)(iVar14 + 0x120) + 0x10);
      iVar7 = QImage::format(param_3);
      iVar7 = *(int *)(&DAT_41bf9150 + (iVar17 * 0x13 + iVar7) * 4);
      if (iVar7 != 0) {
        uVar6 = *(undefined4 *)(iVar12 + 0x21c);
        uStack_90._0_4_ = *(float *)param_2 + *(float *)(iVar12 + 0x7c);
        uStack_90._4_4_ = *(float *)(param_2 + 4) + *(float *)(iVar12 + 0x80);
        if (iVar4 == 0) {
          FUN_41b850b0(&fStack_64,param_4);
LAB_41b80e26:
          iVar4 = iVar14 + 0x124;
LAB_41b80e2c:
          FUN_41b7ed6c(iVar14,&uStack_90,param_3,iVar7,iVar4,uVar6,&fStack_64);
          return;
        }
        if ((int)((uint)*(byte *)(iVar4 + 0x38) << 0x1e) < 0) {
          FUN_41b850b0(&fStack_64,param_4);
LAB_41b80e60:
          iVar4 = iVar4 + 0x24;
          goto LAB_41b80e2c;
        }
      }
    }
    pQVar8 = (QSpanData *)(iVar14 + 0x1b0);
    uVar6 = *(undefined4 *)(iVar12 + 0x21c);
    *(int *)(iVar14 + 0x1f0) = iVar4;
    FUN_41b7e6b6(&fStack_64,param_4);
    FUN_41b804cc(pQVar8,param_3,uVar6,0,&fStack_64);
    if (*(int *)(iVar14 + 0x1b4) == 0) {
      return;
    }
    *(float *)(iVar14 + 0x1e8) = *param_4 - (*(float *)param_2 + *(float *)(iVar12 + 0x7c));
    *(float *)(iVar14 + 0x1ec) = param_4[1] - (*(float *)(param_2 + 4) + *(float *)(iVar12 + 0x80));
    fVar25 = *(float *)param_2 + *(float *)(iVar12 + 0x7c);
    fVar24 = *(float *)(param_2 + 4) + *(float *)(iVar12 + 0x80);
    fVar23 = (float)FUN_41ad8038(fVar25);
    uVar6 = FUN_41ad8038(fVar24);
    iVar4 = FUN_41ad8038(fVar25 + *(float *)(param_2 + 8));
    iVar12 = FUN_41ad8038(fVar24 + *(float *)(param_2 + 0xc));
    fStack_64 = fVar23;
    fStack_60 = (float)uVar6;
  }
  fStack_58 = (float)(iVar12 + -1);
  fStack_5c = (float)(iVar4 + -1);
  FUN_41b7f00c(&fStack_64,pQVar8,iVar14);
  return;
}
