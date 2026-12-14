// 功能：实现 qt_draw_helper：处理相关业务逻辑；调用 QPainterPath::isEmpty、FUN_41b88cc2、FUN_41b8ae30、QTransform::map、QPainterPath::boundingRect，操作全局量 LAB_41b8b056、LAB_41b8b3f2，根据条件分支处理，包含循环遍历。
// 名称：qt_draw_helper
// 地址：0x41b8b476
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* qt_draw_helper(QPainterPrivate*, QPainterPath const&, QPainterPrivate::DrawOperation) */

void qt_draw_helper(undefined4 *param_1,QPainterPath *param_2,uint param_3)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  QPainter *this;
  int *piVar9;
  QTransform *this_00;
  code *pcVar10;
  uint in_fpscr;
  float fVar11;
  float extraout_s1;
  undefined4 extraout_s1_00;
  float extraout_s1_01;
  float extraout_s1_02;
  undefined4 extraout_s1_03;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  undefined4 extraout_s2_03;
  float extraout_s2_04;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  undefined4 extraout_s3_03;
  float extraout_s3_04;
  int iStack_130;
  int iStack_12c;
  int iStack_128;
  int iStack_124;
  QPainterPath aQStack_120 [4];
  QPainterPath aQStack_11c [4];
  float fStack_118;
  float fStack_114;
  float fStack_110;
  float fStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  float fStack_100;
  float fStack_fc;
  int iStack_f8;
  int iStack_f4;
  int iStack_f0;
  int iStack_ec;
  float fStack_e8;
  float fStack_e0;
  float fStack_dc;
  int aiStack_d8 [2];
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  QRectF aQStack_c8 [16];
  float fStack_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  undefined4 uStack_94;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;

  iVar3 = QPainterPath::isEmpty(param_2);
  if (iVar3 != 0) {
    return;
  }
  uVar6 = *(uint *)(param_1[2] + 0xfc);
  if (param_1[0x18] == 0) {
    if ((int)(uVar6 << 0xf) < 0) {
      uVar8 = ((*(uint *)(param_1[0x16] + 8) ^ 2) & 3) >> 1;
    }
    else {
      uVar8 = 0;
    }
  }
  else {
    uVar8 = 1;
  }
  if ((uVar6 & 0xeffeffff) == 0) {
    if (uVar8 == 0) {
      FUN_41b88cc2(param_1,param_2,param_3);
      return;
    }
  }
  else if ((int)(uVar6 << 1) < 0) {
    FUN_41b8ae30(param_1,param_2,param_3);
    return;
  }
  this = (QPainter *)*param_1;
  QTransform::map(aQStack_120);
  fStack_118 = (float)QPainterPath::boundingRect(aQStack_120);
  uStack_104 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_100 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_fc = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_108 = 0;
  fStack_114 = extraout_s1;
  fStack_110 = extraout_s2;
  fStack_10c = extraout_s3;
  if (((param_3 & 1) == 0) || (iVar3 = QPen::style((QPen *)(param_1[2] + 0x20)), iVar3 == 0)) {
    fStack_b8 = 0.0;
    bVar2 = false;
  }
  else {
    fVar11 = (float)QPen::widthF((QPen *)(param_1[2] + 0x20));
    in_fpscr = in_fpscr & 0xfffffff;
    if (fVar11 != 0.0) {
      iVar3 = QTransform::type((QTransform *)(param_1[2] + 0x6c));
      if (iVar3 < 3) {
        bVar2 = true;
        fStack_b8 = fVar11 * *(float *)(param_1[2] + 0x6c) * 0.5;
        fStack_ac = fVar11 * *(float *)(param_1[2] + 0x78) * 0.5;
        uVar6 = in_fpscr & 0xfffffff | (uint)(fStack_ac < 0.0) << 0x1f;
        in_fpscr = uVar6 | (uint)NAN(fStack_ac) << 0x1c;
        if (NAN(fStack_b8)) {
          fStack_b8 = -fStack_b8;
        }
        if ((byte)(uVar6 >> 0x1f) != ((byte)(in_fpscr >> 0x1c) & 1)) {
          fStack_ac = -fStack_ac;
        }
      }
      else {
        QPainterPathStroker::QPainterPathStroker((QPainterPathStroker *)&fStack_98);
        bVar2 = true;
        QPainterPathStroker::setWidth((QPainterPathStroker *)&fStack_98,fVar11);
        uVar4 = QPen::joinStyle((QPen *)(param_1[2] + 0x20));
        QPainterPathStroker::setJoinStyle((QPainterPathStroker *)&fStack_98,uVar4);
        uVar4 = QPen::capStyle((QPen *)(param_1[2] + 0x20));
        QPainterPathStroker::setCapStyle((QPainterPathStroker *)&fStack_98,uVar4);
        QPainterPathStroker::createStroke((QPainterPath *)&fStack_88);
        QTransform::map((QPainterPath *)&fStack_5c);
        uStack_108 = QPainterPath::boundingRect((QPainterPath *)&fStack_5c);
        uStack_104 = extraout_s1_00;
        fStack_100 = extraout_s2_00;
        fStack_fc = extraout_s3_00;
        QPainterPath::~QPainterPath((QPainterPath *)&fStack_5c);
        QPainterPath::~QPainterPath((QPainterPath *)&fStack_88);
        QPainterPathStroker::~QPainterPathStroker((QPainterPathStroker *)&fStack_98);
        fStack_ac = 0.0;
        fStack_b8 = 0.0;
      }
      goto LAB_41b8b056;
    }
    fStack_b8 = 1.0;
    bVar2 = true;
  }
  fStack_ac = fStack_b8;
