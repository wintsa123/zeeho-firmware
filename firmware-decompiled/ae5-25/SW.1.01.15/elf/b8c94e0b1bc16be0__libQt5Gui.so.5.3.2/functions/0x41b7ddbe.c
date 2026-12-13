// 功能：QBlitterPaintEngine：绘制 TiledPixmap。
// 名称：drawTiledPixmap
// 地址：0x41b7ddbe
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBlitterPaintEngine::drawTiledPixmap(QRectF const&, QPixmap const&, QPointF const&) */

void __thiscall
QBlitterPaintEngine::drawTiledPixmap
          (QBlitterPaintEngine *this,QRectF *param_1,QPixmap *param_2,QPointF *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  QTransform *this_00;
  QSpanData *pQVar6;
  float extraout_s0;
  float fVar7;
  float extraout_s1;
  undefined8 uVar8;
  float extraout_s2;
  float extraout_s3;
  undefined8 uStack_b4;
  undefined8 uStack_ac;
  float fStack_a4;
  float fStack_a0;
  undefined8 uStack_9c;
  undefined8 uStack_94;
  QImage aQStack_8c [12];
  undefined4 uStack_80;
  float fStack_7c;
  float fStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;

  FUN_41b7e00a(*(undefined4 *)(this + 0x10));
  iVar4 = *(int *)(this + 0x10);
  iVar1 = FUN_41b7defe();
  QImage::QImage(aQStack_8c);
  iVar2 = QPixmap::handle(param_2);
  if (*(int *)(iVar2 + 0x20) == 0) {
    QImage::operator=(aQStack_8c,(QImage *)(iVar2 + 0x34));
  }
  else {
    QPixmap::toImage();
    uVar5 = uStack_50;
    uStack_50 = uStack_80;
    uStack_80 = uVar5;
    QImage::~QImage((QImage *)&uStack_5c);
  }
  iVar2 = QImage::depth(aQStack_8c);
  if (iVar2 == 1) {
    uVar5 = *(undefined4 *)(iVar4 + 0x120);
    QPen::color();
    FUN_41b82b14((QImage *)&uStack_5c,uVar5,aQStack_8c,&fStack_6c);
    uVar5 = uStack_50;
    uStack_50 = uStack_80;
    uStack_80 = uVar5;
    QImage::~QImage((QImage *)&uStack_5c);
  }
  this_00 = (QTransform *)(iVar1 + 0x6c);
  iVar2 = QTransform::type(this_00);
  if (iVar2 < 2) {
    uVar5 = FUN_41b7df06(iVar4);
    uVar3 = *(undefined4 *)(iVar1 + 0x21c);
    *(undefined4 *)(iVar4 + 0x1f0) = uVar5;
    uStack_5c = 0;
    uStack_58 = 0;
    uStack_54 = 0xffffffff;
    uStack_50 = 0xffffffff;
    FUN_41b804cc(iVar4 + 0x1b0,aQStack_8c,uVar3,1,(QImage *)&uStack_5c);
    if (*(int *)(iVar4 + 0x1b4) != 0) {
      fStack_7c = *(float *)param_1;
      fStack_78 = *(float *)(param_1 + 4);
      uStack_74 = *(undefined4 *)(param_1 + 8);
      uStack_70 = *(undefined4 *)(param_1 + 0xc);
      *(float *)(iVar4 + 0x1e8) = *(float *)param_3 - (*(float *)param_1 + *(float *)(iVar1 + 0x7c))
      ;
      *(float *)(iVar4 + 0x1ec) =
           *(float *)(param_3 + 4) - (*(float *)(param_1 + 4) + *(float *)(iVar1 + 0x80));
      fStack_7c = fStack_7c + *(float *)(iVar1 + 0x7c);
      fStack_78 = fStack_78 + *(float *)(iVar1 + 0x80);
      FUN_41b850b0(&fStack_6c,&fStack_7c);
      QRect::normalized();
      FUN_41b7f00c((QImage *)&uStack_5c,iVar4 + 0x1b0,iVar4);
    }
  }
  else {
    FUN_41aee078((QImage *)&uStack_5c,this_00);
    pQVar6 = (QSpanData *)(iVar4 + 0x230);
    QTransform::translate((QTransform *)&uStack_5c,*(float *)param_1,*(float *)(param_1 + 4));
    QTransform::translate((QTransform *)&uStack_5c,-*(float *)param_3,-*(float *)(param_3 + 4));
    uVar5 = FUN_41b7df06(iVar4);
    uVar3 = *(undefined4 *)(iVar1 + 0x21c);
    *(undefined4 *)(iVar4 + 0x270) = uVar5;
    fStack_6c = 0.0;
    fStack_68 = 0.0;
    fStack_64 = -NAN;
    fStack_60 = -NAN;
    FUN_41b804cc(pQVar6,aQStack_8c,uVar3,1,(QPainterPath *)&fStack_6c);
    if (*(int *)(iVar4 + 0x234) != 0) {
      FUN_41b802aa(pQVar6,(QImage *)&uStack_5c,(*(byte *)(iVar1 + 0x22c) & 0x1f) >> 4);
      FUN_41b851a8(this);
      if (((int)((uint)*(byte *)(iVar1 + 0x22d) << 0x1f) < 0) ||
         (iVar2 = QTransform::type(this_00), iVar2 == 2)) {
        FUN_41b7f798(iVar4,pQVar6);
        FUN_41b9a96e(*(undefined4 *)(iVar4 + 0x340),(*(byte *)(iVar1 + 0x22c) & 0xf) >> 3);
        FUN_41b9a98a(*(undefined4 *)(iVar4 + 0x340),(*(byte *)(iVar1 + 0x22c) & 0x3f) >> 5);
        QRectF::normalized();
        uStack_9c._4_4_ = extraout_s1 + extraout_s3;
        fStack_a4 = extraout_s0;
        fStack_a0 = extraout_s1;
        uStack_9c._0_4_ = extraout_s0;
        fStack_6c = extraout_s0;
        fStack_68 = extraout_s1;
        fStack_64 = extraout_s2;
        fStack_60 = extraout_s3;
        uVar8 = FUN_41b8500c(&fStack_a4,&uStack_9c);
        fStack_78 = (float)((ulonglong)uVar8 >> 0x20) * 0.5;
        fStack_7c = (float)uVar8 * 0.5;
        uStack_b4 = QTransform::map(this_00,(QPointF *)&fStack_7c);
        fStack_a0 = fStack_68;
        fStack_a4 = fStack_6c + fStack_64;
        uStack_9c = FUN_41b8502a((QPainterPath *)&fStack_6c);
        uStack_94 = FUN_41b8500c(&fStack_a4,&uStack_9c);
        fStack_7c = (float)uStack_94 * 0.5;
        fStack_78 = (float)((ulonglong)uStack_94 >> 0x20) * 0.5;
        uStack_ac = QTransform::map(this_00,(QPointF *)&fStack_7c);
        if ((*(byte *)(iVar1 + 0x22d) & 1) == 0) {
          uVar5 = *(undefined4 *)(iVar4 + 0x340);
          fVar7 = (fStack_60 * *(float *)(iVar1 + 0x78)) / (fStack_64 * *(float *)(iVar1 + 0x6c));
          if (fVar7 < 0.0) {
            fVar7 = -fVar7;
          }
        }
        else {
          uVar5 = *(undefined4 *)(iVar4 + 0x340);
          fVar7 = fStack_60 / fStack_64;
        }
        FUN_41b9acc2(fVar7,uVar5,&uStack_b4,&uStack_ac,0);
      }
      else {
        QPainterPath::QPainterPath((QPainterPath *)&fStack_6c);
        QPainterPath::addRect((QPainterPath *)&fStack_6c,param_1);
        QRasterPaintEngine::fillPath((QRasterPaintEngine *)this,(QPainterPath *)&fStack_6c,pQVar6);
        QPainterPath::~QPainterPath((QPainterPath *)&fStack_6c);
      }
    }
  }
  QImage::~QImage(aQStack_8c);
  return;
}
