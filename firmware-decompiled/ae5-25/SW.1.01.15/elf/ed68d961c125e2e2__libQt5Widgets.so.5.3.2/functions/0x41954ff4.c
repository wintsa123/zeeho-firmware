// 功能：QGraphicsItem：检查是否具有 Focus。
// 名称：hasFocus
// 地址：0x41954ff4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::hasFocus() const */

bool __thiscall QGraphicsItem::hasFocus(QGraphicsItem *this)

{
  int iVar1;
  QGraphicsItem *pQVar2;

  while( true ) {
    if (*(QGraphicsScene **)(*(int *)(this + 4) + 0x3c) == (QGraphicsScene *)0x0) {
      return false;
    }
    iVar1 = QGraphicsScene::isActive(*(QGraphicsScene **)(*(int *)(this + 4) + 0x3c));
    if (iVar1 == 0) break;
    pQVar2 = *(QGraphicsItem **)(*(int *)(this + 4) + 0x88);
    if (pQVar2 == (QGraphicsItem *)0x0) {
      if (*(QGraphicsItem **)(*(int *)(*(int *)(*(int *)(this + 4) + 0x3c) + 4) + 0xa8) == this) {
        iVar1 = panel(this);
        return *(int *)(*(int *)(*(int *)(*(int *)(this + 4) + 0x3c) + 4) + 0xb8) == iVar1;
      }
      return false;
    }
    this = pQVar2;
  }
  return false;
}