LAB_41b8b056:
  uVar6 = in_fpscr & 0xfffffff | (uint)(fStack_100 == 0.0) << 0x1e;
  uVar8 = uVar6 | (uint)(0.0 <= fStack_100) << 0x1d;
  iStack_f8 = 0;
  iStack_f4 = 0;
  iStack_f0 = 0xffffffff;
  iStack_ec = 0xffffffff;
  if ((!(bool)((byte)(uVar8 >> 0x1d) & 1) || SUB41(uVar6 >> 0x1e,0)) ||
     (uVar6 = in_fpscr & 0xfffffff | (uint)(fStack_fc == 0.0) << 0x1e,
     uVar8 = uVar6 | (uint)(0.0 <= fStack_fc) << 0x1d,
     !(bool)((byte)(uVar8 >> 0x1d) & 1) || SUB41(uVar6 >> 0x1e,0))) {
    fStack_b4 = fStack_114 - fStack_ac;
    fStack_ac = fStack_ac + fStack_10c + fStack_ac;
    fStack_b0 = fStack_b8 + fStack_110 + fStack_b8;
    fStack_b8 = fStack_118 - fStack_b8;
    uVar4 = FUN_41b70f0e(param_1[0x13]);
    uVar5 = FUN_41b70f16(param_1[0x13]);
    fStack_90 = (float)VectorSignedToFloat(uVar4,(byte)(uVar8 >> 0x16) & 3);
    fStack_98 = 0.0;
    uStack_94 = 0;
    fStack_8c = (float)VectorSignedToFloat(uVar5,(byte)(uVar8 >> 0x16) & 3);
    fStack_a8 = (float)QRectF::operator&((QRectF *)&fStack_b8,(QRectF *)&fStack_98);
    fStack_a0 = extraout_s2_02;
    fStack_9c = extraout_s3_02;
    fStack_5c = fStack_a8;
    fStack_58 = extraout_s1_02;
    fStack_54 = extraout_s2_02;
    fStack_50 = extraout_s3_02;
  }
  else {
    uVar4 = FUN_41b70f0e(param_1[0x13]);
    uVar5 = FUN_41b70f16(param_1[0x13]);
    fStack_90 = (float)VectorSignedToFloat(uVar4,(byte)(uVar8 >> 0x16) & 3);
    fStack_98 = 0.0;
    uStack_94 = 0;
    fStack_8c = (float)VectorSignedToFloat(uVar5,(byte)(uVar8 >> 0x16) & 3);
    fStack_b8 = (float)QRectF::operator&((QRectF *)&uStack_108,(QRectF *)&fStack_98);
    fStack_b4 = extraout_s1_01;
    fStack_b0 = extraout_s2_01;
    fStack_ac = extraout_s3_01;
    fStack_5c = fStack_b8;
    fStack_58 = extraout_s1_01;
    fStack_54 = extraout_s2_01;
    fStack_50 = extraout_s3_01;
  }
  fStack_88 = fStack_5c;
  fStack_84 = fStack_58;
  fStack_80 = fStack_54;
  fStack_7c = fStack_50;
  QRectF::toAlignedRect();
  iStack_f8 = iStack_130;
  iStack_f4 = iStack_12c;
  iStack_f0 = iStack_128;
  iStack_ec = iStack_124;
  iVar3 = QPainter::hasClipping(this);
  if (iVar3 != 0) {
    for (iVar3 = 0; iVar7 = *(int *)(param_1[2] + 0x3c),
        iVar3 < *(int *)(iVar7 + 0xc) - *(int *)(iVar7 + 8); iVar3 = iVar3 + 1) {
      iVar7 = FUN_41b8ee32(param_1[2] + 0x3c,iVar3);
      iVar7 = QTransform::type((QTransform *)(iVar7 + 4));
      if (iVar7 == 0x10) goto LAB_41b8b3f2;
    }
    this_00 = (QTransform *)(param_1 + 5);
    bVar1 = *(byte *)(param_1 + 0x10);
    FUN_41aee078((QTransform *)&fStack_88,this_00);
    *(byte *)(param_1 + 0x10) = *(byte *)(param_1 + 0x10) | 1;
    QTransform::QTransform((QTransform *)&fStack_5c);
    QTransform::operator=(this_00,(QTransform *)&fStack_5c);
    QPainter::clipPath();
    aiStack_d8[0] = QPainterPath::boundingRect(aQStack_11c);
    uStack_d0 = extraout_s2_03;
    uStack_cc = extraout_s3_03;
    FUN_41afc2d0(aQStack_c8,&iStack_f8);
    fStack_e8 = (float)QRectF::operator&((QRectF *)aiStack_d8,aQStack_c8);
    fStack_e0 = extraout_s2_04;
    fStack_dc = extraout_s3_04;
    fStack_98 = fStack_e8;
    uStack_94 = extraout_s1_03;
    fStack_90 = extraout_s2_04;
    fStack_8c = extraout_s3_04;
    fStack_5c = fStack_e8;
    fStack_54 = extraout_s2_04;
    fStack_50 = extraout_s3_04;
    QRectF::toAlignedRect();
    iStack_f8 = iStack_130;
    iStack_f4 = iStack_12c;
    iStack_f0 = iStack_128;
    iStack_ec = iStack_124;
    *(byte *)(param_1 + 0x10) = *(byte *)(param_1 + 0x10) & 0xfe | bVar1 & 1;
    QTransform::operator=(this_00,(QTransform *)&fStack_88);
    QPainterPath::~QPainterPath(aQStack_11c);
  }
