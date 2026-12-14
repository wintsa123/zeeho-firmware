// 功能：实现 process：解析输入并执行相应处理流程；调用 QPainterReplayer::process、QPainter::save、QPainter::restore、FUN_41b25742、QPainter::setBrush，操作全局量 LAB_41ba8116、LAB_41ba80f0，按多分支选择处理路径，包含循环遍历。
// 名称：process
// 地址：0x41ba8040
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainterReplayer::process(QPaintBufferCommand const&) */

void __thiscall QPainterReplayer::process(QPainterReplayer *this,QPaintBufferCommand *param_1)

{
  double dVar1;
  byte bVar2;
  QFontPrivate *pQVar3;
  bool bVar4;
  QPen *this_00;
  QBrush *this_01;
  undefined4 uVar5;
  bool *pbVar6;
  uint uVar7;
  QFontPrivate **ppQVar8;
  undefined4 uVar9;
  QPaintEngine *this_02;
  uint uVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  int iVar13;
  QTransform *pQVar14;
  QImage *this_03;
  QPainter *pQVar15;
  int iVar16;
  uint in_fpscr;
  undefined8 uVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  QFontPrivate *local_b4;
  QArrayData *local_b0;
  QArrayData *local_ac;
  QFontPrivate *local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  QFontPrivate *local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined8 local_64;
  float local_5c;
  undefined4 local_58;
  undefined4 local_54;

  switch(*param_1) {
  case (QPaintBufferCommand)0x0:
    QPainter::save(*(QPainter **)(this + 0x34));
    break;
  case (QPaintBufferCommand)0x1:
    QPainter::restore(*(QPainter **)(this + 0x34));
    break;
  case (QPaintBufferCommand)0x2:
    this_01 = (QBrush *)&local_64;
    FUN_41b25742(this_01,*(int *)(*(int *)(this + 4) + 0xc) +
                         *(int *)(*(int *)(*(int *)(this + 4) + 0xc) + 0xc) +
                         *(int *)(param_1 + 4) * 0x10);
    QPainter::setBrush(*(QPainter **)(this + 0x34),this_01);
    goto LAB_41ba8116;
  case (QPaintBufferCommand)0x3:
    pQVar15 = *(QPainter **)(this + 0x34);
    local_64 = ::QVariant::toPointF();
    QPainter::setBrushOrigin(pQVar15,(QPointF *)&local_64);
    break;
  case (QPaintBufferCommand)0x4:
    bVar4 = (bool)::QVariant::toBool();
    QPainter::setClipping(*(QPainter **)(this + 0x34),bVar4);
    break;
  case (QPaintBufferCommand)0x5:
    QPainter::setCompositionMode(*(QPainter **)(this + 0x34),*(undefined4 *)(param_1 + 0xc));
    break;
  case (QPaintBufferCommand)0x6:
    dVar1 = (double)::QVariant::toDouble
                              ((bool *)(*(int *)(*(int *)(this + 4) + 0xc) +
                                       *(int *)(*(int *)(*(int *)(this + 4) + 0xc) + 0xc) +
                                       *(int *)(param_1 + 4) * 0x10));
    QPainter::setOpacity((float)dVar1);
    break;
  case (QPaintBufferCommand)0x7:
    this_00 = (QPen *)&local_64;
    FUN_41b25792(this_00,*(int *)(*(int *)(this + 4) + 0xc) +
                         *(int *)(*(int *)(*(int *)(this + 4) + 0xc) + 0xc) +
                         *(int *)(param_1 + 4) * 0x10);
    QPainter::setPen(*(QPainter **)(this + 0x34),this_00);
    goto LAB_41ba80f0;
  case (QPaintBufferCommand)0x8:
    uVar10 = QPainter::renderHints(*(QPainter **)(this + 0x34));
    uVar7 = *(uint *)(param_1 + 0xc);
    uVar10 = uVar10 ^ uVar7;
    if ((int)(uVar10 << 0x1f) < 0) {
      QPainter::setRenderHint(*(undefined4 *)(this + 0x34),1,uVar7 & 1);
    }
    if ((int)(uVar10 << 0x1c) < 0) {
      QPainter::setRenderHint(*(undefined4 *)(this + 0x34),8,(uVar7 & 0xf) >> 3);
    }
    if ((int)(uVar10 << 0x1e) < 0) {
      QPainter::setRenderHint(*(undefined4 *)(this + 0x34),2,(uVar7 & 3) >> 1);
    }
    if ((int)(uVar10 << 0x1d) < 0) {
      QPainter::setRenderHint(*(undefined4 *)(this + 0x34),4,(uVar7 & 7) >> 2);
    }
    if ((int)(uVar10 << 0x1b) < 0) {
      QPainter::setRenderHint(*(undefined4 *)(this + 0x34),0x10,(uVar7 & 0x1f) >> 4);
    }
    if ((int)(uVar10 << 0x1a) < 0) {
      QPainter::setRenderHint(*(undefined4 *)(this + 0x34),0x20,(uVar7 & 0x3f) >> 5);
    }
    break;
  case (QPaintBufferCommand)0x9:
    FUN_41baaf92((QTransform *)&local_90,
                 *(int *)(*(int *)(this + 4) + 0xc) +
                 *(int *)(*(int *)(*(int *)(this + 4) + 0xc) + 0xc) + *(int *)(param_1 + 4) * 0x10);
    pQVar14 = *(QTransform **)(this + 0x34);
    QTransform::operator*((QTransform *)&local_64,(QTransform *)&local_90);
    QPainter::setTransform(pQVar14,SUB41((QTransform *)&local_64,0));
    break;
  case (QPaintBufferCommand)0xa:
    QPainter::setBackgroundMode(*(undefined4 *)(this + 0x34),*(undefined4 *)(param_1 + 0xc));
    break;
  case (QPaintBufferCommand)0xc:
    iVar16 = *(int *)(*(int *)(this + 4) + 4) + *(int *)(*(int *)(*(int *)(this + 4) + 4) + 0xc);
    iVar13 = iVar16 + *(int *)(param_1 + 4) * 4;
    local_64._0_4_ = *(undefined ***)(iVar16 + *(int *)(param_1 + 4) * 4);
    local_64._4_4_ = *(float *)(iVar13 + 4);
    local_5c = *(float *)(iVar13 + 8);
    local_58 = *(undefined4 *)(iVar13 + 0xc);
    QPainter::setClipRect(*(QPainter **)(this + 0x34),&local_64,*(undefined4 *)(param_1 + 0xc));
    break;
  case (QPaintBufferCommand)0xd:
    FUN_41bab3da(&local_64,
                 *(int *)(*(int *)(this + 4) + 0xc) +
                 *(int *)(*(int *)(*(int *)(this + 4) + 0xc) + 0xc) + *(int *)(param_1 + 4) * 0x10);
    QPainter::setClipRegion(*(QPainter **)(this + 0x34),&local_64,*(undefined4 *)(param_1 + 0xc));
    goto LAB_41ba86d0;
  case (QPaintBufferCommand)0xe:
    FUN_41baa296(&local_64,*(undefined4 *)(this + 4),param_1);
    pQVar15 = *(QPainter **)(this + 0x34);
    FUN_41b75dbe((QPainterPath *)&local_90,&local_64);
    QPainter::setClipPath(pQVar15,(QPainterPath *)&local_90,*(undefined4 *)(param_1 + 0xc));
    QPainterPath::~QPainterPath((QPainterPath *)&local_90);
    goto LAB_41ba8262;
  case (QPaintBufferCommand)0xf:
    FUN_41baa296(&local_64,*(undefined4 *)(this + 4),param_1);
    pQVar15 = *(QPainter **)(this + 0x34);
    FUN_41b75dbe((QPainterPath *)&local_90,&local_64);
    QPainter::drawPath(pQVar15,(QPainterPath *)&local_90);
    QPainterPath::~QPainterPath((QPainterPath *)&local_90);
LAB_41ba8262:
    QVectorPath::~QVectorPath((QVectorPath *)&local_64);
    break;
  case (QPaintBufferCommand)0x10:
    this_01 = (QBrush *)&local_a0;
    FUN_41b25742(this_01,*(int *)(*(int *)(this + 4) + 0xc) +
                         *(int *)(*(int *)(*(int *)(this + 4) + 0xc) + 0xc) +
                         *(int *)(param_1 + 0xc) * 0x10);
    FUN_41baa296((QVectorPath *)&local_64,*(undefined4 *)(this + 4),param_1);
    pQVar15 = *(QPainter **)(this + 0x34);
    FUN_41b75dbe((QPainterPath *)&local_90,(QVectorPath *)&local_64);
    QPainter::fillPath(pQVar15,(QPainterPath *)&local_90,this_01);
    QPainterPath::~QPainterPath((QPainterPath *)&local_90);
    QVectorPath::~QVectorPath((QVectorPath *)&local_64);
    goto LAB_41ba8116;
  case (QPaintBufferCommand)0x11:
    this_00 = (QPen *)&local_a0;
    FUN_41b25792(this_00,*(int *)(*(int *)(this + 4) + 0xc) +
                         *(int *)(*(int *)(*(int *)(this + 4) + 0xc) + 0xc) +
                         *(int *)(param_1 + 0xc) * 0x10);
    FUN_41baa296((QVectorPath *)&local_64,*(undefined4 *)(this + 4),param_1);
    pQVar15 = *(QPainter **)(this + 0x34);
    FUN_41b75dbe((QPainterPath *)&local_90,(QVectorPath *)&local_64);
    QPainter::strokePath(pQVar15,(QPainterPath *)&local_90,this_00);
    QPainterPath::~QPainterPath((QPainterPath *)&local_90);
    QVectorPath::~QVectorPath((QVectorPath *)&local_64);
LAB_41ba80f0:
    QPen::~QPen(this_00);
    break;
  case (QPaintBufferCommand)0x12:
    QPainter::drawConvexPolygon
              (*(QPainter **)(this + 0x34),
               (QPointF *)
               (*(int *)(*(int *)(this + 4) + 8) +
               *(int *)(*(int *)(*(int *)(this + 4) + 8) + 0xc) + *(int *)(param_1 + 4) * 4),
               *(uint *)param_1 >> 8);
    break;
  case (QPaintBufferCommand)0x13:
    QPainter::drawConvexPolygon
              (*(QPainter **)(this + 0x34),
               (QPoint *)
               (*(int *)(*(int *)(this + 4) + 4) +
               *(int *)(*(int *)(*(int *)(this + 4) + 4) + 0xc) + *(int *)(param_1 + 4) * 4),
               *(uint *)param_1 >> 8);
    break;
  case (QPaintBufferCommand)0x14:
    QPainter::drawEllipse(*(QRectF **)(this + 0x34));
    break;
  case (QPaintBufferCommand)0x15:
    QPainter::drawEllipse(*(QRect **)(this + 0x34));
    break;
  case (QPaintBufferCommand)0x16:
    QPainter::drawLines(*(QPainter **)(this + 0x34),
                        (QLineF *)
                        (*(int *)(*(int *)(this + 4) + 8) +
                        *(int *)(*(int *)(*(int *)(this + 4) + 8) + 0xc) + *(int *)(param_1 + 4) * 4
                        ),*(uint *)param_1 >> 8);
    break;
  case (QPaintBufferCommand)0x17:
    QPainter::drawLines(*(QPainter **)(this + 0x34),
                        (QLine *)(*(int *)(*(int *)(this + 4) + 4) +
                                 *(int *)(*(int *)(*(int *)(this + 4) + 4) + 0xc) +
                                 *(int *)(param_1 + 4) * 4),*(uint *)param_1 >> 8);
    break;
  case (QPaintBufferCommand)0x19:
    QPainter::drawPoints
              (*(QPainter **)(this + 0x34),
               (QPointF *)
               (*(int *)(*(int *)(this + 4) + 8) +
               *(int *)(*(int *)(*(int *)(this + 4) + 8) + 0xc) + *(int *)(param_1 + 4) * 4),
               *(uint *)param_1 >> 8);
    break;
  case (QPaintBufferCommand)0x1a:
    QPainter::drawPoints
              (*(QPainter **)(this + 0x34),
               (QPoint *)
               (*(int *)(*(int *)(this + 4) + 4) +
               *(int *)(*(int *)(*(int *)(this + 4) + 4) + 0xc) + *(int *)(param_1 + 4) * 4),
               *(uint *)param_1 >> 8);
    break;
  case (QPaintBufferCommand)0x1b:
    QPainter::drawPolygon
              (*(QPainter **)(this + 0x34),
               *(int *)(*(int *)(this + 4) + 8) +
               *(int *)(*(int *)(*(int *)(this + 4) + 8) + 0xc) + *(int *)(param_1 + 4) * 4,
               *(uint *)param_1 >> 8,*(int *)(param_1 + 0xc) != 0);
    break;
  case (QPaintBufferCommand)0x1c:
    QPainter::drawPolygon
              (*(QPainter **)(this + 0x34),
               *(int *)(*(int *)(this + 4) + 4) +
               *(int *)(*(int *)(*(int *)(this + 4) + 4) + 0xc) + *(int *)(param_1 + 4) * 4,
               *(uint *)param_1 >> 8,*(int *)(param_1 + 0xc) != 0);
    break;
  case (QPaintBufferCommand)0x1d:
    QPainter::drawPolyline
              (*(QPainter **)(this + 0x34),
               (QPointF *)
               (*(int *)(*(int *)(this + 4) + 8) +
               *(int *)(*(int *)(*(int *)(this + 4) + 8) + 0xc) + *(int *)(param_1 + 4) * 4),
               *(uint *)param_1 >> 8);
    break;
  case (QPaintBufferCommand)0x1e:
    QPainter::drawPolyline
              (*(QPainter **)(this + 0x34),
               (QPoint *)
               (*(int *)(*(int *)(this + 4) + 4) +
               *(int *)(*(int *)(*(int *)(this + 4) + 4) + 0xc) + *(int *)(param_1 + 4) * 4),
               *(uint *)param_1 >> 8);
    break;
  case (QPaintBufferCommand)0x1f:
    QPainter::drawRects(*(QPainter **)(this + 0x34),
                        (QRectF *)
                        (*(int *)(*(int *)(this + 4) + 8) +
                        *(int *)(*(int *)(*(int *)(this + 4) + 8) + 0xc) + *(int *)(param_1 + 4) * 4
                        ),*(uint *)param_1 >> 8);
    break;
  case (QPaintBufferCommand)0x20:
    QPainter::drawRects(*(QPainter **)(this + 0x34),
                        (QRect *)(*(int *)(*(int *)(this + 4) + 4) +
                                 *(int *)(*(int *)(*(int *)(this + 4) + 4) + 0xc) +
                                 *(int *)(param_1 + 4) * 4),*(uint *)param_1 >> 8);
    break;
  case (QPaintBufferCommand)0x21:
    this_01 = (QBrush *)&local_64;
    FUN_41b25742(this_01,*(int *)(*(int *)(this + 4) + 0xc) +
                         *(int *)(*(int *)(*(int *)(this + 4) + 0xc) + 0xc) +
                         *(int *)(param_1 + 0xc) * 0x10);
    QPainter::fillRect(*(QPainter **)(this + 0x34),
                       (QRectF *)
                       (*(int *)(*(int *)(this + 4) + 8) +
                       *(int *)(*(int *)(*(int *)(this + 4) + 8) + 0xc) + *(int *)(param_1 + 4) * 4)
                       ,this_01);
LAB_41ba8116:
    QBrush::~QBrush(this_01);
    break;
  case (QPaintBufferCommand)0x22:
    FUN_41b257e2((QColor *)&local_64,
                 *(int *)(*(int *)(this + 4) + 0xc) +
                 *(int *)(*(int *)(*(int *)(this + 4) + 0xc) + 0xc) + *(int *)(param_1 + 0xc) * 0x10
                );
    QPainter::fillRect(*(QPainter **)(this + 0x34),
                       (QRectF *)
                       (*(int *)(*(int *)(this + 4) + 8) +
                       *(int *)(*(int *)(*(int *)(this + 4) + 8) + 0xc) + *(int *)(param_1 + 4) * 4)
                       ,(QColor *)&local_64);
    break;
  case (QPaintBufferCommand)0x23:
    iVar16 = *(int *)(*(int *)(this + 4) + 8);
    iVar13 = *(int *)(*(int *)(this + 4) + 0xc);
    puVar11 = (undefined4 *)(*(int *)(iVar16 + 0xc) + iVar16 + *(int *)(param_1 + 0xc) * 4);
    local_90 = (QFontPrivate *)*puVar11;
    local_8c = puVar11[1];
    ppQVar8 = &local_a8;
    FUN_41b252ec(ppQVar8,iVar13 + *(int *)(iVar13 + 0xc) + *(int *)(param_1 + 4) * 0x10);
    uVar5 = FUN_41b4caa6(ppQVar8,0);
    FUN_41bab42a((QFont *)&local_64,uVar5);
    uVar5 = FUN_41b4caa6(ppQVar8,1);
    FUN_41bab47c((QString *)&local_a0,uVar5);
    QPainter::setFont(*(QFont **)(this + 0x34));
    QPainter::drawText(*(QPainter **)(this + 0x34),(QPointF *)&local_90,(QString *)&local_a0);
    FUN_41ad6ade((QString *)&local_a0);
    QFont::~QFont((QFont *)&local_64);
    goto LAB_41ba8874;
  case (QPaintBufferCommand)0x24:
    iVar13 = *(int *)(*(int *)(this + 4) + 8);
    puVar11 = (undefined4 *)(*(int *)(iVar13 + 0xc) + iVar13 + *(int *)(param_1 + 0xc) * 4);
    iVar13 = *(int *)(*(int *)(this + 4) + 0xc);
    fVar20 = (float)puVar11[1];
    uVar5 = *puVar11;
    iVar13 = FUN_41baaf68(iVar13 + *(int *)(iVar13 + 0xc) + *(int *)(param_1 + 4) * 0x10);
    QTextItem::text();
    QTextItem::font();
    QFont::setUnderline((QFont *)&local_a8,false);
    QFont::setStrikeOut((QFont *)&local_a8,false);
    QFont::setOverline((QFont *)&local_a8,false);
    if (*(char *)(iVar13 + 0x10) == '\0') {
      fVar19 = 0.0;
    }
    else {
      fVar19 = (float)VectorSignedFixedToFloat(*(undefined4 *)(iVar13 + 8),0x20,6);
    }
    iVar13 = *(int *)(local_a8 + 0x30);
    uVar12 = qt_defaultDpiY();
    fVar21 = (float)VectorSignedToFloat(iVar13,(byte)(in_fpscr >> 0x16) & 3);
    fVar18 = (float)VectorSignedToFloat(uVar12,(byte)(in_fpscr >> 0x16) & 3);
    fVar21 = fVar21 / fVar18;
    in_fpscr = in_fpscr & 0xfffffff;
    if (fVar21 != 1.0) {
      QFont::QFont((QFont *)&local_a0,(QFont *)&local_a8);
      QPaintDevice::QPaintDevice((QPaintDevice *)&local_64);
      local_64._0_4_ = &PTR_FUN_41baa198_1_41bf2cd0;
      local_58 = qt_defaultDpiX();
      local_54 = qt_defaultDpiY();
      uVar12 = qt_defaultDpiX();
      fVar18 = (float)VectorSignedToFloat(uVar12,(byte)(in_fpscr >> 0x16) & 3);
      local_58 = FUN_41ad8038(fVar18 * fVar21);
      uVar12 = qt_defaultDpiY();
      fVar18 = (float)VectorSignedToFloat(uVar12,(byte)(in_fpscr >> 0x16) & 3);
      local_54 = FUN_41ad8038(fVar18 * fVar21);
      QFont::QFont((QFont *)&local_90,(QFont *)&local_a0,(QPaintDevice *)&local_64);
      uVar12 = local_8c;
      pQVar3 = local_90;
      local_90 = local_a8;
      local_a8 = pQVar3;
      local_8c = local_a4;
      local_a4 = uVar12;
      QFont::~QFont((QFont *)&local_90);
      FUN_41baa198((QPaintDevice *)&local_64);
      QFont::~QFont((QFont *)&local_a0);
    }
    uVar10 = in_fpscr & 0xfffffff | (uint)(fVar19 < 0.0) << 0x1f | (uint)(fVar19 == 0.0) << 0x1e;
    uVar7 = uVar10 | (uint)NAN(fVar19) << 0x1c;
    bVar2 = (byte)(uVar10 >> 0x18);
    if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(uVar7 >> 0x1c) & 1)) {
      fVar19 = 1.0;
      uVar12 = 0x20300;
    }
    else {
      uVar12 = 0x30308;
    }
    QFontMetrics::QFontMetrics((QFontMetrics *)&local_90,(QFont *)&local_a8);
    uVar9 = QFontMetrics::ascent((QFontMetrics *)&local_90);
    local_64._4_4_ = (float)VectorSignedToFloat(uVar9,(byte)(uVar7 >> 0x16) & 3);
    local_64._4_4_ = fVar20 - local_64._4_4_;
    local_58 = 0x3f800000;
    local_64._0_4_ = (undefined **)uVar5;
    local_5c = fVar19;
    FUN_41b8a270((QFont *)&local_a8,(QPaintDevice *)&local_64,uVar12,0,&local_ac,0,0,0,0,
                 *(undefined4 *)(this + 0x34));
    QFontMetrics::~QFontMetrics((QFontMetrics *)&local_90);
    QFont::~QFont((QFont *)&local_a8);
    FUN_41ad6ade(&local_ac);
    break;
  case (QPaintBufferCommand)0x25:
    this_03 = (QImage *)&local_64;
    FUN_41ae83a4(this_03,*(int *)(*(int *)(this + 4) + 0xc) +
                         *(int *)(*(int *)(*(int *)(this + 4) + 0xc) + 0xc) +
                         *(int *)(param_1 + 4) * 0x10);
    puVar11 = (undefined4 *)
              (*(int *)(*(int *)(this + 4) + 8) + *(int *)(*(int *)(*(int *)(this + 4) + 8) + 0xc) +
              *(int *)(param_1 + 0xc) * 4);
    local_90 = (QFontPrivate *)*puVar11;
    local_8c = puVar11[1];
    QPainter::drawImage(*(QPainter **)(this + 0x34),(QPointF *)&local_90,this_03);
    goto LAB_41ba856a;
  case (QPaintBufferCommand)0x26:
    this_03 = (QImage *)&local_a0;
    FUN_41ae83a4(this_03,*(int *)(*(int *)(this + 4) + 0xc) +
                         *(int *)(*(int *)(*(int *)(this + 4) + 0xc) + 0xc) +
                         *(int *)(param_1 + 4) * 0x10);
    puVar11 = (undefined4 *)
              (*(int *)(*(int *)(*(int *)(this + 4) + 8) + 0xc) + *(int *)(*(int *)(this + 4) + 8) +
              *(int *)(param_1 + 0xc) * 4);
    local_8c = puVar11[1];
    local_88 = puVar11[2];
    local_84 = puVar11[3];
    local_90 = (QFontPrivate *)*puVar11;
    local_64._0_4_ = (undefined **)puVar11[4];
    local_64._4_4_ = (float)puVar11[5];
    local_5c = (float)puVar11[6];
    local_58 = puVar11[7];
    QPainter::drawImage(*(QPainter **)(this + 0x34),&local_90,this_03,&local_64,0);
