// 功能：QPaintEngine：绘制 TiledPixmap。
// 名称：drawTiledPixmap
// 地址：0x41b7a8ae
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPaintEngine::drawTiledPixmap(QRectF const&, QPixmap const&, QPointF const&) */

void __thiscall
QPaintEngine::drawTiledPixmap(QPaintEngine *this,QRectF *param_1,QPixmap *param_2,QPointF *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint in_fpscr;
  float fVar4;
  QPixmap aQStack_58 [24];
  QBitmap aQStack_40 [28];

  iVar1 = QPixmap::width(param_2);
  iVar2 = QPixmap::height(param_2);
  if (iVar2 * iVar1 < 0x2000) {
    fVar4 = (float)VectorSignedToFloat(iVar2 * iVar1,(byte)(in_fpscr >> 0x16) & 3);
    if (fVar4 < *(float *)(param_1 + 8) * 16.0 * *(float *)(param_1 + 0xc)) {
      do {
        fVar4 = (float)VectorSignedToFloat(iVar1,(byte)((in_fpscr & 0xfffffff) >> 0x16) & 3);
        if (*(float *)(param_1 + 8) * 0.5 <= fVar4) goto LAB_41b7a944;
        iVar1 = iVar1 * 2;
      } while (iVar1 * iVar2 < 0x7fa6);
      goto LAB_41b7a970;
    }
  }
  FUN_41b7a234(*(undefined4 *)param_1,*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),
               *(undefined4 *)(param_1 + 0xc),*(undefined4 *)param_3,*(undefined4 *)(param_3 + 4),
               this,param_2);
  return;
LAB_41b7a944:
  while ((iVar1 * iVar2 < 0x7fa6 &&
         (fVar4 = (float)VectorSignedToFloat(iVar2,(byte)((in_fpscr & 0xfffffff) >> 0x16) & 3),
         fVar4 < *(float *)(param_1 + 0xc) * 0.5))) {
    iVar2 = iVar2 << 1;
  }
LAB_41b7a970:
  QPixmap::QPixmap(aQStack_58);
  iVar3 = QPixmap::depth(param_2);
  if (iVar3 == 1) {
    QBitmap::QBitmap(aQStack_40,iVar1,iVar2);
    FUN_41aee0e2(aQStack_58,aQStack_40);
    QBitmap::~QBitmap(aQStack_40);
  }
  else {
    QPixmap::QPixmap((QPixmap *)aQStack_40,iVar1,iVar2);
    FUN_41aee0e2(aQStack_58,aQStack_40);
    QPixmap::~QPixmap((QPixmap *)aQStack_40);
    iVar1 = QPixmap::hasAlphaChannel(param_2);
    if (iVar1 != 0) {
      QColor::QColor((QColor *)aQStack_40,0x13);
      QPixmap::fill(aQStack_58,(QColor *)aQStack_40);
    }
  }
  FUN_41b7a14c(aQStack_58,param_2);
  FUN_41b7a234(*(undefined4 *)param_1,*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),
               *(undefined4 *)(param_1 + 0xc),*(undefined4 *)param_3,*(undefined4 *)(param_3 + 4),
               this,aQStack_58);
  QPixmap::~QPixmap(aQStack_58);
  return;
}
