// 功能：QGraphicsItem：判断是否为 Active。
// 名称：isActive
// 地址：0x41954fc6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::isActive() const */

bool __thiscall QGraphicsItem::isActive(QGraphicsItem *this)

{
  int iVar1;
  int iVar2;
  bool bVar3;

  if ((*(QGraphicsScene **)(*(int *)(this + 4) + 0x3c) == (QGraphicsScene *)0x0) ||
     (iVar1 = QGraphicsScene::isActive(*(QGraphicsScene **)(*(int *)(this + 4) + 0x3c)), iVar1 == 0)
     ) {
    bVar3 = false;
  }
  else {
    iVar1 = panel(this);
    iVar2 = QGraphicsScene::activePanel(*(QGraphicsScene **)(*(int *)(this + 4) + 0x3c));
    bVar3 = iVar1 == iVar2;
  }
  return bVar3;
}
