// 功能：QGraphicsItem：设置 Active。
// 名称：setActive
// 地址：0x41955520
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::setActive(bool) */

void __thiscall QGraphicsItem::setActive(QGraphicsItem *this,bool param_1)

{
  QGraphicsScene *this_00;
  int iVar1;
  int iVar2;
  QGraphicsItem *pQVar3;

  iVar2 = *(int *)(this + 4);
  this_00 = *(QGraphicsScene **)(iVar2 + 0x3c);
  *(byte *)(iVar2 + 0xac) = *(byte *)(iVar2 + 0xac) & 0xfb | 2 | param_1 << 2;
  if (this_00 == (QGraphicsScene *)0x0) {
    return;
  }
  if (param_1) {
    pQVar3 = this;
  }
  else {
    iVar2 = QGraphicsScene::activePanel(this_00);
    iVar1 = panel(this);
    if ((iVar2 != 0) && (iVar2 != iVar1)) {
      return;
    }
    if ((*(QGraphicsItem **)(*(int *)(this + 4) + 0x40) == (QGraphicsItem *)0x0) ||
       (pQVar3 = (QGraphicsItem *)panel(*(QGraphicsItem **)(*(int *)(this + 4) + 0x40)),
       pQVar3 == (QGraphicsItem *)0x0)) {
      pQVar3 = *(QGraphicsItem **)(*(int *)(*(int *)(*(int *)(this + 4) + 0x3c) + 4) + 0xbc);
    }
    if ((this == pQVar3) || (iVar2 = isAncestorOf(this,pQVar3), iVar2 != 0)) {
      pQVar3 = (QGraphicsItem *)0x0;
    }
    this_00 = *(QGraphicsScene **)(*(int *)(this + 4) + 0x3c);
  }
  QGraphicsScene::setActivePanel(this_00,pQVar3);
  return;
}