LAB_41ba856a:
    QImage::~QImage(this_03);
    break;
  case (QPaintBufferCommand)0x27:
    FUN_41bab686((QPixmap *)&local_64,
                 *(int *)(*(int *)(this + 4) + 0xc) +
                 *(int *)(*(int *)(*(int *)(this + 4) + 0xc) + 0xc) + *(int *)(param_1 + 4) * 0x10);
    puVar11 = (undefined4 *)
              (*(int *)(*(int *)(this + 4) + 8) + *(int *)(*(int *)(*(int *)(this + 4) + 8) + 0xc) +
              *(int *)(param_1 + 0xc) * 4);
    local_90 = (QFontPrivate *)*puVar11;
    local_8c = puVar11[1];
    QPainter::drawPixmap(*(QPainter **)(this + 0x34),(QPointF *)&local_90,(QPixmap *)&local_64);
    goto LAB_41ba848c;
  case (QPaintBufferCommand)0x28:
    FUN_41bab686((QPixmap *)&local_64,
                 *(int *)(*(int *)(this + 4) + 0xc) +
                 *(int *)(*(int *)(*(int *)(this + 4) + 0xc) + 0xc) + *(int *)(param_1 + 4) * 0x10);
    puVar11 = (undefined4 *)
              (*(int *)(*(int *)(*(int *)(this + 4) + 8) + 0xc) + *(int *)(*(int *)(this + 4) + 8) +
              *(int *)(param_1 + 0xc) * 4);
    local_9c = puVar11[1];
    local_98 = puVar11[2];
    local_94 = puVar11[3];
    local_a0 = *puVar11;
    local_90 = (QFontPrivate *)puVar11[4];
    local_8c = puVar11[5];
    local_88 = puVar11[6];
    local_84 = puVar11[7];
    QPainter::drawPixmap
              (*(QPainter **)(this + 0x34),(QRectF *)&local_a0,(QPixmap *)&local_64,
               (QRectF *)&local_90);
    goto LAB_41ba848c;
  case (QPaintBufferCommand)0x29:
    FUN_41bab686((QPixmap *)&local_64,
                 *(int *)(*(int *)(this + 4) + 0xc) +
                 *(int *)(*(int *)(*(int *)(this + 4) + 0xc) + 0xc) + *(int *)(param_1 + 4) * 0x10);
    puVar11 = (undefined4 *)
              (*(int *)(*(int *)(*(int *)(this + 4) + 8) + 0xc) + *(int *)(*(int *)(this + 4) + 8) +
              *(int *)(param_1 + 0xc) * 4);
    local_90 = (QFontPrivate *)*puVar11;
    local_8c = puVar11[1];
    local_88 = puVar11[2];
    local_84 = puVar11[3];
    local_a0 = puVar11[4];
    local_9c = puVar11[5];
    QPainter::drawTiledPixmap
              (*(QPainter **)(this + 0x34),(QRectF *)&local_90,(QPixmap *)&local_64,
               (QPointF *)&local_a0);
