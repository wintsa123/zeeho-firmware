// 功能：实现 draw：处理相关业务逻辑；调用 QPixmapBlurFilter::draw、QPainter::isActive、QPixmap::isNull、FUN_4195f6d2、QPixmap::rect，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：draw
// 地址：0x41991016
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPixmapBlurFilter::draw(QPainter*, QPointF const&, QPixmap const&, QRectF const&) const */

void __thiscall
QPixmapBlurFilter::draw
          (QPixmapBlurFilter *this,QPainter *param_1,QPointF *param_2,QPixmap *param_3,
          QRectF *param_4)

{
  int iVar1;
  QTransform *pQVar2;
  int *piVar3;
  undefined4 uVar4;
  QPixmapBlurFilter *this_00;
  int iVar5;
  code *pcVar6;
  float fVar7;
  float local_b0;
  float local_ac;
  float local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  QImage aQStack_9c [12];
  undefined4 local_90;
  QImage aQStack_8c [16];
  QRect aQStack_7c [16];
  QRect aQStack_6c [12];
  undefined4 local_60;
  float local_5c;
  float local_58;
  undefined4 local_54;
  undefined4 local_50;

  iVar5 = *(int *)(this + 4);
  iVar1 = QPainter::isActive();
  if ((iVar1 != 0) && (iVar1 = QPixmap::isNull(), iVar1 == 0)) {
    local_ac = *(float *)param_4;
    local_a8 = *(float *)(param_4 + 4);
    local_a4 = *(undefined4 *)(param_4 + 8);
    local_a0 = *(undefined4 *)(param_4 + 0xc);
    iVar1 = FUN_4195f6d2(&local_ac);
    if (iVar1 != 0) {
      QPixmap::rect();
      FUN_41876aaa(&local_5c,aQStack_6c);
      local_ac = local_5c;
      local_a8 = local_58;
      local_a4 = local_54;
      local_a0 = local_50;
    }
    if (1.0 < *(float *)(iVar5 + 0x44)) {
      fVar7 = *(float *)(iVar5 + 0x44) * 2.5;
      pQVar2 = (QTransform *)QPainter::transform();
      iVar1 = qt_scaleForTransform(pQVar2,&local_b0);
      if (iVar1 != 0) {
        fVar7 = fVar7 / local_b0;
      }
      iVar1 = QPainter::paintEngine();
      if ((iVar1 != 0) &&
         (iVar1 = QPainter::paintEngine(), (int)((uint)*(byte *)(iVar1 + 0xc) << 0x1d) < 0)) {
        piVar3 = (int *)QPainter::paintEngine();
        pcVar6 = *(code **)(*piVar3 + 0xc4);
        uVar4 = QPixmapFilter::type((QPixmapFilter *)this);
        this_00 = (QPixmapBlurFilter *)(*pcVar6)(piVar3,uVar4,this);
        if (this_00 != (QPixmapBlurFilter *)0x0) {
          setRadius(this_00,fVar7);
          setBlurHints(this_00,*(undefined4 *)(iVar5 + 0x48));
          (**(code **)(*(int *)this_00 + 0x34))(this_00,param_1,param_2,param_3,&local_ac);
          return;
        }
      }
      QImage::QImage(aQStack_9c);
      QImage::QImage(aQStack_8c);
      QPixmap::rect();
      FUN_41876aaa((QRect *)&local_5c,aQStack_6c);
      iVar1 = FUN_4198fd0c(local_ac,local_5c);
      if ((((iVar1 == 0) || (iVar1 = FUN_4198fd0c(local_a8,local_58), iVar1 == 0)) ||
          (iVar1 = FUN_4198fd0c(local_a4,local_54), iVar1 == 0)) ||
         (iVar1 = FUN_4198fd0c(local_a0,local_50), iVar1 == 0)) {
        QRectF::toAlignedRect();
        QPixmap::rect();
        QRect::operator&(aQStack_7c,aQStack_6c);
        QPixmap::copy((QRect *)&local_5c);
        QPixmap::toImage();
        uVar4 = local_60;
        local_60 = local_90;
        local_90 = uVar4;
        QImage::~QImage((QImage *)aQStack_6c);
        QPixmap::~QPixmap((QPixmap *)&local_5c);
      }
      else {
        QPixmap::toImage();
        uVar4 = local_50;
        local_50 = local_90;
        local_90 = uVar4;
        QImage::~QImage((QImage *)&local_5c);
      }
      uVar4 = QPainter::worldTransform();
      FUN_4188a994((QRect *)&local_5c,uVar4);
      QPainter::translate((QPointF *)param_1);
      qt_blurImage(param_1,aQStack_9c,fVar7,(bool)((byte)*(undefined4 *)(iVar5 + 0x48) & 1),false,0)
      ;
      QPainter::setWorldTransform((QTransform *)param_1,SUB41((QRect *)&local_5c,0));
      QImage::~QImage(aQStack_8c);
      QImage::~QImage(aQStack_9c);
    }
    else {
      local_54 = local_a4;
      local_50 = local_a0;
      local_58 = local_a8 + *(float *)(param_2 + 4);
      local_5c = local_ac + *(float *)param_2;
      QPainter::drawPixmap((QRectF *)param_1,(QPixmap *)&local_5c,(QRectF *)param_3);
    }
  }
  return;
}
