// 功能：实现 boundingRegion：处理相关业务逻辑；调用 QGraphicsItem::boundingRegion、boundingRegionGranularity、QTransform::mapRect、FUN_418910dc、QRegion::QRegion，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：boundingRegion
// 地址：0x4195eb48
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::boundingRegion(QTransform const&) const */

QTransform * QGraphicsItem::boundingRegion(QTransform *param_1)

{
  QGraphicsItem *in_r1;
  QRectF *in_r2;
  int iVar1;
  uint in_fpscr;
  float fVar2;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  float fVar3;
  float fVar4;
  QPainter aQStack_140 [4];
  QRegion aQStack_13c [4];
  int local_138;
  int iStack_134;
  undefined8 local_130;
  float local_128;
  float local_124;
  int local_120;
  int local_11c;
  int local_118;
  int local_114;
  QPaintDevice aQStack_110 [16];
  int local_100;
  int local_fc;
  int local_f8;
  int local_f4;
  int local_f0;
  int local_ec;
  int local_e8;
  int local_e4;
  int local_e0;
  int local_dc;
  int local_d8;
  int local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined8 local_b8;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;

  fVar2 = (float)boundingRegionGranularity(in_r1);
  (**(code **)(*(int *)in_r1 + 0xc))();
  local_b8._0_4_ = extraout_s0;
  local_b8._4_4_ = extraout_s1;
  local_b0 = extraout_s2;
  local_ac = extraout_s3;
  QTransform::mapRect(in_r2);
  local_8c = extraout_s0_00;
  local_88 = extraout_s1_00;
  local_84 = extraout_s2_00;
  local_80 = extraout_s3_00;
  FUN_418910dc(&local_120,(QPointF *)&local_8c);
  in_fpscr = in_fpscr & 0xfffffff;
  if (local_118 - local_120 == -1) {
    local_118 = local_118 + 1;
  }
  if (local_114 - local_11c == -1) {
    local_114 = local_114 + 1;
  }
  if (fVar2 == 0.0) {
    QRegion::QRegion((QRegion *)param_1,&local_120,0);
  }
  else {
    fVar3 = (float)VectorSignedToFloat((local_118 - local_120) + 1,(byte)(in_fpscr >> 0x16) & 3);
    fVar4 = (float)VectorSignedToFloat((local_114 - local_11c) + 1,(byte)(in_fpscr >> 0x16) & 3);
    local_138 = (int)(fVar3 * fVar2) + 2;
    if (local_138 < 1) {
      local_138 = 1;
    }
    iStack_134 = (int)(fVar4 * fVar2) + 2;
    if (iStack_134 < 1) {
      iStack_134 = 1;
    }
    QImage::QImage((QImage *)aQStack_110,&local_138,6);
    QImage::fill((uint)aQStack_110);
    QPainter::QPainter(aQStack_140,aQStack_110);
    QPainter::setRenderHints(aQStack_140,1);
    local_8c = 0;
    local_88 = 0;
    local_130 = QTransform::map((QPointF *)in_r2);
    local_124 = (float)VectorSignedToFloat(local_11c,(byte)(in_fpscr >> 0x16) & 3);
    local_124 = (float)((ulonglong)local_130 >> 0x20) - local_124;
    local_128 = (float)VectorSignedToFloat(local_120,(byte)(in_fpscr >> 0x16) & 3);
    local_128 = (float)local_130 - local_128;
    QPainter::scale(fVar2,fVar2);
    QPainter::translate((QPointF *)aQStack_140);
    local_8c = 0x3f800000;
    local_88 = 0x3f800000;
    QPainter::translate((QPointF *)aQStack_140);
    QPainter::setWorldTransform((QTransform *)aQStack_140,SUB41(in_r2,0));
    QTransform::inverted((bool *)&local_8c);
    local_d0 = 0;
    local_cc = 0;
    local_b8 = QTransform::map((QPointF *)&local_8c);
    QPainter::translate((QPointF *)aQStack_140);
    QStyleOptionGraphicsItem::QStyleOptionGraphicsItem((QStyleOptionGraphicsItem *)&local_8c);
    (**(code **)(*(int *)in_r1 + 0x28))();
    QPainter::end();
    QTransform::fromScale(1.0 / fVar2,1.0 / fVar2);
    QRegion::QRegion(aQStack_13c);
    QImage::createMaskFromColor((QImage *)&local_e0,aQStack_110,0);
    QBitmap::fromImage((QBitmap *)&local_d0,(QImage *)&local_e0,0);
    QImage::~QImage((QImage *)&local_e0);
    QRegion::QRegion((QRegion *)&local_f0,(QBitmap *)&local_d0);
    QRegion::rects();
    FUN_4188b2c8(&local_100,(QImage *)&local_e0);
    local_fc = 0;
    local_f8 = local_100 + *(int *)(local_100 + 0xc);
    local_f4 = local_100 + *(int *)(local_100 + 0xc) + *(int *)(local_100 + 4) * 0x10;
    FUN_4188ad1e((QImage *)&local_e0);
    QRegion::~QRegion((QRegion *)&local_f0);
    for (; (iVar1 = local_fc + 1, local_fc == 0 && (local_fc = 1, local_f8 != local_f4));
        local_f8 = local_f8 + 0x10) {
      do {
        QTransform::mapRect((QRect *)&local_e0);
        local_f0 = local_e0 + local_120 + -1 + -1;
        local_ec = local_11c + -1 + local_dc + -1;
        local_e4 = local_11c + -1 + local_d4 + 1;
        local_e8 = local_120 + -1 + local_d8 + 1;
        QRect::operator&((QRect *)&local_e0,(QRect *)&local_f0);
        QRegion::operator+=(aQStack_13c,(QRect *)&local_e0);
        local_fc = local_fc + -1;
      } while (local_fc != 0);
      local_fc = 0;
    }
    local_fc = iVar1;
    FUN_4188ad1e(&local_100);
    QRegion::QRegion((QRegion *)param_1,aQStack_13c);
    QBitmap::~QBitmap((QBitmap *)&local_d0);
    QRegion::~QRegion(aQStack_13c);
    QStyleOption::~QStyleOption((QStyleOption *)&local_8c);
    QPainter::~QPainter(aQStack_140);
    QImage::~QImage((QImage *)aQStack_110);
  }
  return param_1;
}
