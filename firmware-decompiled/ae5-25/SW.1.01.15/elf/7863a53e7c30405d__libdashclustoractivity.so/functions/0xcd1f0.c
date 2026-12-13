// 功能：platformtheme：设置 VisibleSenceItem。
// 名称：setVisibleSenceItem
// 地址：0xcd1f0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* platformtheme::setVisibleSenceItem(QSharedPointer<MyQGraphicsPixmapItem>, bool) */

void __thiscall
platformtheme::setVisibleSenceItem(platformtheme *this,undefined4 param_2,int param_3)

{
  QGraphicsItem *pQVar1;

  if (this[0x604] == (platformtheme)0x0) {
    if (param_3 != 0) {
      return;
    }
  }
  else if (param_3 != 0) {
    pQVar1 = (QGraphicsItem *)QGraphicsItem::scene();
    if (*(QGraphicsItem **)(this + 0x1e4) == pQVar1) {
      return;
    }
    QGraphicsScene::addItem(*(QGraphicsItem **)(this + 0x1e4));
    return;
  }
  pQVar1 = (QGraphicsItem *)QGraphicsItem::scene();
  if (*(QGraphicsItem **)(this + 0x1e4) == pQVar1) {
    QGraphicsScene::removeItem(*(QGraphicsItem **)(this + 0x1e4));
    return;
  }
  return;
}