LAB_41ba848c:
    QPixmap::~QPixmap((QPixmap *)&local_64);
    break;
  case (QPaintBufferCommand)0x2a:
    FUN_41bab3da((QRegion *)&local_64,
                 *(int *)(*(int *)(this + 4) + 0xc) +
                 *(int *)(*(int *)(*(int *)(this + 4) + 0xc) + 0xc) + *(int *)(param_1 + 4) * 0x10);
    this_02 = (QPaintEngine *)QPainter::paintEngine(*(QPainter **)(this + 0x34));
    QPaintEngine::setSystemClip(this_02,(QRegion *)&local_64);
    iVar13 = QPainter::paintEngine(*(QPainter **)(this + 0x34));
    (**(code **)(**(int **)(iVar13 + 0x10) + 8))();
LAB_41ba86d0:
    QRegion::~QRegion((QRegion *)&local_64);
    break;
  case (QPaintBufferCommand)0x2b:
    puVar11 = (undefined4 *)
              (*(int *)(*(int *)(this + 4) + 8) + *(int *)(param_1 + 0xc) * 4 +
              *(int *)(*(int *)(*(int *)(this + 4) + 8) + 0xc));
    local_64._0_4_ = (undefined **)*puVar11;
    local_64._4_4_ = (float)puVar11[1];
    QPainter::translate(*(QPainter **)(this + 0x34),(QPointF *)&local_64);
    break;
  case (QPaintBufferCommand)0x2c:
    ppQVar8 = &local_b4;
    iVar13 = 0;
    FUN_41b252ec(ppQVar8,*(int *)(*(int *)(this + 4) + 0xc) +
                         *(int *)(*(int *)(*(int *)(this + 4) + 0xc) + 0xc) +
                         *(int *)(param_1 + 4) * 0x10);
    uVar5 = FUN_41b4caa6(ppQVar8,0);
    FUN_41bab42a((QFont *)&local_90,uVar5);
    local_b0 = (QArrayData *)&QArrayData::shared_null;
    local_ac = (QArrayData *)&QArrayData::shared_null;
    while (iVar13 < ((*(int *)(local_b4 + 0xc) - *(int *)(local_b4 + 8)) + -1) / 2) {
      iVar16 = iVar13 * 2;
      pbVar6 = (bool *)FUN_41b4caa6(ppQVar8,iVar16 + 1);
      uVar5 = ::QVariant::toUInt(pbVar6);
      uVar10 = *(uint *)(local_b0 + 8) & 0x7fffffff;
      uVar7 = *(uint *)(local_b0 + 4) + 1;
      if (*(uint *)local_b0 < 2) {
        if (uVar10 < uVar7) {
          uVar12 = 8;
          goto LAB_41ba87bc;
        }
      }
      else {
        if (uVar10 < uVar7) {
          uVar12 = 8;
        }
        else {
          uVar12 = 0;
        }
LAB_41ba87bc:
        if (uVar10 < uVar7) {
          uVar10 = uVar7;
        }
        FUN_41af5430(&local_b0,*(uint *)(local_b0 + 4),uVar10,uVar12);
      }
      iVar13 = iVar13 + 1;
      *(undefined4 *)(local_b0 + *(uint *)(local_b0 + 0xc) + *(uint *)(local_b0 + 4) * 4) = uVar5;
      *(uint *)(local_b0 + 4) = *(uint *)(local_b0 + 4) + 1;
      FUN_41b4caa6(ppQVar8,iVar16 + 2);
      uVar17 = ::QVariant::toPointF();
      uVar7 = *(uint *)(local_ac + 4) + 1;
      uVar10 = *(uint *)(local_ac + 8) & 0x7fffffff;
      local_64 = uVar17;
      if (*(uint *)local_ac < 2) {
        if (uVar10 < uVar7) {
          uVar5 = 8;
          goto LAB_41ba87d6;
        }
      }
      else {
        if (uVar10 < uVar7) {
          uVar5 = 8;
        }
        else {
          uVar5 = 0;
        }
LAB_41ba87d6:
        if (uVar10 < uVar7) {
          uVar10 = uVar7;
        }
        FUN_41b22b20(&local_ac,*(uint *)(local_ac + 4),uVar10,uVar5);
      }
      uVar10 = *(uint *)(local_ac + 4);
      *(undefined8 *)(local_ac + *(uint *)(local_ac + 0xc) + uVar10 * 8) = uVar17;
      *(uint *)(local_ac + 4) = uVar10 + 1;
    }
    QPainter::setFont(*(QFont **)(this + 0x34));
    QRawFont::QRawFont((QRawFont *)&local_a8);
    iVar13 = QFontPrivate::engineForScript(local_90,2);
    *(int *)local_a8 = iVar13;
    FUN_41ade9bc(iVar13 + 8);
    QGlyphRun::QGlyphRun((QGlyphRun *)&local_a0);
    QGlyphRun::setRawFont((QGlyphRun *)&local_a0,(QRawFont *)&local_a8);
    QGlyphRun::setGlyphIndexes((QVector *)&local_a0);
    QGlyphRun::setPositions((QVector *)&local_a0);
    local_64._0_4_ = (undefined **)0x0;
    local_64._4_4_ = 0.0;
    QPainter::drawGlyphRun(*(QPainter **)(this + 0x34),(QPointF *)&local_64,(QGlyphRun *)&local_a0);
    QGlyphRun::~QGlyphRun((QGlyphRun *)&local_a0);
    QRawFont::~QRawFont((QRawFont *)&local_a8);
    iVar13 = FUN_41ad6ab4(local_ac);
    if (iVar13 == 0) {
      QArrayData::deallocate(local_ac,8,4);
    }
    iVar13 = FUN_41ad6ab4(local_b0);
    if (iVar13 == 0) {
      QArrayData::deallocate(local_b0,4,4);
    }
    QFont::~QFont((QFont *)&local_90);
LAB_41ba8874:
    FUN_41b24ebc(ppQVar8);
  }
  return;
}
