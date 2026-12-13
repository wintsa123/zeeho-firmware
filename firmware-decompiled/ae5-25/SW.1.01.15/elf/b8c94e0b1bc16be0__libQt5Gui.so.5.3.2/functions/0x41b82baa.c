// 功能：QRasterPaintEngine：绘制 TiledPixmap。
// 名称：drawTiledPixmap
// 地址：0x41b82baa
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRasterPaintEngine::drawTiledPixmap(QRectF const&, QPixmap const&, QPointF const&) */

void __thiscall
QRasterPaintEngine::drawTiledPixmap
          (QRasterPaintEngine *this,QRectF *param_1,QPixmap *param_2,QPointF *param_3)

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
  undefined8 local_b4;
  undefined8 local_ac;
  float local_a4;
  float local_a0;
  undefined8 local_9c;
  undefined8 local_94;
  QImage aQStack_8c [12];
  undefined4 local_80;
  float local_7c;
  float local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  undefined4 local_5c;
  undefined4 uStack_58;
  undefined4 local_54;
  undefined4 local_50;

  iVar4 = *(int *)(this + 0x10);
  iVar1 = FUN_41b7defe();
  QImage::QImage(aQStack_8c);
  iVar2 = QPixmap::handle(param_2);
  if (*(int *)(iVar2 + 0x20) == 0) {
    QImage::operator=(aQStack_8c,(QImage *)(iVar2 + 0x34));
  }
  else {
    QPixmap::toImage();
    uVar5 = local_50;
    local_50 = local_80;
    local_80 = uVar5;
    QImage::~QImage((QImage *)&local_5c);
  }
  iVar2 = QImage::depth(aQStack_8c);
  if (iVar2 == 1) {
    uVar5 = *(undefined4 *)(iVar4 + 0x120);
    QPen::color();
    FUN_41b82b14((QImage *)&local_5c,uVar5,aQStack_8c,&local_6c);
    uVar5 = local_50;
    local_50 = local_80;
    local_80 = uVar5;
    QImage::~QImage((QImage *)&local_5c);
  }
  this_00 = (QTransform *)(iVar1 + 0x6c);
  iVar2 = QTransform::type(this_00);
  if (iVar2 < 2) {
    uVar5 = FUN_41b7df06(iVar4);
    uVar3 = *(undefined4 *)(iVar1 + 0x21c);
    *(undefined4 *)(iVar4 + 0x1f0) = uVar5;
    local_5c = 0;
    uStack_58 = 0;
    local_54 = 0xffffffff;
    local_50 = 0xffffffff;
    FUN_41b804cc(iVar4 + 0x1b0,aQStack_8c,uVar3,1,(QImage *)&local_5c);
    if (*(int *)(iVar4 + 0x1b4) != 0) {
      local_7c = *(float *)param_1;
      local_78 = *(float *)(param_1 + 4);
      uStack_74 = *(undefined4 *)(param_1 + 8);
      uStack_70 = *(undefined4 *)(param_1 + 0xc);
      *(float *)(iVar4 + 0x1e8) = *(float *)param_3 - (*(float *)param_1 + *(float *)(iVar1 + 0x7c))
      ;
      *(float *)(iVar4 + 0x1ec) =
           *(float *)(param_3 + 4) - (*(float *)(param_1 + 4) + *(float *)(iVar1 + 0x80));
      local_7c = local_7c + *(float *)(iVar1 + 0x7c);
      local_78 = local_78 + *(float *)(iVar1 + 0x80);
      FUN_41b850b0(&local_6c,&local_7c);
      QRect::normalized();
      FUN_41b7f00c((QImage *)&local_5c,iVar4 + 0x1b0,iVar4);
    }
  }
  else {
    FUN_41aee078((QImage *)&local_5c,this_00);
    pQVar6 = (QSpanData *)(iVar4 + 0x230);
    QTransform::translate((QTransform *)&local_5c,*(float *)param_1,*(float *)(param_1 + 4));
    QTransform::translate((QTransform *)&local_5c,-*(float *)param_3,-*(float *)(param_3 + 4));
    uVar5 = FUN_41b7df06(iVar4);
    uVar3 = *(undefined4 *)(iVar1 + 0x21c);
    *(undefined4 *)(iVar4 + 0x270) = uVar5;
    local_6c = 0.0;
    local_68 = 0.0;
    local_64 = -NAN;
    local_60 = -NAN;
    FUN_41b804cc(pQVar6,aQStack_8c,uVar3,1,(QPainterPath *)&local_6c);
    if (*(int *)(iVar4 + 0x234) != 0) {
      FUN_41b802aa(pQVar6,(QImage *)&local_5c,(*(byte *)(iVar1 + 0x22c) & 0x1f) >> 4);
      FUN_41b851a8(this);
      if (((int)((uint)*(byte *)(iVar1 + 0x22d) << 0x1f) < 0) ||
         (iVar2 = QTransform::type(this_00), iVar2 == 2)) {
        FUN_41b7f798(iVar4,pQVar6);
        FUN_41b9a96e(*(undefined4 *)(iVar4 + 0x340),(*(byte *)(iVar1 + 0x22c) & 0xf) >> 3);
        FUN_41b9a98a(*(undefined4 *)(iVar4 + 0x340),(*(byte *)(iVar1 + 0x22c) & 0x3f) >> 5);
        QRectF::normalized();
        local_9c._4_4_ = extraout_s1 + extraout_s3;
        local_a4 = extraout_s0;
        local_a0 = extraout_s1;
        local_9c._0_4_ = extraout_s0;
        local_6c = extraout_s0;
        local_68 = extraout_s1;
        local_64 = extraout_s2;
        local_60 = extraout_s3;
        uVar8 = FUN_41b8500c(&local_a4,&local_9c);
        local_78 = (float)((ulonglong)uVar8 >> 0x20) * 0.5;
        local_7c = (float)uVar8 * 0.5;
        local_b4 = QTransform::map(this_00,(QPointF *)&local_7c);
        local_a0 = local_68;
        local_a4 = local_6c + local_64;
        local_9c = FUN_41b8502a((QPainterPath *)&local_6c);
        local_94 = FUN_41b8500c(&local_a4,&local_9c);
        local_7c = (float)local_94 * 0.5;
        local_78 = (float)((ulonglong)local_94 >> 0x20) * 0.5;
        local_ac = QTransform::map(this_00,(QPointF *)&local_7c);
        if ((*(byte *)(iVar1 + 0x22d) & 1) == 0) {
          uVar5 = *(undefined4 *)(iVar4 + 0x340);
          fVar7 = (local_60 * *(float *)(iVar1 + 0x78)) / (local_64 * *(float *)(iVar1 + 0x6c));
          if (fVar7 < 0.0) {
            fVar7 = -fVar7;
          }
        }
        else {
          uVar5 = *(undefined4 *)(iVar4 + 0x340);
          fVar7 = local_60 / local_64;
        }
        FUN_41b9acc2(fVar7,uVar5,&local_b4,&local_ac,0);
      }
      else {
        QPainterPath::QPainterPath((QPainterPath *)&local_6c);
        QPainterPath::addRect((QPainterPath *)&local_6c,param_1);
        fillPath(this,(QPainterPath *)&local_6c,pQVar6);
        QPainterPath::~QPainterPath((QPainterPath *)&local_6c);
      }
    }
  }
  QImage::~QImage(aQStack_8c);
  return;
}
