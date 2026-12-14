// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QPainter::pen、QPen::QPen、QPainter::brush、QBrush::QBrush、QPainter::setBrush，使用字符串 "WaveUnderline-"，并访问全局量 LAB_41b8d82e，根据条件分支处理。
// 名称：FUN_41b8d718
// 地址：0x41b8d718
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b8d718(float param_1,QPainter *param_2,float *param_3,int *param_4,QPainter *param_5,
                 int param_6,uint param_7,int param_8)

{
  uint uVar1;
  byte bVar2;
  QPen *pQVar3;
  QBrush *pQVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  uint in_fpscr;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  int iVar14;
  QPainterPath *pQVar15;
  double dVar16;
  QPen aQStack_c0 [4];
  QBrush aQStack_bc [4];
  QPen aQStack_b8 [4];
  QString aQStack_b4 [4];
  float local_b0;
  undefined1 auStack_ac [4];
  undefined4 local_a8;
  char *local_a4;
  QPainterPath *local_a0;
  undefined1 *local_9c;
  int local_98 [4];
  QPointF *local_88;
  float *local_84;
  float local_7c;
  int local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  int local_5c;

  if ((param_7 & 0x50) == 0 && param_6 == 0) {
    return;
  }
  pQVar3 = (QPen *)QPainter::pen(param_2);
  QPen::QPen(aQStack_c0,pQVar3);
  pQVar4 = (QBrush *)QPainter::brush(param_2);
  QBrush::QBrush(aQStack_bc,pQVar4);
  QPainter::setBrush(param_2,0);
  QPen::QPen(aQStack_b8,aQStack_c0);
  QPen::setStyle(aQStack_b8,1);
  uVar5 = (**(code **)(*param_4 + 0x8c))(param_4);
  fVar8 = (float)VectorSignedToFloat(uVar5,(byte)(in_fpscr >> 0x16) & 3);
  QPen::setWidthF(aQStack_b8,fVar8 * 0.015625);
  QPen::setCapStyle(aQStack_b8,0);
  fVar10 = param_3[1];
  fVar12 = *param_3;
  fVar8 = floorf(param_1);
  uVar6 = QPainter::renderHints(param_2);
  fVar8 = (float)VectorSignedToFloat((int)fVar8,(byte)(in_fpscr >> 0x16) & 3);
  fVar8 = fVar8 + fVar12;
  if ((uVar6 & 0x20) != 0) {
    QPainter::setRenderHint(param_2,0x20,0);
  }
  uVar5 = (**(code **)(*param_4 + 0x90))(param_4);
  fVar13 = param_3[1];
  fVar11 = (float)VectorSignedToFloat(uVar5,(byte)(in_fpscr >> 0x16) & 3);
  fVar11 = fVar11 * 0.015625;
  if (param_6 == 7) {
    if (QGuiApplicationPrivate::platform_theme != (int *)0x0) {
      (**(code **)(*QGuiApplicationPrivate::platform_theme + 0x24))
                ((QVariant *)&local_70,QGuiApplicationPrivate::platform_theme,0x18);
      param_6 = QVariant::toInt((bool *)&local_70);
      QVariant::~QVariant((QVariant *)&local_70);
      goto LAB_41b8d82e;
    }
  }
  else {
LAB_41b8d82e:
    if (param_6 == 6) {
      QPainter::save(param_2);
      FUN_41b8ee02(param_2);
      QTextFormat::colorProperty((QTextFormat *)local_98,param_8);
      if (local_98[0] != 0) {
        QPen::setColor((QColor *)aQStack_b8);
      }
      fVar13 = (float)QPen::widthF(aQStack_b8);
      local_a8 = 0xe;
      local_a4 = "WaveUnderline-";
      if (fVar11 < fVar13) {
        fVar11 = fVar13;
      }
      uVar1 = in_fpscr & 0xfffffff | (uint)(fVar11 < 1.0) << 0x1f | (uint)(fVar11 == 1.0) << 0x1e;
      in_fpscr = uVar1 | (uint)NAN(fVar11) << 0x1c;
      bVar2 = (byte)(uVar1 >> 0x18);
      if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) {
        fVar11 = 1.0;
      }
      QPen::color();
      QColor::name();
      local_84 = &local_b0;
      local_b0 = fVar11;
      local_a0 = (QPainterPath *)&local_a8;
      local_9c = auStack_ac;
      local_88 = (QPointF *)&local_a0;
      FUN_41b8ee7c(aQStack_b4);
      FUN_41ad6ade(auStack_ac);
      QPixmap::QPixmap((QPixmap *)&local_88);
      iVar7 = QPixmapCache::find(aQStack_b4,(QPixmap *)&local_88);
      if (iVar7 == 0) {
        fVar13 = fVar11 * 1.618034;
        uVar1 = in_fpscr & 0xfffffff | (uint)(fVar13 < 2.0) << 0x1f | (uint)(fVar13 == 2.0) << 0x1e;
        in_fpscr = uVar1 | (uint)NAN(fVar13) << 0x1c;
        bVar2 = (byte)(uVar1 >> 0x18);
        if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) {
          fVar13 = 2.0;
        }
        fVar9 = ceilf(100.0 / (fVar13 + fVar13));
        fVar11 = floorf(fVar11);
        fVar9 = (float)VectorSignedToFloat((int)fVar9,(byte)(in_fpscr >> 0x16) & 3);
        pQVar15 = (QPainterPath *)0x0;
        iVar14 = (int)(fVar9 * (fVar13 + fVar13));
        iVar7 = (int)fVar11;
        QPainterPath::QPainterPath((QPainterPath *)&local_a8);
        fVar11 = (float)VectorSignedToFloat(iVar7,(byte)(in_fpscr >> 0x16) & 3);
        fVar9 = (float)VectorSignedToFloat(iVar14,(byte)(in_fpscr >> 0x16) & 3);
        while (uVar1 = in_fpscr & 0xfffffff | (uint)(fVar9 < (float)pQVar15) << 0x1f |
                       (uint)(fVar9 == (float)pQVar15) << 0x1e,
              in_fpscr = uVar1 | (uint)(NAN(fVar9) || NAN((float)pQVar15)) << 0x1c,
              bVar2 = (byte)(uVar1 >> 0x18),
              !(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
          pQVar15 = (QPainterPath *)((float)pQVar15 + fVar13);
          local_9c = (undefined1 *)0x0;
          local_70 = (float)pQVar15 - fVar13 * 0.5;
          fVar11 = -fVar11;
          local_a0 = pQVar15;
          local_6c = fVar11;
          QPainterPath::quadTo((QPainterPath *)&local_a8,(QPointF *)&local_70,(QPointF *)&local_a0);
        }
        QPixmap::QPixmap((QPixmap *)&local_70,iVar14,iVar7 << 1);
        fVar11 = local_64;
        local_64 = local_7c;
        local_7c = fVar11;
        if (local_5c == 3) {
          local_74 = local_5c;
          QPixmap::colorTable();
          QPixmap::setColorTable((QPixmap *)&local_88,(QPointF *)&local_a0);
          iVar14 = FUN_41ad6ab4(local_a0);
          if (iVar14 == 0) {
            QArrayData::deallocate((QArrayData *)local_a0,4,4);
          }
        }
        QPixmap::~QPixmap((QPixmap *)&local_70);
        QColor::QColor((QColor *)&local_70,0x13);
        QPixmap::fill((QPixmap *)&local_88,(QColor *)&local_70);
        QPen::QPen((QPen *)&local_a0,aQStack_b8);
        QPen::setCapStyle((QPen *)&local_a0,0x10);
        dVar16 = (double)VectorSignedToFloat(iVar7,(byte)(in_fpscr >> 0x16) & 3);
        fVar11 = (float)QPen::widthF((QPen *)&local_a0);
        in_fpscr = in_fpscr & 0xfffffff;
        if ((float)(dVar16 * 0.8) < fVar11) {
          QPen::setWidth((QPen *)&local_a0,(int)(dVar16 * 0.8));
        }
        QPainter::QPainter((QPainter *)&local_70,(QPaintDevice *)&local_88);
        QPainter::setPen((QPainter *)&local_70,(QPen *)&local_a0);
        QPainter::setRenderHint((QVariant *)&local_70,1);
        FUN_41b8ee02(0,(QVariant *)&local_70);
        QPainter::drawPath((QPainter *)&local_70,(QPainterPath *)&local_a8);
        QPainter::~QPainter((QPainter *)&local_70);
        QPen::~QPen((QPen *)&local_a0);
        QPixmapCache::insert(aQStack_b4,(QPixmap *)&local_88);
        QPainterPath::~QPainterPath((QPainterPath *)&local_a8);
      }
      FUN_41ad6ade(aQStack_b4);
      uVar5 = (**(code **)(*param_4 + 0x7c))(param_4);
      fVar13 = (float)VectorSignedToFloat(uVar5,(byte)(in_fpscr >> 0x16) & 3);
      QPainter::brushOrigin();
      local_9c = (undefined1 *)0x0;
      local_a0 = (QPainterPath *)local_a8;
      FUN_41ae3544((QPointF *)&local_70,(QBrush *)&local_a0);
      QPainter::setBrushOrigin(param_2,(QPointF *)&local_70);
      fVar9 = *param_3;
      fVar11 = ceilf(param_1);
      iVar14 = QPixmap::height((QPixmap *)&local_88);
      iVar7 = (int)(fVar13 * 0.015625);
      if (iVar14 <= (int)(fVar13 * 0.015625)) {
        iVar7 = iVar14;
      }
      QBrush::QBrush((QBrush *)&local_a0,(QPixmap *)&local_88);
      local_64 = (float)(iVar7 + -1);
      local_6c = 0.0;
      local_68 = (float)((int)fVar9 + (int)fVar11 + -1);
      local_70 = (float)(int)fVar9;
      QPainter::fillRect(param_2,(QRect *)&local_70,(QBrush *)&local_a0);
      QBrush::~QBrush((QBrush *)&local_a0);
      QPainter::restore(param_2);
      QPixmap::~QPixmap((QPixmap *)&local_88);
      goto LAB_41b8db5a;
    }
    if (param_6 == 0) goto LAB_41b8db5a;
  }
  QTextFormat::colorProperty((QTextFormat *)&local_88,param_8);
  if (local_88 != (QPointF *)0x0) {
    QPen::setColor((QColor *)aQStack_b8);
  }
  fVar11 = ceilf(fVar11);
  fVar11 = (float)VectorSignedToFloat((int)fVar11,(byte)(in_fpscr >> 0x16) & 3);
  fVar11 = fVar11 + fVar13 + 0.5;
  QPen::setStyle(aQStack_b8,param_6);
  QPainter::setPen(param_2,aQStack_b8);
  local_6c = fVar11;
  local_64 = fVar11;
  if (param_5 == (QPainter *)0x0) {
    local_70 = fVar12;
    local_68 = fVar8;
    QPainter::drawLines(param_2,(QLineF *)&local_70,1);
  }
  else {
    local_70 = fVar12;
    local_68 = fVar8;
    QTextEngine::addUnderline(param_5,(QLineF *)param_2);
  }
