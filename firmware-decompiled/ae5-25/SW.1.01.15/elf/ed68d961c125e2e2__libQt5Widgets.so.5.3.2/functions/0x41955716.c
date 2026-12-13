// 功能：QGraphicsItemPrivate：清除 FocusHelper。
// 名称：clearFocusHelper
// 地址：0x41955716
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItemPrivate::clearFocusHelper(bool, bool) */

void __thiscall
QGraphicsItemPrivate::clearFocusHelper(QGraphicsItemPrivate *this,bool param_1,bool param_2)

{
  uint uVar1;
  int iVar2;
  QGraphicsItem *this_00;
  QGraphicsItem *pQVar3;

  this_00 = *(QGraphicsItem **)(this + 0xb4);
  pQVar3 = this_00;
  if (*(int *)(this + 0xa8) << 0x10 < 0) {
    do {
      this_00 = pQVar3;
      pQVar3 = *(QGraphicsItem **)(*(int *)(this_00 + 4) + 0x94);
    } while (*(QGraphicsItem **)(*(int *)(this_00 + 4) + 0x94) != (QGraphicsItem *)0x0);
  }
  if ((param_1) && (-1 < (int)((uint)(byte)this[0xaa] << 0x19))) {
    pQVar3 = *(QGraphicsItem **)(this + 0x40);
    while (pQVar3 != (QGraphicsItem *)0x0) {
      uVar1 = QGraphicsItem::flags(pQVar3);
      iVar2 = *(int *)(pQVar3 + 4);
      if ((uVar1 & 0x8000) != 0) {
        if (*(int *)(iVar2 + 0x94) == *(int *)(this + 0xb4)) {
          *(undefined4 *)(iVar2 + 0x94) = 0;
          iVar2 = QGraphicsItem::hasFocus(this_00);
          if (iVar2 == 0) {
            (**(code **)(*(int *)this + 0x24))(this,0);
          }
        }
        iVar2 = QGraphicsItem::hasFocus(this_00);
        if (iVar2 == 0) {
          return;
        }
        setFocusHelper(*(QGraphicsItemPrivate **)(pQVar3 + 4),7,0);
        return;
      }
      pQVar3 = *(QGraphicsItem **)(iVar2 + 0x40);
    }
  }
  iVar2 = QGraphicsItem::hasFocus(this_00);
  if (iVar2 == 0) {
    return;
  }
  if (!param_2) {
    clearSubFocus(this,*(QGraphicsItem **)(this + 0xb4),(QGraphicsItem *)0x0);
  }
  QGraphicsScene::setFocusItem(*(QGraphicsScene **)(this + 0x3c),0,7);
  return;
}