LAB_41b8b3f2:
  if ((-1 < iStack_f0 - iStack_f8) && (-1 < iStack_ec - iStack_f4)) {
    QImage::QImage((QImage *)aQStack_c8,(iStack_f0 - iStack_f8) + 1,(iStack_ec - iStack_f4) + 1,6);
    QImage::fill((uint)aQStack_c8);
    QPainter::QPainter((QPainter *)aiStack_d8,(QPaintDevice *)aQStack_c8);
    *(undefined4 *)(aiStack_d8[0] + 0x54) = param_1[0x15];
    QPainter::setOpacity(*(float *)(param_1[2] + 0xe4));
    VectorSignedToFloat(-iStack_f4,(byte)(uVar8 >> 0x16) & 3);
    uVar4 = VectorSignedToFloat(-iStack_f8,(byte)(uVar8 >> 0x16) & 3);
    FUN_41b8ee02(uVar4,(QPainter *)aiStack_d8);
    QPainter::setTransform((QTransform *)aiStack_d8,(bool)((char)param_1[2] + 'l'));
    if (bVar2) {
      QPen::QPen((QPen *)&fStack_5c,(QPen *)(param_1[2] + 0x20));
    }
    else {
      QPen::QPen((QPen *)&fStack_5c,0);
    }
    QPainter::setPen((QPainter *)aiStack_d8,(QPen *)&fStack_5c);
    QPen::~QPen((QPen *)&fStack_5c);
    if ((param_3 & 2) == 0) {
      QBrush::QBrush((QBrush *)&fStack_5c);
    }
    else {
      QBrush::QBrush((QBrush *)&fStack_5c,(QBrush *)(param_1[2] + 0x24));
    }
    QPainter::setBrush((QPainter *)aiStack_d8,(QBrush *)&fStack_5c);
    QBrush::~QBrush((QBrush *)&fStack_5c);
    QPainter::setBackground((QPainter *)aiStack_d8,(QBrush *)(param_1[2] + 0x28));
    QPainter::setBackgroundMode((QPainter *)aiStack_d8,*(undefined4 *)(param_1[2] + 0xec));
    QPainter::setBrushOrigin((QPainter *)aiStack_d8,(QPointF *)(param_1[2] + 8));
    QPainter::setRenderHint((QPainter *)aiStack_d8,1,*(uint *)(param_1[2] + 0x38) & 1);
    QPainter::setRenderHint((QPainter *)aiStack_d8,4,(*(uint *)(param_1[2] + 0x38) & 7) >> 2);
    QPainter::drawPath((QPainter *)aiStack_d8,param_2);
    QPainter::end((QPainter *)aiStack_d8);
    QPainter::save(this);
    iVar3 = param_1[2];
    QTransform::QTransform((QTransform *)&fStack_5c);
    QTransform::operator=((QTransform *)(iVar3 + 0x6c),(QTransform *)&fStack_5c);
    if ((int *)param_1[0x18] == (int *)0x0) {
      *(uint *)(param_1[2] + 4) = *(uint *)(param_1[2] + 4) | 0x40;
      FUN_41b88ca8(param_1);
    }
    else {
      (**(code **)(*(int *)param_1[0x18] + 0x94))();
    }
    piVar9 = (int *)param_1[0x16];
    pcVar10 = *(code **)(*piVar9 + 0x4c);
    FUN_41afc2d0((QPen *)&fStack_5c,&iStack_f8);
    fStack_88 = 0.0;
    fStack_84 = 0.0;
    fStack_80 = (float)VectorSignedToFloat((iStack_f0 - iStack_f8) + 1,(byte)(uVar8 >> 0x16) & 3);
    fStack_7c = (float)VectorSignedToFloat((iStack_ec - iStack_f4) + 1,(byte)(uVar8 >> 0x16) & 3);
    (*pcVar10)(piVar9,(QPen *)&fStack_5c,(QImage *)aQStack_c8,&fStack_88,0x14);
    QPainter::restore(this);
    QPainter::~QPainter((QPainter *)aiStack_d8);
    QImage::~QImage((QImage *)aQStack_c8);
  }
  QPainterPath::~QPainterPath(aQStack_120);
  return;
}