LAB_41b8db5a:
  QPen::setStyle(aQStack_b8,1);
  QPen::color();
  QPen::setColor((QColor *)aQStack_b8);
  if ((int)(param_7 << 0x19) < 0) {
    local_70 = fVar12;
    local_6c = fVar10;
    local_68 = fVar8;
    local_64 = fVar10;
    uVar5 = (**(code **)(*param_4 + 0x78))(param_4);
    VectorSignedToFloat(uVar5,(byte)(in_fpscr >> 0x16) & 3);
    FUN_41b8ed44(0,(QLineF *)&local_70);
    QPainter::setPen(param_2,aQStack_b8);
    if (param_5 == (QPainter *)0x0) {
      QPainter::drawLines(param_2,(QLineF *)&local_70,1);
    }
    else {
      QTextEngine::addStrikeOut(param_5,(QLineF *)param_2);
    }
  }
  if ((int)(param_7 << 0x1b) < 0) {
    local_70 = fVar12;
    local_6c = fVar10;
    local_68 = fVar8;
    local_64 = fVar10;
    uVar5 = (**(code **)(*param_4 + 0x78))(param_4);
    VectorSignedToFloat(uVar5,(byte)(in_fpscr >> 0x16) & 3);
    FUN_41b8ed44((QLineF *)&local_70);
    QPainter::setPen(param_2,aQStack_b8);
    if (param_5 == (QPainter *)0x0) {
      QPainter::drawLines(param_2,(QLineF *)&local_70,1);
    }
    else {
      QTextEngine::addOverline(param_5,(QLineF *)param_2);
    }
  }
  QPainter::setPen(param_2,aQStack_c0);
  QPainter::setBrush(param_2,aQStack_bc);
  if ((uVar6 & 0x20) != 0) {
    QPainter::setRenderHint(param_2,0x20,1);
  }
  QPen::~QPen(aQStack_b8);
  QBrush::~QBrush(aQStack_bc);
  QPen::~QPen(aQStack_c0);
  return;
}
