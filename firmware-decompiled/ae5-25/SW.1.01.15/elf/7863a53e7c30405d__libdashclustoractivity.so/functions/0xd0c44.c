// 功能：功能未能确认；可见对 QSharedPointer、setVisibleSenceItem 的调用。
// 名称：PgearUiSheet
// 地址：0xd0c44
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* platformtheme::PgearUiSheet() */

void platformtheme::PgearUiSheet(void)

{
  int in_r0;
  QSharedPointer<MyQGraphicsPixmapItem> aQStack_18 [12];

  QSharedPointer<MyQGraphicsPixmapItem>::QSharedPointer(aQStack_18,(QSharedPointer *)(in_r0 + 0x7c))
  ;
  setVisibleSenceItem();
  QSharedPointer<MyQGraphicsPixmapItem>::~QSharedPointer(aQStack_18);
  QSharedPointer<QGraphicsTextItem>::QSharedPointer
            ((QSharedPointer<QGraphicsTextItem> *)aQStack_18,(QSharedPointer *)(in_r0 + 0xd4));
  setVisibleSenceItem();
  QSharedPointer<QGraphicsTextItem>::~QSharedPointer
            ((QSharedPointer<QGraphicsTextItem> *)aQStack_18);
  QGraphicsItem::setPos(584.0,0.0);
  QGraphicsItem::setPos(648.0,5.0);
  return;
}
