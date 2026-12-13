// 功能：QRasterPaintEngine：绘制 Pixmap。
// 名称：drawPixmap
// 地址：0x41b8360c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRasterPaintEngine::drawPixmap(QPointF const&, QPixmap const&) */

void __thiscall
QRasterPaintEngine::drawPixmap(QRasterPaintEngine *this,QPointF *param_1,QPixmap *param_2)

{
  int iVar1;
  int iVar2;
  QImage *this_00;
  QPointF *this_01;
  code *pcVar3;
  int iVar4;
  undefined4 uVar5;
  QImage aQStack_58 [16];
  undefined4 local_48;
  undefined4 local_44;
  undefined8 local_38;

  this_01 = (QPointF *)aQStack_58;
  iVar1 = QPixmap::handle(param_2);
  if (*(int *)(iVar1 + 0x20) == 0) {
    this_00 = (QImage *)(iVar1 + 0x34);
    iVar1 = QImage::depth(this_00);
    if (iVar1 != 1) {
      drawImage(this,param_1,this_00);
      return;
    }
    iVar4 = *(int *)(this + 0x10);
    iVar1 = FUN_41b7defe(this);
    iVar2 = QTransform::type((QTransform *)(iVar1 + 0x6c));
    if (iVar2 < 2) {
      FUN_41b861e2(this);
      local_48 = *(undefined4 *)(iVar1 + 0x7c);
      local_44 = *(undefined4 *)(iVar1 + 0x80);
      local_38 = FUN_41b8500c(param_1,&local_48);
      drawBitmap(this,(QPointF *)&local_38,this_00,(QSpanData *)(iVar1 + 0x108));
      return;
    }
    uVar5 = *(undefined4 *)(iVar4 + 0x120);
    pcVar3 = *(code **)(*(int *)this + 0xa8);
    QPen::color();
    FUN_41b82b14((QPointF *)&local_38,uVar5,this_00,&local_48);
    (*pcVar3)(this,param_1,(QPointF *)&local_38);
    this_01 = (QPointF *)&local_38;
  }
  else {
    QPixmap::toImage();
    iVar1 = QPixmap::depth(param_2);
    if (iVar1 == 1) {
      iVar4 = *(int *)(this + 0x10);
      iVar1 = FUN_41b7defe(this);
      iVar2 = QTransform::type((QTransform *)(iVar1 + 0x6c));
      if (iVar2 < 2) {
        FUN_41b861e2(this);
        local_48 = *(undefined4 *)(iVar1 + 0x7c);
        local_44 = *(undefined4 *)(iVar1 + 0x80);
        local_38 = FUN_41b8500c(param_1,&local_48);
        drawBitmap(this,(QPointF *)&local_38,aQStack_58,(QSpanData *)(iVar1 + 0x108));
        this_01 = (QPointF *)aQStack_58;
      }
      else {
        uVar5 = *(undefined4 *)(iVar4 + 0x120);
        pcVar3 = *(code **)(*(int *)this + 0xa8);
        QPen::color();
        FUN_41b82b14((QPointF *)&local_38,uVar5,aQStack_58,&local_48);
        (*pcVar3)(this,param_1,(QPointF *)&local_38);
        QImage::~QImage((QImage *)&local_38);
        this_01 = (QPointF *)aQStack_58;
      }
    }
    else {
      drawImage(this,param_1,aQStack_58);
    }
  }
  QImage::~QImage((QImage *)this_01);
  return;
}
