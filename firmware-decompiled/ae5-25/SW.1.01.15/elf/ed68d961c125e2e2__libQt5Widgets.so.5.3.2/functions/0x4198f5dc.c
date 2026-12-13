// 功能：QGraphicsEffect：绘制 来源。
// 名称：drawSource
// 地址：0x4198f5dc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsEffect::drawSource(QPainter*) */

void __thiscall QGraphicsEffect::drawSource(QGraphicsEffect *this,QPainter *param_1)

{
  int iVar1;
  QTransform *pQVar2;
  int iVar3;
  int iVar4;
  uint in_fpscr;
  QPixmap aQStack_90 [24];
  QTransform aQStack_78 [44];
  undefined4 uStack_4c;
  undefined4 uStack_48;

  iVar3 = *(int *)(*(int *)(this + 4) + 0x40);
  if (iVar3 == 0) {
    return;
  }
  iVar4 = *(int *)(iVar3 + 4);
  QPixmap::QPixmap(aQStack_90);
  iVar1 = QPixmapCache::find((Key *)(iVar4 + 0x50),aQStack_90);
  if (iVar1 == 0) {
    (**(code **)(**(int **)(iVar3 + 4) + 0x20))(*(int **)(iVar3 + 4),param_1);
  }
  else {
    QTransform::QTransform(aQStack_78);
    if (*(int *)(iVar4 + 0x40) == 0) {
      pQVar2 = (QTransform *)QPainter::worldTransform();
      QTransform::operator=(aQStack_78,pQVar2);
      QTransform::QTransform((QTransform *)&uStack_4c);
      QPainter::setWorldTransform((QTransform *)param_1,SUB41((QTransform *)&uStack_4c,0));
    }
    uStack_4c = VectorSignedToFloat(*(undefined4 *)(iVar4 + 0x48),(byte)(in_fpscr >> 0x16) & 3);
    uStack_48 = VectorSignedToFloat(*(undefined4 *)(iVar4 + 0x4c),(byte)(in_fpscr >> 0x16) & 3);
    QPainter::drawPixmap((QPointF *)param_1,(QPixmap *)&uStack_4c);
    if (*(int *)(iVar4 + 0x40) == 0) {
      QPainter::setWorldTransform((QTransform *)param_1,SUB41(aQStack_78,0));
    }
  }
  QPixmap::~QPixmap(aQStack_90);
  return;
}
