// 功能：QTreeViewPrivate：绘制 AnimatedOperation。
// 名称：drawAnimatedOperation
// 地址：0x41941900
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTreeViewPrivate::drawAnimatedOperation(QPainter*) const */

void __thiscall QTreeViewPrivate::drawAnimatedOperation(QTreeViewPrivate *this,QPainter *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  QPixmap *pQVar7;
  uint in_fpscr;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  QPixmap aQStack_60 [24];
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;

  QVariantAnimation::startValue();
  uVar1 = ::QVariant::toInt((bool *)&local_48);
  ::QVariant::~QVariant((QVariant *)&local_48);
  QVariantAnimation::endValue();
  iVar2 = ::QVariant::toInt((bool *)&local_48);
  ::QVariant::~QVariant((QVariant *)&local_48);
  QVariantAnimation::currentValue();
  iVar3 = ::QVariant::toInt((bool *)&local_48);
  ::QVariant::~QVariant((QVariant *)&local_48);
  iVar4 = QAbstractAnimation::direction();
  if (iVar4 == 1) {
    pQVar7 = (QPixmap *)(this + 0x2a8);
  }
  else {
    pQVar7 = (QPixmap *)(this + 0x2c0);
  }
  QPixmap::QPixmap(aQStack_60,pQVar7);
  uVar5 = QPixmap::width();
  uVar6 = QPixmap::height();
  local_44 = VectorSignedToFloat(uVar1,(byte)(in_fpscr >> 0x16) & 3);
  local_48 = 0;
  local_40 = 0xbf800000;
  local_3c = 0xbf800000;
  local_70 = 0;
  local_6c = VectorSignedToFloat((iVar2 - iVar3) + -1,(byte)(in_fpscr >> 0x16) & 3);
  local_68 = VectorSignedToFloat(uVar5,(byte)(in_fpscr >> 0x16) & 3);
  local_64 = VectorSignedToFloat(uVar6,(byte)(in_fpscr >> 0x16) & 3);
  QPainter::drawPixmap((QRectF *)param_1,(QPixmap *)&local_48,(QRectF *)aQStack_60);
  if (iVar4 == 1) {
    pQVar7 = (QPixmap *)(this + 0x2c0);
  }
  else {
    pQVar7 = (QPixmap *)(this + 0x2a8);
  }
  QPixmap::QPixmap((QPixmap *)&local_48,pQVar7);
  local_6c = VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
  local_70 = 0;
  QPainter::drawPixmap((QPointF *)param_1,(QPixmap *)&local_70);
  QPixmap::~QPixmap((QPixmap *)&local_48);
  QPixmap::~QPixmap(aQStack_60);
  return;
}
