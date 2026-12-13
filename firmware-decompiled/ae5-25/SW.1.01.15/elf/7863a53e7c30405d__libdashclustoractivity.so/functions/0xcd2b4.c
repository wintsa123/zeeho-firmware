// 功能：platformtheme：设置 QGraphicsPixmapItem。
// 名称：setQGraphicsPixmapItem
// 地址：0xcd2b4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* platformtheme::setQGraphicsPixmapItem(QSharedPointer<QGraphicsScene>,
   QSharedPointer<QGraphicsPixmapItem>, QPointF const&, bool) */

void __thiscall
platformtheme::setQGraphicsPixmapItem
          (undefined4 param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4,
          char param_5)

{
  QGraphicsItem::setPos((QPointF *)*param_3);
  if (param_5 == '\0') {
    QGraphicsItem::hide((QGraphicsItem *)*param_3);
  }
  else {
    QGraphicsItem::show((QGraphicsItem *)*param_3);
  }
  QGraphicsScene::addItem((QGraphicsItem *)*param_2);
  return;
}
