// 功能：功能未能确认；可见对 QGraphicsItem::hide、QGraphicsItem::show 的调用。
// 名称：DASHobj_showInit
// 地址：0xd0b84
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* platformtheme::DASHobj_showInit(bool) */

void __thiscall platformtheme::DASHobj_showInit(platformtheme *this,bool param_1)

{
  int iVar1;

  if (!param_1) {
    QGraphicsItem::hide((QGraphicsItem *)(*(int *)(this + 0x410) + 8));
    QGraphicsItem::hide((QGraphicsItem *)(*(int *)(this + 0x418) + 8));
    return;
  }
  QGraphicsItem::show((QGraphicsItem *)(*(int *)(this + 0x410) + 8));
  QGraphicsItem::show((QGraphicsItem *)(*(int *)(this + 0x418) + 8));
  QGraphicsItem::setZValue(3.0);
  QGraphicsItem::setZValue(3.0);
  INFOobj_show(this,*(undefined4 *)(this + 0x584));
  DashUiSheet(this);
  iVar1 = QPixmap::isNull();
  if (iVar1 == 0) {
    QGraphicsItem::show((QGraphicsItem *)(*(int *)(this + 0x400) + 8));
    QGraphicsItem::setOpacity(1.0);
    return;
  }
  return;
}
