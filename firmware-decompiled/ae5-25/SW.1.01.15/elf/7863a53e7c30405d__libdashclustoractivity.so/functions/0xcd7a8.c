// 功能：功能未能确认；可见对 QGraphicsItem::setOpacity、QPixmap::isNull 的调用。
// 名称：EGGSobj_show
// 地址：0xcd7a8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* platformtheme::EGGSobj_show(bool, bool) */

void __thiscall platformtheme::EGGSobj_show(platformtheme *this,bool param_1,bool param_2)

{
  int iVar1;

  if (param_1) {
    QGraphicsItem::setOpacity(1.0);
    QGraphicsItem::setOpacity(1.0);
    iVar1 = QPixmap::isNull();
    if (iVar1 != 0) {
      QGraphicsItem::show((QGraphicsItem *)(*(int *)(this + 0x430) + 8));
      QGraphicsItem::show((QGraphicsItem *)(*(int *)(this + 0x438) + 8));
    }
    QGraphicsItem::show((QGraphicsItem *)(*(int *)(this + 0x420) + 8));
    QGraphicsItem::show((QGraphicsItem *)(*(int *)(this + 0x428) + 8));
    QGraphicsItem::show((QGraphicsItem *)(*(int *)(this + 0x400) + 8));
  }
  else {
    QGraphicsItem::hide((QGraphicsItem *)(*(int *)(this + 0x430) + 8));
    QGraphicsItem::hide((QGraphicsItem *)(*(int *)(this + 0x438) + 8));
    QGraphicsItem::hide((QGraphicsItem *)(*(int *)(this + 0x420) + 8));
    QGraphicsItem::hide((QGraphicsItem *)(*(int *)(this + 0x428) + 8));
    iVar1 = QPixmap::isNull();
    if ((iVar1 != 0) || (param_2)) {
      QGraphicsItem::hide((QGraphicsItem *)(*(int *)(this + 0x400) + 8));
    }
  }
  QGraphicsItem::hide((QGraphicsItem *)(*(int *)(this + 0x3b8) + 8));
  return;
}
