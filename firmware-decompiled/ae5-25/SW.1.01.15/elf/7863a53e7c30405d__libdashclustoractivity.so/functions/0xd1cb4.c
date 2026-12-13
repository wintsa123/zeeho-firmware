// 功能：MyQGraphicsPixmapItem：设置 TransformCenter。
// 名称：setTransformCenter
// 地址：0xd1cb4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* MyQGraphicsPixmapItem::setTransformCenter() */

void __thiscall MyQGraphicsPixmapItem::setTransformCenter(MyQGraphicsPixmapItem *this)

{
  int iVar1;
  uint in_fpscr;
  QPixmap aQStack_50 [24];
  QPixmap aQStack_38 [28];

  if (*(int *)(*(int *)(this + 0x10) + 4) == 0) {
    QGraphicsPixmapItem::pixmap();
    iVar1 = QPixmap::isNull();
    QPixmap::~QPixmap(aQStack_38);
    if (iVar1 != 0) {
      return;
    }
    QGraphicsPixmapItem::pixmap();
    iVar1 = QPixmap::width();
    VectorSignedToFloat(iVar1 / 2,(byte)(in_fpscr >> 0x16) & 3);
    QGraphicsPixmapItem::pixmap();
    iVar1 = QPixmap::height();
    VectorSignedToFloat(iVar1 / 2,(byte)(in_fpscr >> 0x16) & 3);
    QGraphicsItem::setTransformOriginPoint((QPointF *)(this + 8));
  }
  else {
    QPixmap::QPixmap(aQStack_50,this + 0x10,0);
    iVar1 = QPixmap::width();
    VectorSignedToFloat(iVar1 / 2,(byte)(in_fpscr >> 0x16) & 3);
    QPixmap::QPixmap(aQStack_38,this + 0x10,0);
    iVar1 = QPixmap::height();
    VectorSignedToFloat(iVar1 / 2,(byte)(in_fpscr >> 0x16) & 3);
    QGraphicsItem::setTransformOriginPoint((QPointF *)(this + 8));
  }
  QPixmap::~QPixmap(aQStack_38);
  QPixmap::~QPixmap(aQStack_50);
  return;
}
