// 功能：QCommonStyle：绘制 Primitive。
// 名称：drawPrimitive
// 地址：0x4189ddae
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* QCommonStyle::drawPrimitive(QStyle::PrimitiveElement, QStyleOption const*, QPainter*, QWidget
   const*) const */

void __thiscall
QCommonStyle::drawPrimitive
          (QCommonStyle *this,int param_2,int *param_3,QPainter *param_4,int param_5)

{
  undefined4 *puVar1;
  QPen *pQVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  QPixmap *this_00;
  QPen *pQVar6;
  QBrush *pQVar7;
  int *piVar8;
  QArrayData **ppQVar9;
  QRect *pQVar10;
  QArrayData *pQVar11;
  uint uVar12;
  int iVar13;
  QBrush *pQVar14;
  QArrayData **ppQVar15;
  int iVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  uint uVar19;
  int iVar20;
  QPalette *pQVar21;
  code *pcVar22;
  QArrayData *pQVar23;
  uint uVar24;
  QPainter *pQVar25;
  int iVar26;
  QChar *pQVar27;
  QPainter *pQVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  bool bVar32;
  bool bVar33;
  uint in_fpscr;
  uint uVar34;
  uint uVar35;
  uint uVar36;
  QArrayData *local_b8;
  QPainter *local_b4;
  QString aQStack_90 [4];
  int local_8c;
  QArrayData aQStack_88 [4];
  int local_84;
  undefined4 *local_80;
  char *local_7c;
  int local_78;
  char *pcStack_74;
  QArrayData *local_68;
  QArrayData *pQStack_64;
  QArrayData *local_58;
  QArrayData *local_54;
  int iStack_50;
  int iStack_4c;
  QArrayData *local_40;
  QPainter *local_3c;
  QArrayData *local_38;
  QPainter *local_34;

  switch(param_2) {
  case 0:
  case 6:
    iVar3 = FUN_418a7f62(param_3);
    if (iVar3 == 0) {
      return;
    }
    pQVar10 = (QRect *)(iVar3 + 0x10);
    pQVar21 = (QPalette *)(iVar3 + 0x24);
    if ((param_2 != 6) && ((*(uint *)(iVar3 + 8) & 6) == 0)) {
      piVar4 = (int *)FUN_418a78b4(pQVar21);
      qDrawPlainRect(param_4,pQVar10,(QColor *)(*piVar4 + 8),*(int *)(iVar3 + 0x30),(QBrush *)0x0);
      return;
    }
    pQVar14 = (QBrush *)0x0;
    iVar30 = *(int *)(iVar3 + 0x30);
    bVar33 = SUB41((*(uint *)(iVar3 + 8) & 7) >> 2,0);
    goto LAB_4189e230;
  case 2:
    param_3 = (int *)FUN_418a7f62(param_3);
    if (param_3 == (int *)0x0) {
      return;
    }
    iVar30 = param_3[0xc];
    if (iVar30 < 1) {
      piVar4 = (int *)QStyle::proxy((QStyle *)this);
      iVar30 = (**(code **)(*piVar4 + 0x70))(piVar4,0x12,0);
    }
    bVar33 = false;
    pQVar21 = (QPalette *)(param_3 + 9);
    pQVar14 = (QBrush *)0x0;
    goto LAB_4189de7e;
  case 3:
    if (param_3 == (int *)0x0) {
      return;
    }
    if (*param_3 < 1) {
      return;
    }
    if (param_3[1] != 1) {
      return;
    }
    pQVar6 = (QPen *)&local_84;
    QColor::QColor((QColor *)&local_58,(QColor *)(param_3 + 0xc));
    pQVar2 = (QPen *)QPainter::pen();
    QPen::QPen(pQVar6,pQVar2);
    if (local_58 == (QArrayData *)0x0) {
      FUN_418a78b4(param_3 + 9);
    }
    else {
      QColor::getHsv((int *)&local_58,(int *)&local_80,&local_78,(int *)&local_68);
      if ((int)local_68 < 0x80) {
        uVar5 = 3;
      }
      else {
        uVar5 = 2;
      }
      QColor::QColor((QColor *)&local_40,uVar5);
    }
    QPainter::setPen((QColor *)param_4);
    local_40 = (QArrayData *)(param_3[4] + 1);
    local_3c = (QPainter *)(param_3[5] + 1);
    local_38 = (QArrayData *)(param_3[6] + -2);
    local_34 = (QPainter *)(param_3[7] + -2);
    FUN_418a7958(param_4,(QColor *)&local_40);
    goto LAB_4189e03c;
  case 4:
    iVar26 = FUN_418a7f62(param_3);
    if (iVar26 == 0) {
      return;
    }
    local_58 = *(QArrayData **)(iVar26 + 0x10);
    iVar29 = *(int *)(iVar26 + 0x14);
    pQVar21 = (QPalette *)(iVar26 + 0x24);
    iVar3 = *(int *)(iVar26 + 0x30);
    iVar30 = *(int *)(iVar26 + 0x34);
    iVar20 = (*(int *)(iVar26 + 0x18) - (int)local_58) + 1;
    if ((*(uint *)(iVar26 + 0x38) & 1) == 0) {
      qDrawShadeRect(param_4,(int)local_58,iVar29,iVar20,(*(int *)(iVar26 + 0x1c) - iVar29) + 1,
                     pQVar21,true,iVar3,iVar30,(QBrush *)0x0);
      return;
    }
    local_54 = (QArrayData *)(iVar29 + 1);
    local_40 = local_58 + iVar20;
    local_3c = (QPainter *)local_54;
    goto LAB_4189e92c;
  case 5:
    piVar4 = (int *)QStyle::proxy((QStyle *)this);
    uVar5 = 0;
    pcVar22 = *(code **)(*piVar4 + 0x58);
    goto LAB_4189de96;
  case 7:
    bVar33 = true;
    goto LAB_4189de4c;
  case 8:
  case 9:
    qDrawWinPanel(param_4,(QRect *)(param_3 + 4),(QPalette *)(param_3 + 9),false,(QBrush *)0x0);
    break;
  case 10:
  case 0xb:
    bVar33 = true;
    if ((param_3[2] & 0x24U) == 0) {
      bVar33 = false;
    }
LAB_4189de4c:
    qDrawShadeRect(param_4,(QRect *)(param_3 + 4),(QPalette *)(param_3 + 9),bVar33,1,0,(QBrush *)0x0
                  );
    break;
  case 0xc:
    if (param_3 == (int *)0x0) {
      return;
    }
    if (*param_3 < 2) {
      return;
    }
    if (param_3[1] != 0xc) {
      return;
    }
    QPainter::save();
    switch(param_3[0xc]) {
    case 0:
    case 4:
      uVar5 = FUN_41897a1c(param_3 + 9);
      QPen::QPen((QPen *)0x0,(QPen *)&local_40,uVar5,1,0x10,0x40);
      QPainter::setPen((QPen *)param_4);
      QPen::~QPen((QPen *)&local_40);
      local_58 = (QArrayData *)param_3[4];
      local_54 = (QArrayData *)param_3[5];
      local_40 = (QArrayData *)param_3[6];
      local_3c = (QPainter *)local_54;
      goto LAB_4189e678;
    case 1:
    case 5:
      uVar5 = FUN_4188a9c6(param_3 + 9,0xb);
      QPen::QPen((QPen *)0x0,(QPen *)&local_40,uVar5,1,0x10,0x40);
      QPainter::setPen((QPen *)param_4);
      QPen::~QPen((QPen *)&local_40);
      FUN_418a78e2(param_4,param_3[4],param_3[7],param_3[6],param_3[7]);
      uVar5 = FUN_41897a24(param_3 + 9);
      QPen::QPen((QPen *)0x0,(QPen *)&local_40,uVar5,1,0x10,0x40);
      QPainter::setPen((QPen *)param_4);
      QPen::~QPen((QPen *)&local_40);
      FUN_418a78e2(param_4,param_3[4],param_3[7] + -1,param_3[6] + -1,param_3[7] + -1);
      break;
    case 2:
    case 6:
      uVar5 = FUN_41897a1c(param_3 + 9);
      QPen::QPen((QPen *)0x0,(QPen *)&local_40,uVar5,1,0x10,0x40);
      QPainter::setPen((QPen *)param_4);
      QPen::~QPen((QPen *)&local_40);
      local_58 = (QArrayData *)param_3[4];
      goto LAB_4189e6b2;
    case 3:
    case 7:
      uVar5 = FUN_41897a24(param_3 + 9);
      QPen::QPen((QPen *)0x0,(QPen *)&local_40,uVar5,1,0x10,0x40);
      QPainter::setPen((QPen *)param_4);
      QPen::~QPen((QPen *)&local_40);
      local_58 = (QArrayData *)param_3[6];
LAB_4189e6b2:
      local_54 = (QArrayData *)param_3[5];
      local_3c = (QPainter *)param_3[7];
      local_40 = local_58;
LAB_4189e678:
      FUN_418a78fc(param_4,&local_58,&local_40);
    }
switchD_4189e632_default:
    QPainter::restore();
    break;
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x18:
    pQVar21 = (QPalette *)(param_3 + 9);
    bVar33 = (param_3[2] & 0x24U) != 0;
    pQVar14 = (QBrush *)FUN_4188a9c6(pQVar21,1);
    iVar30 = 1;
LAB_4189de7e:
    pQVar10 = (QRect *)(param_3 + 4);
    goto LAB_4189e230;
  case 0x10:
    if ((param_5 != 0) &&
       (iVar3 = QMetaObject::cast((QObject *)&QToolBar::staticMetaObject), iVar3 != 0)) {
      return;
    }
    iVar3 = FUN_418a7f62(param_3);
    if (iVar3 == 0) {
      param_3 = (int *)FUN_418a7f78(param_3);
      if (param_3 == (int *)0x0) {
        return;
      }
      pQVar21 = (QPalette *)(param_3 + 9);
      iVar30 = param_3[0x10];
      pQVar14 = (QBrush *)FUN_4188a9c6(pQVar21,1);
      bVar33 = false;
      goto LAB_4189de7e;
    }
    pQVar21 = (QPalette *)(iVar3 + 0x24);
    iVar30 = *(int *)(iVar3 + 0x30);
    pQVar14 = (QBrush *)FUN_4188a9c6(pQVar21,1);
    pQVar10 = (QRect *)(iVar3 + 0x10);
    bVar33 = false;
LAB_4189e230:
    qDrawShadePanel(param_4,pQVar10,pQVar21,bVar33,iVar30,pQVar14);
    break;
  case 0x12:
    param_3 = (int *)FUN_418a7f62(param_3);
    if (param_3 == (int *)0x0) {
      return;
    }
    iVar3 = param_3[0xc];
    local_40 = (QArrayData *)(iVar3 + param_3[4]);
    local_3c = (QPainter *)(iVar3 + param_3[5]);
    local_38 = (QArrayData *)(param_3[6] - iVar3);
    local_34 = (QPainter *)(param_3[7] - iVar3);
    FUN_4188a9c6(param_3 + 9,9);
    QPainter::fillRect((QRect *)param_4,(QBrush *)&local_40);
    if (param_3[0xc] < 1) {
      return;
    }
    piVar4 = (int *)QStyle::proxy((QStyle *)this);
    uVar5 = 5;
    pcVar22 = *(code **)(*piVar4 + 0x58);
    goto LAB_4189de96;
  case 0x13:
  case 0x14:
  case 0x15:
  case 0x16:
    iVar3 = param_3[4];
    iVar30 = param_3[6] - iVar3;
    if (iVar30 < 1) {
      return;
    }
    iVar29 = param_3[5];
    iVar26 = param_3[7] - iVar29;
    if (iVar26 < 1) {
      return;
    }
    iVar20 = iVar30;
    if (iVar26 < iVar30) {
      iVar20 = iVar26;
    }
    pQVar23 = (QArrayData *)(iVar20 + 1);
    QPixmap::QPixmap((QPixmap *)&local_58);
    FUN_418a7724(&local_80,"$qt_ia-");
    (*(code *)**(undefined4 **)this)(this);
    uVar5 = QMetaObject::className();
    FUN_418a7724((QPaintDevice *)&local_78,uVar5);
    QString::QString((QString *)&local_8c,(int)local_80 + local_78,0);
    puVar1 = local_80;
    pQVar27 = (QChar *)(local_8c + *(int *)(local_8c + 0xc));
    QAbstractConcatenable::appendLatin1To(local_7c,(int)local_80,pQVar27);
    QAbstractConcatenable::appendLatin1To(pcStack_74,local_78,pQVar27 + (int)puVar1 * 2);
    local_68 = pQVar23;
    pQStack_64 = pQVar23;
    FUN_4189a2ec(aQStack_88,(QString *)&local_8c,param_3,&local_68);
    local_84 = param_2;
    local_40 = aQStack_88;
    local_3c = (QPainter *)&local_84;
    FUN_418a8124(aQStack_90,&local_40);
    FUN_4186e0ca(aQStack_88);
    FUN_4186e0ca((QString *)&local_8c);
    iVar20 = QPixmapCache::find(aQStack_90,(QPixmap *)&local_58);
    if (iVar20 == 0) {
      uVar19 = (uint)pQVar23 / 5;
      uVar12 = (uint)pQVar23 & 0xfffffffe;
      uVar24 = (int)pQVar23 >> 1;
      QImage::QImage((QImage *)&local_78,uVar12,uVar12,6);
      QImage::fill((uint)&local_78);
      QPainter::QPainter((QPainter *)&local_84,(QPaintDevice *)&local_78);
      local_80 = &QArrayData::shared_null;
      uVar12 = uVar12 - uVar19;
      uVar35 = uVar24;
      if (param_2 == 0x15) {
        uVar36 = uVar12;
      }
      else {
        if (param_2 == 0x16) {
          uVar35 = uVar12;
          uVar12 = uVar24;
LAB_4189f1c6:
          uVar34 = uVar19;
          uVar36 = uVar12;
        }
        else {
          if (param_2 == 0x14) {
            goto LAB_4189f1c6;
          }
          uVar34 = uVar12;
          uVar35 = uVar12;
          uVar36 = uVar24;
        }
        uVar12 = uVar19;
        uVar19 = uVar34;
      }
      QPolygon::setPoints((int)&local_80,3,uVar12,uVar24,uVar24,uVar19,uVar35,uVar36);
      if ((param_3[2] & 4U) == 0) {
        iVar20 = 0;
        iVar13 = 0;
      }
      else {
        piVar4 = (int *)QStyle::proxy((QStyle *)this);
        iVar13 = (**(code **)(*piVar4 + 0x70))(piVar4,3,param_3,param_5);
        piVar4 = (int *)QStyle::proxy((QStyle *)this);
        iVar20 = (**(code **)(*piVar4 + 0x70))(piVar4,4,param_3,param_5);
      }
      QPolygon::boundingRect();
      FUN_418a7786((QBrush *)&local_40,&local_68);
      iVar16 = uVar24 - (int)local_40;
      FUN_418a7786((QBrush *)&local_40,&local_68);
      piVar4 = param_3 + 9;
      uVar18 = VectorSignedToFloat(iVar20 + (uVar24 - (int)local_3c) + -1,
                                   (byte)(in_fpscr >> 0x16) & 3);
      uVar5 = VectorSignedToFloat(iVar13 + iVar16 + -1,(byte)(in_fpscr >> 0x16) & 3);
      FUN_418a79a8(uVar5,uVar18,(QColor *)&local_84);
      FUN_4188a9c6(piVar4,8);
      QPainter::setPen((QColor *)&local_84);
      FUN_4188a9c6(piVar4,8);
      QPainter::setBrush((QBrush *)&local_84);
      QPainter::setRenderHint((QColor *)&local_84,0x20,1);
      if ((param_3[2] & 1U) == 0) {
        FUN_418a79a8(0x3f800000,(QColor *)&local_84);
        piVar8 = (int *)FUN_41897a1c(piVar4);
        QBrush::QBrush((QBrush *)&local_40,*piVar8 + 8,1);
        QPainter::setBrush((QBrush *)&local_84);
        QBrush::~QBrush((QBrush *)&local_40);
        FUN_41897a1c(piVar4);
        QPainter::setPen((QColor *)&local_84);
        FUN_418a7944((QColor *)&local_84,&local_80,0);
        FUN_418a79a8(0xbf800000,(QColor *)&local_84);
        piVar8 = (int *)FUN_4188a9c6(piVar4,5);
        QBrush::QBrush((QBrush *)&local_40,*piVar8 + 8,1);
        QPainter::setBrush((QBrush *)&local_84);
        QBrush::~QBrush((QBrush *)&local_40);
        FUN_4188a9c6(piVar4,5);
        QPainter::setPen((QColor *)&local_84);
      }
      FUN_418a7944((QColor *)&local_84,&local_80,0);
      QPainter::end();
      QPixmap::fromImage((QBrush *)&local_40,(QImage *)&local_78,0);
      FUN_418a7864((QPixmap *)&local_58,(QBrush *)&local_40);
      QPixmap::~QPixmap((QPixmap *)&local_40);
      QPixmapCache::insert(aQStack_90,(QPixmap *)&local_58);
      FUN_418a7ee4(&local_80);
      QPainter::~QPainter((QPainter *)&local_84);
      QImage::~QImage((QImage *)&local_78);
    }
    this_00 = (QPixmap *)&local_58;
    FUN_418a7980(param_4,iVar3 + ((iVar30 + 1) - (int)pQVar23) / 2,
                 iVar29 + ((iVar26 + 1) - (int)pQVar23) / 2,this_00);
    FUN_4186e0ca(aQStack_90);
    goto LAB_4189e89e;
  case 0x17:
    pQVar14 = (QBrush *)&local_40;
    pQVar23 = (QArrayData *)(param_3[4] + ((param_3[6] - param_3[4]) + 1) / 2);
    pQVar25 = (QPainter *)(param_3[5] + ((param_3[7] - param_3[5]) + 1) / 2);
    if ((param_3[2] & 0x80000U) == 0) {
      pQVar28 = pQVar25;
      pQVar11 = pQVar23;
      local_b8 = pQVar23;
      local_b4 = pQVar25;
    }
    else {
      FUN_418a78e2(param_4,pQVar23 + -2,pQVar25,pQVar23 + 2,pQVar25);
      if (-1 < param_3[2] << 0xd) {
        FUN_418a78e2(param_4,pQVar23,pQVar25 + -2,pQVar23,pQVar25 + 2);
      }
      pQVar6 = (QPen *)QPainter::pen();
      QPen::QPen((QPen *)&local_58,pQVar6);
      FUN_41897a24(param_3 + 9);
      QPainter::setPen((QColor *)param_4);
      local_38 = pQVar23 + 3;
      local_34 = pQVar25 + 3;
      local_40 = pQVar23 + -4;
      local_3c = pQVar25 + -4;
      QPainter::drawRects((QRect *)param_4,(int)pQVar14);
      QPainter::setPen((QPen *)param_4);
      QPen::~QPen((QPen *)&local_58);
      pQVar28 = pQVar25 + 4;
      pQVar11 = pQVar23 + 4;
      local_b8 = pQVar23 + -4;
      local_b4 = pQVar25 + -4;
    }
    piVar4 = (int *)FUN_41897a24(param_3 + 9);
    QBrush::QBrush(pQVar14,*piVar4 + 8,5);
    if (param_3[2] << 0xb < 0) {
      if (param_3[3] == 1) {
        pQVar11 = (QArrayData *)param_3[4];
        iVar3 = (int)local_b8 - (int)pQVar11;
      }
      else {
        iVar3 = (param_3[6] - (int)pQVar11) + 1;
      }
      FUN_418a795e(param_4,pQVar11,pQVar25,iVar3,1,pQVar14);
    }
    if (param_3[2] << 10 < 0) {
      FUN_418a795e(param_4,pQVar23,pQVar28,1,(param_3[7] - (int)pQVar28) + 1,pQVar14);
    }
    if ((param_3[2] & 0x3c0000U) != 0) {
      FUN_418a795e(param_4,pQVar23,param_3[5],1,(int)local_b4 - param_3[5],pQVar14);
    }
    goto LAB_4189e41e;
  case 0x19:
    piVar4 = (int *)QStyle::proxy((QStyle *)this);
    uVar5 = 0x1a;
    pcVar22 = *(code **)(*piVar4 + 0x58);
LAB_4189de96:
    (*pcVar22)(piVar4,uVar5,param_3,param_4,param_5);
    break;
  case 0x1a:
    uVar12 = param_3[2];
    pQVar21 = (QPalette *)(param_3 + 9);
    if ((uVar12 & 0x10) == 0) {
      iVar26 = param_3[4];
      iVar29 = param_3[5];
      iVar3 = param_3[6];
      iVar30 = param_3[7];
      pQVar14 = (QBrush *)FUN_4188a9c6(pQVar21,1);
      qDrawShadePanel(param_4,iVar26,iVar29,(iVar3 - iVar26) + 1,(iVar30 - iVar29) + 1,pQVar21,
                      (uVar12 & 0x24) != 0,1,pQVar14);
      return;
    }
    FUN_418a78b4(pQVar21);
    QPainter::setPen((QColor *)param_4);
    FUN_4188a9c6(pQVar21,1);
    QPainter::fillRect((QRect *)param_4,(QBrush *)(param_3 + 4));
    FUN_418a7958(param_4,(QBrush *)(param_3 + 4));
    local_58 = (QArrayData *)param_3[4];
    local_54 = (QArrayData *)param_3[5];
    ppQVar9 = &local_58;
    local_40 = (QArrayData *)param_3[6];
    local_3c = (QPainter *)param_3[7];
    ppQVar15 = &local_40;
    goto LAB_4189deea;
  case 0x1c:
    iVar3 = FUN_418a7fa4(param_3);
    if (iVar3 == 0) {
      return;
    }
    pQVar6 = (QPen *)&local_68;
    pQVar2 = (QPen *)QPainter::pen();
    QPen::QPen(pQVar6,pQVar2);
    if ((*(uint *)(iVar3 + 0x4c) & 1) == 0) {
      if (-1 < (int)(*(uint *)(iVar3 + 0x4c) << 0x1e)) goto LAB_4189e03c;
      FUN_418a7f00((QPolygon *)&local_58,3);
      uVar5 = FUN_41897a1c(param_3 + 9);
      QPen::QPen((QPen *)0x0,(QPen *)&local_40,uVar5,1,0x10,0x40);
      QPainter::setPen((QPen *)param_4);
      QPen::~QPen((QPen *)&local_40);
      QPolygon::setPoint((QPolygon *)&local_58,0,param_3[4],param_3[7] + 1);
      QPolygon::setPoint((QPolygon *)&local_58,1,param_3[6] + 1,param_3[7] + 1);
      QPolygon::setPoint((QPolygon *)&local_58,2,param_3[4] + ((param_3[6] - param_3[4]) + 1) / 2,
                         param_3[5]);
      FUN_41897a40(param_4,(QPolygon *)&local_58);
      uVar5 = FUN_41897a24(param_3 + 9);
      QPen::QPen((QPen *)0x0,(QPen *)&local_40,uVar5,1,0x10,0x40);
      QPainter::setPen((QPen *)param_4);
      QPen::~QPen((QPen *)&local_40);
      iVar3 = param_3[4];
      FUN_418a78e2(param_4,iVar3,param_3[7] + 1,iVar3 + ((param_3[6] - iVar3) + 1) / 2,param_3[5]);
    }
    else {
      FUN_418a7f00((QPolygon *)&local_58,3);
      uVar5 = FUN_41897a1c(param_3 + 9);
      QPen::QPen((QPen *)0x0,(QPen *)&local_40,uVar5,1,0x10,0x40);
      QPainter::setPen((QPen *)param_4);
      QPen::~QPen((QPen *)&local_40);
      iVar3 = param_3[4];
      iVar30 = (param_3[6] - iVar3) + 1;
      FUN_418a78e2(param_4,iVar30 + iVar3,param_3[5],iVar3 + iVar30 / 2,param_3[7] + 1);
      uVar5 = FUN_41897a24(param_3 + 9);
      QPen::QPen((QPen *)0x0,(QPen *)&local_40,uVar5,1,0x10,0x40);
      QPainter::setPen((QPen *)param_4);
      QPen::~QPen((QPen *)&local_40);
      QPolygon::setPoint((QPolygon *)&local_58,0,param_3[4] + ((param_3[6] - param_3[4]) + 1) / 2,
                         param_3[7] + 1);
      QPolygon::setPoint((QPolygon *)&local_58,1,param_3[4],param_3[5]);
      QPolygon::setPoint((QPolygon *)&local_58,2,param_3[6] + 1,param_3[5]);
      FUN_41897a40(param_4,(QPolygon *)&local_58);
    }
    FUN_418a7ee4(&local_58);
LAB_4189e03c:
    QPainter::setPen((QPen *)param_4);
    QPen::~QPen(pQVar6);
    break;
  case 0x1d:
    iVar30 = param_3[6] - param_3[4];
    iVar29 = iVar30 + 1;
    iVar26 = param_3[5];
    iVar3 = iVar29;
    if (6 < iVar30) {
      iVar3 = 7;
    }
    iVar29 = param_3[4] + (iVar29 - iVar3) / 2 + 1;
    iVar30 = param_3[7];
    local_58 = (QArrayData *)&QArrayData::shared_null;
    if ((int)(_translated & 0x7fffffff) < iVar3) {
      FUN_41897b3c(&local_58,_operator__,iVar3,0);
    }
    iVar30 = iVar26 + (((iVar30 - iVar26) + 1) - iVar3) / 2 + 3;
    iVar26 = 0;
    if (*(uint *)local_58 < 2) {
      local_58[0xb] = (QArrayData)((byte)local_58[0xb] | 0x80);
    }
    iVar20 = iVar30;
    while (iVar26 < iVar3 / 2) {
      local_40 = (QArrayData *)VectorSignedToFloat(iVar29 + iVar26,(byte)(in_fpscr >> 0x16) & 3);
      iVar26 = iVar26 + 1;
      local_3c = (QPainter *)VectorSignedToFloat(iVar20,(byte)(in_fpscr >> 0x16) & 3);
      local_34 = (QPainter *)VectorSignedToFloat(iVar20 + 2,(byte)(in_fpscr >> 0x16) & 3);
      local_38 = local_40;
      FUN_41897c5c(&local_58);
      iVar20 = iVar20 + 1;
    }
    uVar12 = iVar3 / 2 & ~(iVar3 - (iVar3 >> 0x1f) >> 0x1f);
    iVar30 = iVar30 + uVar12 + -2;
    while ((int)uVar12 < iVar3) {
      local_40 = (QArrayData *)VectorSignedToFloat(uVar12 + iVar29,(byte)(in_fpscr >> 0x16) & 3);
      uVar12 = uVar12 + 1;
      local_3c = (QPainter *)VectorSignedToFloat(iVar30,(byte)(in_fpscr >> 0x16) & 3);
      local_34 = (QPainter *)VectorSignedToFloat(iVar30 + 2,(byte)(in_fpscr >> 0x16) & 3);
      local_38 = local_40;
      FUN_41897c5c(&local_58,&local_40);
      iVar30 = iVar30 + -1;
    }
    if ((param_3[2] & 0x21U) == 0) {
      QPainter::save();
      FUN_418a79a8(0x3f800000,param_4);
      FUN_41897a1c(param_3 + 9);
      QPainter::setPen((QColor *)param_4);
      FUN_41897a34(param_4,&local_58);
      QPainter::restore();
    }
    if (param_3[2] << 0x1a < 0) {
      uVar5 = 0xd;
    }
    else {
      uVar5 = 6;
    }
    FUN_4188a9c6(param_3 + 9,uVar5);
    QPainter::setPen((QColor *)param_4);
    FUN_41897a34(param_4,&local_58);
    iVar3 = FUN_4186e0b6(local_58);
    if (iVar3 == 0) {
      QArrayData::deallocate(local_58,0x10,4);
    }
    break;
  case 0x1e:
    iVar3 = FUN_418a7f8e(param_3);
    iVar26 = param_3[4];
    iVar30 = param_3[6];
    iVar29 = param_3[5];
    iVar20 = param_3[7] - iVar29;
    if ((iVar3 == 0) || (*(int *)(iVar3 + 0x48) != 2)) {
      uVar5 = FUN_4188a9c6(param_3 + 9,0xc);
      iVar3 = (iVar30 - iVar26) + -1;
      iVar29 = iVar29 + 3;
      iVar20 = iVar20 + -5;
    }
    else {
      uVar5 = FUN_4188a9c6(param_3 + 9,0xc);
      iVar20 = iVar20 + -1;
      iVar3 = (iVar30 - iVar26) + -5;
      iVar26 = iVar26 + 2;
    }
    goto LAB_4189e2e2;
  case 0x1f:
    local_58 = (QArrayData *)param_3[4];
    local_54 = (QArrayData *)param_3[5];
    iStack_50 = param_3[6];
    iStack_4c = param_3[7];
    FUN_41897a24(param_3 + 9);
    QPainter::setPen((QColor *)param_4);
    FUN_41876aaa(&local_40,param_3 + 4);
    QPainter::drawArc((QRectF *)param_4,(int)&local_40,0);
    if ((param_3[2] & 0x24U) != 0) {
      FUN_418a77c0(&local_58,2,2,0xfffffffe,0xfffffffe);
      FUN_418a78b4(param_3 + 9);
      QPainter::setBrush((QBrush *)param_4);
      uVar12 = QPainter::renderHints();
      QPainter::setRenderHint(param_4,0x20,1);
      QPainter::drawEllipse((QRect *)param_4);
      QPainter::setRenderHint(param_4,0x20,(uVar12 & 0x3f) >> 5);
    }
    break;
  case 0x20:
  case 0x23:
    iVar30 = param_3[6];
    iVar20 = param_3[4];
    iVar26 = param_3[5];
    iVar29 = param_3[7];
    piVar4 = (int *)QStyle::proxy((QStyle *)this);
    iVar3 = (**(code **)(*piVar4 + 0x70))(piVar4,5,param_3,param_5);
    iVar30 = iVar30 - iVar20;
    uVar12 = iVar30 - 3;
    if (2 < (int)uVar12) {
      if ((uVar12 & 1) == 0) {
        uVar12 = iVar30 - 4;
      }
      iVar13 = __aeabi_idiv(uVar12,7);
      iVar13 = uVar12 + iVar13 * -2;
      iVar16 = iVar13 / 2;
      iVar26 = (iVar26 + ((iVar29 - iVar26) + 1) / 2) - (iVar16 + 2) / 2;
      if ((param_2 == 0x23) && (iVar3 != 0)) {
        iVar26 = iVar26 + -1;
      }
      local_40 = (QArrayData *)&QArrayData::shared_null;
      if (param_2 == 0x20) {
        iVar3 = 1;
        iVar29 = iVar16 + 1;
      }
      else {
        iVar29 = 1;
        iVar3 = iVar16 + 1;
      }
      QPolygon::setPoints((int)&local_40,3,0,iVar3,iVar13 + -1,iVar3,iVar16,iVar29);
      if ((param_3[2] & 4U) == 0) {
        iVar3 = 0;
        iVar29 = 0;
      }
      else {
        piVar4 = (int *)QStyle::proxy((QStyle *)this);
        iVar3 = (**(code **)(*piVar4 + 0x70))(piVar4,3,0);
        piVar4 = (int *)QStyle::proxy((QStyle *)this);
        iVar29 = (**(code **)(*piVar4 + 0x70))(piVar4,4,0);
      }
      QPainter::save();
      uVar18 = VectorSignedToFloat(iVar26 + iVar29,(byte)(in_fpscr >> 0x16) & 3);
      uVar5 = VectorSignedToFloat(iVar3 + ((iVar20 + (iVar30 + 1) / 2) - iVar16),
                                  (byte)(in_fpscr >> 0x16) & 3);
      FUN_418a79a8(uVar5,uVar18,param_4);
      FUN_4188a9c6(param_3 + 9,8);
      QPainter::setPen((QColor *)param_4);
      FUN_4188a9c6(param_3 + 9,8);
      QPainter::setBrush((QBrush *)param_4);
      QPainter::setRenderHint(param_4,0x20,1);
      FUN_418a7944(param_4,&local_40,0);
      QPainter::restore();
      FUN_418a7ee4(&local_40);
    }
    break;
  case 0x21:
  case 0x22:
    iVar13 = param_3[4];
    iVar16 = param_3[5];
    iVar3 = param_3[6];
    iVar29 = param_3[7];
    piVar4 = (int *)QStyle::proxy((QStyle *)this);
    iVar30 = (**(code **)(*piVar4 + 0x70))(piVar4,5,param_3,param_5);
    iVar26 = -((param_3[2] << 0x1d) >> 0x1f);
    iVar13 = iVar13 + iVar30;
    iVar3 = (iVar3 - iVar30) - iVar13;
    iVar31 = iVar3 + 1;
    iVar3 = iVar3 + 5;
    iVar20 = ((iVar29 - iVar30) - (iVar16 + iVar30)) + 1;
    iVar29 = iVar16 + iVar30 + iVar26;
    iVar30 = -(iVar3 / 10);
    iVar3 = iVar3 / 5;
    uVar5 = FUN_4188a9c6(param_3 + 9,8);
    FUN_418a795e(param_4,iVar13 + iVar26,iVar29 + iVar20 / 2 + iVar30,iVar31,iVar3,uVar5);
    if (param_2 != 0x22) {
      return;
    }
    uVar5 = FUN_4188a9c6(param_3 + 9,8);
    iVar26 = iVar26 + iVar13 + iVar31 / 2 + iVar30;
LAB_4189e2e2:
    FUN_418a795e(param_4,iVar26,iVar29,iVar3,iVar20,uVar5);
    break;
  case 0x24:
    QPainter::save();
    uVar18 = VectorSignedToFloat(param_3[5],(byte)(in_fpscr >> 0x16) & 3);
    uVar5 = VectorSignedToFloat(param_3[4],(byte)(in_fpscr >> 0x16) & 3);
    FUN_418a79a8(uVar5,uVar18,param_4);
    iVar3 = param_3[6] - param_3[4];
    if ((param_3[2] & 0x80U) == 0) {
      if (3 < iVar3) {
        iVar30 = ((param_3[7] - param_3[5]) + 1) / 3;
        qDrawShadePanel(param_4,2,iVar30,iVar3 + -3,3,(QPalette *)(param_3 + 9),false,1,
                        (QBrush *)0x0);
        iVar3 = 2;
        iVar29 = (param_3[6] - param_3[4]) + -3;
        iVar30 = iVar30 + 3;
        iVar26 = 3;
        goto LAB_4189e9f4;
      }
    }
    else {
      iVar3 = (iVar3 + 1) / 3;
      if (param_3[3] == 1) {
        iVar3 = iVar3 + -2;
      }
      if (3 < param_3[7] - param_3[5]) {
        qDrawShadePanel(param_4,iVar3,2,3,(param_3[7] - param_3[5]) + -3,(QPalette *)(param_3 + 9),
                        false,1,(QBrush *)0x0);
        iVar30 = 2;
        iVar26 = (param_3[7] - param_3[5]) + -3;
        iVar29 = 3;
        iVar3 = iVar3 + 3;
LAB_4189e9f4:
        qDrawShadePanel(param_4,iVar3,iVar30,iVar29,iVar26,(QPalette *)(param_3 + 9),false,1,
                        (QBrush *)0x0);
      }
    }
    goto switchD_4189e632_default;
  case 0x25:
    local_54 = (QArrayData *)0x0;
    local_40 = (QArrayData *)((param_3[6] - param_3[4]) + 1);
    local_3c = (QPainter *)((param_3[7] - param_3[5]) + 1);
    if ((param_3[2] & 0x80U) == 0) {
      local_3c = (QPainter *)((int)local_3c / 2);
      local_58 = (QArrayData *)0x0;
      local_54 = (QArrayData *)local_3c;
    }
    else {
      local_58 = (QArrayData *)((int)local_40 / 2);
      local_40 = local_58;
    }
    iVar3 = 1;
    iVar30 = 0;
    pQVar21 = (QPalette *)(param_3 + 9);
LAB_4189e92c:
    qDrawShadeLine(param_4,(QPoint *)&local_58,(QPoint *)&local_40,pQVar21,true,iVar3,iVar30);
    break;
  case 0x26:
    pQVar14 = (QBrush *)&local_68;
    pQVar7 = (QBrush *)QPainter::brush();
    QBrush::QBrush(pQVar14,pQVar7);
    pQVar6 = (QPen *)QPainter::pen();
    QPen::QPen((QPen *)&local_58,pQVar6);
    uVar5 = FUN_4188a9c6(param_3 + 9,0x13);
    QPen::QPen((QPen *)0x0,(QPen *)&local_40,uVar5,1,0x10,0x40);
    QPainter::setPen((QPen *)param_4);
    QPen::~QPen((QPen *)&local_40);
    FUN_4188a9c6(param_3 + 9,0x12);
    QPainter::setBrush((QBrush *)param_4);
    local_40 = (QArrayData *)param_3[4];
    local_3c = (QPainter *)param_3[5];
    local_38 = (QArrayData *)(param_3[6] + -1);
    local_34 = (QPainter *)(param_3[7] + -1);
    FUN_418a7958(param_4,(QPen *)&local_40);
    QPainter::setPen((QPen *)param_4);
    QPainter::setBrush((QBrush *)param_4);
    QPen::~QPen((QPen *)&local_58);
    goto LAB_4189e41e;
  case 0x27:
    iVar3 = FUN_418a7fba(param_3);
    if (iVar3 != 0) {
      iVar26 = *(int *)(iVar3 + 0xc);
      uVar5 = *(undefined4 *)(iVar3 + 0x18);
      uVar18 = *(undefined4 *)(iVar3 + 0x10);
      iVar29 = *(int *)(iVar3 + 0x14);
      bVar33 = iVar26 == 1;
      iVar30 = *(int *)(iVar3 + 0x1c);
      QPainterPath::QPainterPath((QPainterPath *)&local_58);
      bVar32 = (*(uint *)(iVar3 + 8) & 0x8000) != 0;
      if (bVar32) {
        iVar20 = 1;
      }
      else {
        iVar20 = 3;
      }
      iVar20 = iVar20 + iVar29;
      if (bVar32) {
        iVar29 = 0;
      }
      else {
        iVar29 = 2;
      }
      uVar17 = uVar5;
      if (iVar26 != 1) {
        uVar17 = uVar18;
      }
      local_40 = (QArrayData *)VectorSignedToFloat(uVar17,(byte)(in_fpscr >> 0x16) & 3);
      local_3c = (QPainter *)VectorSignedToFloat(iVar20,(byte)(in_fpscr >> 0x16) & 3);
      QPainterPath::moveTo((QPointF *)&local_58);
      iVar26 = 4;
      iVar29 = ((iVar30 - iVar29) - iVar20) + 1;
      iVar30 = iVar29;
      do {
        uVar17 = uVar5;
        if (bVar33) {
          uVar17 = uVar18;
        }
        iVar13 = iVar30;
        if (iVar30 < 0) {
          iVar13 = iVar30 + 3;
        }
        bVar33 = (bool)(bVar33 ^ 1);
        iVar30 = iVar30 + iVar29;
        local_40 = (QArrayData *)VectorSignedToFloat(uVar17,(byte)(in_fpscr >> 0x16) & 3);
        local_3c = (QPainter *)
                   VectorSignedToFloat(iVar20 + (iVar13 >> 2),(byte)(in_fpscr >> 0x16) & 3);
        QPainterPath::lineTo((QPointF *)&local_58);
        iVar26 = iVar26 + -1;
      } while (iVar26 != 0);
      uVar5 = FUN_41897a1c(iVar3 + 0x24);
      QPen::QPen((QPen *)0x3f4ccccd,(QPen *)&local_40,uVar5,1,0x10,0x40);
      QPainter::setPen((QPen *)param_4);
      QPen::~QPen((QPen *)&local_40);
      FUN_4188a9c6(iVar3 + 0x24,10);
      QPainter::setBrush((QBrush *)param_4);
      QPainter::setRenderHint(param_4,1);
      QPainter::drawPath((QPainterPath *)param_4);
      QPainterPath::~QPainterPath((QPainterPath *)&local_58);
    }
    break;
  case 0x28:
    pQVar7 = (QBrush *)FUN_4188a9c6(param_3 + 9,10);
    pQVar14 = (QBrush *)&local_40;
    QBrush::QBrush(pQVar14,pQVar7);
    QPainter::fillRect((QRect *)param_4,(QBrush *)(param_3 + 4));
LAB_4189e41e:
    QBrush::~QBrush(pQVar14);
    break;
  case 0x2b:
    local_68 = (QArrayData *)param_3[4];
    local_3c = (QPainter *)param_3[5];
    local_58 = (QArrayData *)param_3[6];
    local_34 = (QPainter *)param_3[7];
    pQStack_64 = (QArrayData *)param_3[5];
    local_40 = local_68;
    local_38 = local_58;
    if (param_3[7] - (int)pQStack_64 != -1) {
      FUN_418a7958(param_4,&local_40);
      return;
    }
    ppQVar9 = &local_68;
    ppQVar15 = &local_58;
    local_54 = pQStack_64;
LAB_4189deea:
    FUN_418a78fc(param_4,ppQVar9,ppQVar15);
    break;
  case 0x2c:
    iVar3 = FUN_418a7fd0(param_3);
    if (iVar3 == 0) {
      return;
    }
    if (param_5 == 0) {
      uVar12 = *(uint *)(iVar3 + 8) & 1;
    }
    else {
      uVar12 = QWidget::isEnabled();
    }
    if (uVar12 == 0) {
      uVar5 = 1;
    }
    else if ((*(uint *)(iVar3 + 8) & 0x10000) == 0) {
      uVar5 = 2;
    }
    else {
      uVar5 = 0;
    }
    if ((*(char *)(iVar3 + 0x50) != '\0') && (*(int *)(iVar3 + 8) << 0x10 < 0)) {
LAB_4189ef94:
      uVar18 = 0xc;
      goto LAB_4189ef54;
    }
    if (*(int *)(*(int *)(iVar3 + 0x80) + 4) != 0) {
      QPainter::brushOrigin();
      local_58 = (QArrayData *)VectorSignedToFloat(local_40,(byte)(in_fpscr >> 0x16) & 3);
      local_40 = (QArrayData *)
                 VectorSignedToFloat(*(undefined4 *)(iVar3 + 0x10),(byte)(in_fpscr >> 0x16) & 3);
      local_54 = (QArrayData *)VectorSignedToFloat(local_3c,(byte)(in_fpscr >> 0x16) & 3);
      local_3c = (QPainter *)
                 VectorSignedToFloat(*(undefined4 *)(iVar3 + 0x14),(byte)(in_fpscr >> 0x16) & 3);
      QPainter::setBrushOrigin((QPointF *)param_4);
      QPainter::fillRect((QRect *)param_4,(QBrush *)(iVar3 + 0x10));
      QPainter::setBrushOrigin((QPointF *)param_4);
    }
    if (-1 < *(int *)(iVar3 + 8) << 0x10) {
      return;
    }
    pQVar14 = (QBrush *)&local_40;
    (**(code **)(*(int *)this + 0x60))(pQVar14,this,0x2f,param_3,param_5);
    QPalette::brush(iVar3 + 0x24,uVar5,0xc);
    goto LAB_4189ef64;
  case 0x2d:
    iVar3 = FUN_418a7fd0(param_3);
    if (iVar3 == 0) {
      return;
    }
    uVar12 = *(uint *)(iVar3 + 8);
    if (param_5 == 0) {
      uVar19 = uVar12 & 1;
    }
    else {
      uVar19 = QWidget::isEnabled();
    }
    if (uVar19 == 0) {
      uVar5 = 1;
    }
    else if ((uVar12 & 0x10000) == 0) {
      uVar5 = 2;
    }
    else {
      uVar5 = 0;
    }
    if ((int)(uVar12 << 0x10) < 0) {
      piVar4 = (int *)QStyle::proxy((QStyle *)this);
      iVar30 = (**(code **)(*piVar4 + 0x78))(piVar4,0x3c,param_3,param_5,0);
      if (iVar30 != 0) goto LAB_4189ef94;
    }
    if (-1 < *(int *)(iVar3 + 0x54) << 0x1e) {
      return;
    }
    uVar18 = 0x10;
LAB_4189ef54:
    QPalette::brush(iVar3 + 0x24,uVar5,uVar18);
    pQVar14 = (QBrush *)(iVar3 + 0x10);
LAB_4189ef64:
    QPainter::fillRect((QRect *)param_4,pQVar14);
    break;
  case 0x2f:
    this_00 = (QPixmap *)&local_40;
    iVar30 = *(int *)(this + 4) + 0x7c;
    iVar3 = QIcon::isNull();
    if (iVar3 != 0) {
      FUN_418a7724(&local_58,
                   ":/qt-project.org/styles/commonstyle/images/standardbutton-closetab-16.png");
      FUN_418a773a(&local_68,local_58,local_54);
      QPixmap::QPixmap(this_00,&local_68,0);
      QIcon::addPixmap(iVar30,this_00,0,1);
      QPixmap::~QPixmap(this_00);
      FUN_4186e0ca(&local_68);
      FUN_418a7724(&local_58,
                   ":/qt-project.org/styles/commonstyle/images/standardbutton-closetab-down-16.png")
      ;
      FUN_418a773a(&local_68,local_58,local_54);
      QPixmap::QPixmap(this_00,&local_68,0);
      QIcon::addPixmap(iVar30,this_00,0);
      QPixmap::~QPixmap(this_00);
      FUN_4186e0ca(&local_68);
      FUN_418a7724(&local_58,
                   ":/qt-project.org/styles/commonstyle/images/standardbutton-closetab-hover-16.png"
                  );
      FUN_418a773a(&local_68,local_58,local_54);
      QPixmap::QPixmap(this_00,&local_68,0);
      QIcon::addPixmap(iVar30,this_00,2,1);
      QPixmap::~QPixmap(this_00);
      FUN_4186e0ca(&local_68);
    }
    piVar4 = (int *)QStyle::proxy((QStyle *)this);
    uVar5 = (**(code **)(*piVar4 + 0x70))(piVar4,0x41,0);
    uVar12 = param_3[2];
    if ((int)(uVar12 << 0x1f) < 0) {
      uVar19 = uVar12 & 2;
    }
    else {
      uVar19 = 1;
    }
    if ((uVar12 & 0x8006) == 0) {
      uVar19 = 1;
    }
    FUN_418a79be(this_00,iVar30,uVar5,uVar19,(uVar12 & 4) == 0);
    piVar4 = (int *)QStyle::proxy((QStyle *)this);
    (**(code **)(*piVar4 + 0x50))(piVar4,param_4,param_3 + 4,0x84,this_00);
LAB_4189e89e:
    QPixmap::~QPixmap(this_00);
  }
  return;
}
