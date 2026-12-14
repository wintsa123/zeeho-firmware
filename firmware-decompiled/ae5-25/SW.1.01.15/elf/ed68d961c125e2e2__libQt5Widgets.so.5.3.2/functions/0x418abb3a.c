// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QBrush::QBrush、QFont::QFont、QPainterPath::QPainterPath、QGuiApplication::palette、QCss::ValueExtractor::ValueExtractor，使用字符串 "none"，并访问全局量 LAB_418ac03e，根据条件分支处理。
// 名称：FUN_418abb3a
// 地址：0x418abb3a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 * FUN_418abb3a(undefined4 *param_1,QVector *param_2,QWidget *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 *puVar8;
  QBrush *pQVar9;
  int *piVar10;
  QVariant *this;
  undefined4 *puVar11;
  undefined4 *puVar12;
  int iVar13;
  void *pvVar14;
  undefined4 *puVar15;
  int iVar16;
  void *pvVar17;
  int iVar18;
  QBrush *pQVar19;
  QString *pQVar20;
  int iVar21;
  bool bVar22;
  int local_190;
  int local_18c;
  int local_188;
  int local_184;
  int local_180;
  undefined4 local_17c;
  int local_178;
  int local_174;
  int local_170;
  undefined4 local_16c;
  undefined4 local_168;
  undefined4 local_164;
  undefined4 local_160;
  undefined4 local_15c;
  undefined4 local_158;
  QBrush aQStack_154 [4];
  undefined4 *local_150;
  undefined4 local_14c;
  undefined4 local_148;
  undefined4 local_144;
  undefined4 local_140;
  QBrush aQStack_13c [4];
  QBrush aQStack_138 [4];
  QBrush aQStack_134 [4];
  QBrush aQStack_130 [4];
  QIcon aQStack_12c [4];
  undefined4 local_128;
  QString aQStack_124 [4];
  QPalette aQStack_120 [8];
  undefined4 local_118;
  undefined4 uStack_114;
  undefined4 *local_110;
  undefined4 uStack_10c;
  undefined4 local_108 [2];
  int local_100 [2];
  undefined4 local_f8;
  int local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  int local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0 [4];
  BorderStyle aBStack_c0 [16];
  undefined4 local_b0 [8];
  int local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 uStack_7c;
  char *local_78;
  char *local_74;
  char *local_70;
  ValueExtractor aVStack_64 [4];
  QFont aQStack_60 [16];
  QPalette aQStack_50 [8];
  int local_48 [9];

  *param_1 = 0;
  QBrush::QBrush((QBrush *)(param_1 + 1));
  QFont::QFont((QFont *)(param_1 + 2));
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[5] = &QHashData::shared_null;
  param_1[6] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  puVar11 = param_1 + 9;
  QPainterPath::QPainterPath((QPainterPath *)(param_1 + 0xf));
  QGuiApplication::palette();
  QCss::ValueExtractor::ValueExtractor(aVStack_64,param_2,aQStack_120);
  uVar6 = QCss::ValueExtractor::extractStyleFeatures();
  local_188 = -1;
  local_184 = -1;
  local_180 = -1;
  local_17c = 0xffffffff;
  local_190 = -1;
  local_18c = -1;
  *param_1 = uVar6;
  iVar7 = QCss::ValueExtractor::extractGeometry
                    ((int *)aVStack_64,&local_190,&local_18c,&local_188,&local_184,&local_180);
  if (iVar7 != 0) {
    puVar8 = operator_new(0x1c);
    puVar8[2] = local_184;
    puVar8[3] = local_190;
    puVar8[6] = local_17c;
    *puVar8 = 0;
    puVar8[1] = local_188;
    puVar8[4] = local_18c;
    puVar8[5] = local_180;
    FUN_418b56ea(param_1 + 0xb,puVar8);
  }
  local_178 = 0;
  local_174 = 0;
  local_170 = 0;
  local_16c = 0;
  local_168 = 0;
  local_164 = 0;
  local_160 = 0;
  local_15c = 0;
  iVar7 = QCss::ValueExtractor::extractPosition
                    ((int *)aVStack_64,&local_178,&local_174,&local_170,(Origin *)&local_16c,
                     (QFlags *)&local_168,(PositionMode *)&local_164,(QFlags *)&local_160);
  uVar1 = local_15c;
  uVar6 = local_164;
  if (iVar7 != 0) {
    puVar8 = operator_new(0x24);
    *puVar8 = 0;
    puVar8[1] = local_178;
    puVar8[2] = local_174;
    puVar8[3] = local_16c;
    puVar8[4] = local_170;
    puVar8[5] = local_168;
    puVar8[6] = uVar6;
    puVar8[7] = local_160;
    puVar8[8] = uVar1;
    FUN_418b5716(param_1 + 0xc,puVar8);
  }
  local_158 = 0xffffffff;
  local_e0 = 0;
  local_f0 = 0;
  local_dc = 0;
  local_ec = 0;
  local_d8 = 0;
  local_e8 = 0;
  local_d4 = 0;
  local_e4 = 0;
  iVar7 = QCss::ValueExtractor::extractBox((int *)aVStack_64,&local_f0,&local_e0);
  if (iVar7 != 0) {
    puVar8 = operator_new(0x28);
    puVar8[9] = local_158;
    *puVar8 = 0;
    puVar8[1] = local_f0;
    puVar8[5] = local_e0;
    puVar8[2] = local_ec;
    puVar8[6] = local_dc;
    puVar8[3] = local_e8;
    puVar8[7] = local_d8;
    puVar8[4] = local_e4;
    puVar8[8] = local_d4;
    if (puVar8 != (undefined4 *)param_1[7]) {
      FUN_418b50ec();
      pvVar14 = (void *)param_1[7];
      param_1[7] = puVar8;
      if ((pvVar14 != (void *)0x0) && (iVar7 = FUN_4186e09c(pvVar14), iVar7 == 0)) {
        operator_delete(pvVar14);
      }
    }
  }
  iVar7 = 0;
  do {
    pQVar9 = (QBrush *)(aBStack_c0 + iVar7);
    iVar7 = iVar7 + 4;
    QBrush::QBrush(pQVar9);
  } while (iVar7 != 0x10);
  local_48[0] = -1;
  local_48[1] = 0xffffffff;
  local_48[2] = 0xffffffff;
  local_48[3] = 0xffffffff;
  local_48[4] = 0xffffffff;
  local_48[5] = 0xffffffff;
  local_48[6] = 0xffffffff;
  local_48[7] = 0xffffffff;
  local_d0[0] = 0;
  local_b0[0] = 1;
  local_d0[1] = 0;
  local_b0[1] = 1;
  local_d0[2] = 0;
  local_b0[2] = 1;
  local_d0[3] = 0;
  local_b0[3] = 1;
  iVar7 = QCss::ValueExtractor::extractBorder
                    ((int *)aVStack_64,(QBrush *)local_d0,aBStack_c0,(QSize *)local_b0);
  if (iVar7 != 0) {
    pvVar14 = operator_new(0x58);
    FUN_418b4ebc(pvVar14,(QBrush *)local_d0,aBStack_c0,(QSize *)local_b0,local_48);
    FUN_418b7eea(puVar11,pvVar14);
  }
  iVar7 = 0;
  puVar8 = local_d0;
  puVar12 = local_b0;
  puVar15 = local_b0 + 4;
  do {
    iVar7 = iVar7 + 1;
    *puVar15 = 0;
    *puVar8 = 0;
    *puVar12 = 1;
    puVar8 = puVar8 + 1;
    puVar12 = puVar12 + 1;
    puVar15 = puVar15 + 1;
  } while (iVar7 != 4);
  puVar8 = local_b0 + 4;
  iVar7 = QCss::ValueExtractor::extractOutline
                    ((int *)aVStack_64,(QBrush *)local_d0,aBStack_c0,(QSize *)local_b0,local_48);
  if (iVar7 != 0) {
    pvVar14 = operator_new(0x68);
    FUN_418b4ebc(pvVar14,(QBrush *)local_d0,aBStack_c0,(QSize *)local_b0,local_48,puVar8);
    *(undefined4 *)((int)pvVar14 + 0x58) = local_b0[4];
    *(undefined4 *)((int)pvVar14 + 0x5c) = local_b0[5];
    *(undefined4 *)((int)pvVar14 + 0x60) = local_b0[6];
    *(undefined4 *)((int)pvVar14 + 100) = local_b0[7];
    if (pvVar14 != (void *)param_1[10]) {
      FUN_418b50ec(pvVar14);
      pvVar17 = (void *)param_1[10];
      param_1[10] = pvVar14;
      if ((pvVar17 != (void *)0x0) && (iVar7 = FUN_4186e09c(pvVar17), iVar7 == 0)) {
        FUN_418b7e6a(pvVar17);
        operator_delete(pvVar17);
      }
    }
  }
  QBrush::QBrush(aQStack_154);
  local_150 = &QArrayData::shared_null;
  local_14c = 4;
  local_148 = 0x21;
  local_140 = 2;
  local_144 = 2;
  local_168 = 1;
  iVar7 = QCss::ValueExtractor::extractBackground
                    ((QBrush *)aVStack_64,(QString *)aQStack_154,(Repeat *)&local_150,
                     (QFlags *)&local_14c,(Origin *)&local_148,(Attachment *)&local_168,
                     (Origin *)&local_144);
  if (iVar7 != 0) {
    QPixmap::QPixmap((QPixmap *)&local_80,(Repeat *)&local_150,0);
    uVar2 = local_148;
    puVar8 = operator_new(0x34);
    uVar4 = local_140;
    uVar3 = local_144;
    uVar1 = local_14c;
    uVar6 = local_168;
    *puVar8 = 0;
    QBrush::QBrush((QBrush *)(puVar8 + 1),aQStack_154);
    QPixmap::QPixmap((QPixmap *)(puVar8 + 2),(QPixmap *)&local_80);
    puVar12 = (undefined4 *)param_1[8];
    puVar8[8] = uVar1;
    puVar8[9] = uVar2;
    puVar8[10] = uVar6;
    puVar8[0xb] = uVar3;
    puVar8[0xc] = uVar4;
    if (puVar8 != puVar12) {
      FUN_418b50ec(puVar8);
      pvVar14 = (void *)param_1[8];
      param_1[8] = puVar8;
      if ((pvVar14 != (void *)0x0) && (iVar7 = FUN_4186e09c(pvVar14), iVar7 == 0)) {
        FUN_418b7d34(pvVar14);
        operator_delete(pvVar14);
      }
    }
    QPixmap::~QPixmap((QPixmap *)&local_80);
  }
  QBrush::QBrush(aQStack_13c);
  QBrush::QBrush(aQStack_138);
  QBrush::QBrush(aQStack_134);
  QBrush::QBrush(aQStack_130);
  iVar7 = QCss::ValueExtractor::extractPalette
                    ((QBrush *)aVStack_64,aQStack_138,aQStack_13c,aQStack_134);
  if (iVar7 != 0) {
    puVar8 = operator_new(0x14);
    *puVar8 = 0;
    QBrush::QBrush((QBrush *)(puVar8 + 1),aQStack_138);
    QBrush::QBrush((QBrush *)(puVar8 + 2),aQStack_13c);
    QBrush::QBrush((QBrush *)(puVar8 + 3),aQStack_134);
    QBrush::QBrush((QBrush *)(puVar8 + 4),aQStack_130);
    if (puVar8 != (undefined4 *)param_1[6]) {
      FUN_418b50ec(puVar8);
      pvVar14 = (void *)param_1[6];
      param_1[6] = puVar8;
      if ((pvVar14 != (void *)0x0) && (iVar7 = FUN_4186e09c(pvVar14), iVar7 == 0)) {
        FUN_418b51a8(pvVar14);
        operator_delete(pvVar14);
      }
    }
  }
  QIcon::QIcon(aQStack_12c);
  local_148 = 0x84;
  local_118 = 0xffffffff;
  uStack_114 = 0xffffffff;
  iVar7 = QCss::ValueExtractor::extractImage((QIcon *)aVStack_64,aQStack_12c,(QSize *)&local_148);
  uVar6 = local_148;
  if (iVar7 != 0) {
    puVar8 = operator_new(0x14);
    *puVar8 = 0;
    QIcon::QIcon((QIcon *)(puVar8 + 1),aQStack_12c);
    puVar8[2] = uVar6;
    puVar8[3] = local_118;
    puVar8[4] = uStack_114;
    FUN_418b5742(param_1 + 0xd,puVar8);
  }
  local_128 = 0xffffff01;
  uVar5 = QCss::ValueExtractor::extractFont((QFont *)aVStack_64,(int *)(param_1 + 2));
  *(undefined1 *)(param_1 + 4) = uVar5;
  for (iVar7 = 0; iVar18 = *(int *)param_2, iVar7 < *(int *)(iVar18 + 4); iVar7 = iVar7 + 1) {
    iVar16 = *(int *)(iVar18 + 0xc) + iVar7 * 4;
    pQVar20 = (QString *)(iVar18 + iVar16);
    iVar21 = *(int *)(iVar18 + iVar16);
    iVar13 = *(int *)(iVar21 + 8);
    if (iVar13 == 0x42) {
      local_110 = &QArrayData::shared_null;
      QCss::Declaration::borderImageValue
                (pQVar20,(int *)&local_110,(TileMode *)&local_90,(TileMode *)local_108);
      if (local_110[1] == 0) {
LAB_418ac03e:
        FUN_418b7eac(puVar11);
        if (param_1[9] != 0) {
          FUN_418b7eac(puVar11);
          iVar18 = param_1[9];
          FUN_418b7e5a(iVar18 + 0x54);
          if (*(int *)(iVar18 + 0x54) != 0) {
            FUN_418b7eac(puVar11);
            iVar18 = param_1[9];
            FUN_418b7e5a(iVar18 + 0x54);
            iVar18 = *(int *)(iVar18 + 0x54);
            QPixmap::QPixmap((QPixmap *)&local_80);
            FUN_418a7864(iVar18 + 0x14,(QPixmap *)&local_80);
            QPixmap::~QPixmap((QPixmap *)&local_80);
          }
        }
      }
      else {
        FUN_418a7724(&local_80,"none");
        iVar18 = QString::operator==((QString *)&local_110,local_80,uStack_7c);
        if (iVar18 != 0) goto LAB_418ac03e;
        if (param_1[9] == 0) {
          puVar8 = operator_new(0x58);
          *puVar8 = 0;
          pQVar9 = (QBrush *)(puVar8 + 5);
          do {
            pQVar19 = pQVar9 + 4;
            QBrush::QBrush(pQVar9);
            pQVar9 = pQVar19;
          } while ((QBrush *)(puVar8 + 9) != pQVar19);
          puVar8[0xd] = 0xffffffff;
          puVar8[0xe] = 0xffffffff;
          puVar8[0xf] = 0xffffffff;
          puVar8[0x10] = 0xffffffff;
          puVar8[0x11] = 0xffffffff;
          puVar8[0x12] = 0xffffffff;
          puVar8[0x13] = 0xffffffff;
          puVar8[0x14] = 0xffffffff;
          puVar8[0x15] = 0;
          puVar8[1] = 0;
          puVar8[9] = 1;
          puVar8[2] = 0;
          puVar8[10] = 1;
          puVar8[3] = 0;
          puVar8[0xb] = 1;
          puVar8[4] = 0;
          puVar8[0xc] = 1;
          FUN_418b7eea(puVar11,puVar8);
        }
        FUN_418b7eac(puVar11);
        if (*(int *)(param_1[9] + 0x54) == 0) {
          FUN_418b7eac(puVar11);
          iVar18 = param_1[9];
          puVar8 = operator_new(0x44);
          *puVar8 = 0;
          QPixmap::QPixmap((QPixmap *)(puVar8 + 5));
          QImage::QImage((QImage *)(puVar8 + 0xb));
          puVar8[0xf] = 0;
          puVar8[0x10] = 0;
          puVar8[1] = 0xffffffff;
          puVar8[2] = 0xffffffff;
          puVar8[3] = 0xffffffff;
          puVar8[4] = 0xffffffff;
          FUN_418b7db4(iVar18 + 0x54,puVar8);
        }
        FUN_418b7eac(puVar11);
        iVar18 = param_1[9];
        FUN_418b7e5a(iVar18 + 0x54);
        iVar18 = *(int *)(iVar18 + 0x54);
        QPixmap::QPixmap((QPixmap *)&local_80,&local_110,0);
        FUN_418a7864(iVar18 + 0x14,(QPixmap *)&local_80);
        QPixmap::~QPixmap((QPixmap *)&local_80);
        *(int *)(iVar18 + 4) = local_90;
        *(undefined4 *)(iVar18 + 8) = local_8c;
        *(undefined4 *)(iVar18 + 0xc) = local_88;
        *(undefined4 *)(iVar18 + 0x10) = local_84;
        *(undefined4 *)(iVar18 + 0x3c) = local_108[0];
        *(int *)(iVar18 + 0x40) = local_100[0];
      }
      pQVar20 = (QString *)&local_110;
LAB_418ac04e:
      FUN_4186e0ca(pQVar20);
    }
    else if (iVar13 == 0x53) {
      FUN_418b7da4(param_1 + 8);
      if ((param_1[8] == 0) ||
         (FUN_418b7da4(param_1 + 8), *(int *)(*(int *)(param_1[8] + 4) + 4) == 0)) {
        iVar18 = *(int *)(*(int *)(iVar18 + iVar16) + 0xc);
        iVar18 = QVariant::toInt((bool *)(iVar18 + *(int *)(iVar18 + 0xc) + 8));
        if (iVar18 - 0x33U < 0x11) {
          piVar10 = (int *)QPalette::brush(aQStack_120,4);
          QBrush::QBrush((QBrush *)&local_80,*piVar10 + 8,1);
          uVar6 = param_1[1];
          param_1[1] = local_80;
          local_80 = uVar6;
          QBrush::~QBrush((QBrush *)&local_80);
        }
      }
    }
    else {
      FUN_418a7724(&local_80,"qproperty-");
      iVar13 = QString::startsWith(iVar21 + 4,local_80,uStack_7c,0);
      if ((iVar13 == 0) && (*(int *)(*(int *)(iVar18 + iVar16) + 8) == 0)) {
        iVar13 = 0;
        puVar8 = &DAT_41a27c6c;
        do {
          FUN_418a7724(&local_110,*puVar8);
          iVar21 = QString::compare(*(int *)pQVar20 + 4,local_110,uStack_10c,1);
          if (iVar21 == 0) {
            FUN_418a773a(aQStack_124,local_110,uStack_10c);
            local_f8 = 0x80000000;
            local_100[0] = iVar21;
            FUN_418a7724((QVariant *)&local_80,"alignment");
            iVar13 = QString::endsWith(aQStack_124,local_80,uStack_7c,1);
            if (iVar13 == 0) {
              FUN_418a7724((QVariant *)&local_80,"color");
              iVar13 = QString::endsWith(aQStack_124,local_80,uStack_7c,1);
              if (iVar13 == 0) {
                FUN_418a7724((QVariant *)&local_80,"size");
                iVar13 = QString::endsWith(aQStack_124,local_80,uStack_7c,1);
                if (iVar13 != 0) {
                  QCss::Declaration::sizeValue();
                  QVariant::QVariant((QVariant *)&local_80,(QSize *)&local_90);
                  goto LAB_418ac290;
                }
                FUN_418a7724((QVariant *)&local_80,"icon");
                iVar13 = QString::endsWith(aQStack_124,local_80,uStack_7c,1);
                if (iVar13 == 0) {
                  FUN_418a7724((QVariant *)&local_80,"button-layout");
                  iVar13 = QString::operator==(aQStack_124,local_80,uStack_7c);
                  if (((iVar13 == 0) ||
                      (iVar13 = *(int *)(*(int *)(iVar18 + iVar16) + 0xc), *(int *)(iVar13 + 4) == 0
                      )) || (*(int *)(iVar13 + *(int *)(iVar13 + 0xc)) != 4)) {
                    QCss::Declaration::intValue((int *)pQVar20,(char *)&local_90);
                    QVariant::QVariant((QVariant *)&local_80,local_90);
                    std::swap<QVariant::Private>((Private *)local_100,(Private *)&local_80);
                    goto LAB_418ac29a;
                  }
                  QVariant::toString();
                  FUN_418a9fa6((QList *)local_108,&local_90);
                  QVariant::QVariant((QVariant *)&local_80,(QList *)local_108);
                  std::swap<QVariant::Private>((Private *)local_100,(Private *)&local_80);
                  QVariant::~QVariant((QVariant *)&local_80);
                  FUN_418b5456((QList *)local_108);
                  FUN_4186e0ca(&local_90);
                }
                else {
                  QCss::Declaration::iconValue();
                  QIcon::operator_cast_to_QVariant((QIcon *)&local_80);
                  std::swap<QVariant::Private>((Private *)local_100,(Private *)&local_80);
                  QVariant::~QVariant((QVariant *)&local_80);
                  QIcon::~QIcon((QIcon *)&local_90);
                }
              }
              else {
                QPalette::QPalette((QPalette *)local_108);
                QCss::Declaration::colorValue((QPalette *)&local_80);
                iVar13 = QColor::rgba();
                QVariant::QVariant((QVariant *)&local_90,iVar13);
                std::swap<QVariant::Private>((Private *)local_100,(Private *)&local_90);
                QVariant::~QVariant((QVariant *)&local_90);
                QPalette::~QPalette((QPalette *)local_108);
              }
            }
            else {
              iVar13 = QCss::Declaration::alignmentValue();
              QVariant::QVariant((QVariant *)&local_80,iVar13);
LAB_418ac290:
              std::swap<QVariant::Private>((Private *)local_100,(Private *)&local_80);
LAB_418ac29a:
              QVariant::~QVariant((QVariant *)&local_80);
            }
            this = (QVariant *)FUN_418b5b0a(param_1 + 5,*(int *)(iVar18 + iVar16) + 4);
            QVariant::operator=(this,(QVariant *)local_100);
            QVariant::~QVariant((QVariant *)local_100);
            pQVar20 = aQStack_124;
            goto LAB_418ac04e;
          }
          iVar13 = iVar13 + 1;
          puVar8 = puVar8 + 1;
        } while (iVar13 != 0x56);
        local_80 = 1;
        uStack_7c = 0x3e3;
        local_78 =
        "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/styles/qstylesheetstyle.cpp";
        local_74 = "QRenderRule::QRenderRule(const QVector<QCss::Declaration>&, const QObject*)";
        local_70 = "default";
        local_90 = *(int *)(*(int *)(iVar18 + iVar16) + 4);
        FUN_4186dff2();
        QString::toLocal8Bit_helper((QChar *)local_100,*(int *)(local_90 + 0xc) + local_90);
        QMessageLogger::debug
                  ((char *)&local_80,"Unknown property %s",
                   *(int *)(local_100[0] + 0xc) + local_100[0]);
        FUN_41873c34(local_100);
        pQVar20 = (QString *)&local_90;
        goto LAB_418ac04e;
      }
    }
  }
  if ((param_3 != (QWidget *)0x0) &&
     ((int)((uint)*(byte *)(*(int *)(param_3 + 4) + 0x10) << 0x1f) < 0)) {
    iVar7 = DAT_41a3a5f0;
    if (DAT_41a3a5f0 == 0) {
      QWidget::style(param_3);
      iVar7 = QMetaObject::cast((QObject *)&PTR_PTR_41a28e20);
      if (iVar7 == 0) goto LAB_418ac488;
    }
    uVar6 = FUN_418a9a24(iVar7,param_3);
    FUN_418ab932(param_1,uVar6);
  }
LAB_418ac488:
  if ((param_1[9] != 0) && (*(int *)(param_1[9] + 0x54) != 0)) {
    QBrush::QBrush((QBrush *)&local_80);
    uVar6 = param_1[1];
    param_1[1] = local_80;
    local_80 = uVar6;
    QBrush::~QBrush((QBrush *)&local_80);
  }
  iVar7 = 3;
  QIcon::~QIcon(aQStack_12c);
  QBrush::~QBrush(aQStack_130);
  QBrush::~QBrush(aQStack_134);
  QBrush::~QBrush(aQStack_138);
  QBrush::~QBrush(aQStack_13c);
  FUN_4186e0ca(&local_150);
  QBrush::~QBrush(aQStack_154);
  do {
    QBrush::~QBrush((QBrush *)(aBStack_c0 + iVar7 * 4));
    bVar22 = iVar7 != 0;
    iVar7 = iVar7 + -1;
  } while (bVar22);
  QPalette::~QPalette(aQStack_50);
  QFont::~QFont(aQStack_60);
  FUN_418b5774(aVStack_64);
  QPalette::~QPalette(aQStack_120);
  return param_1;
}
