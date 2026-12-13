// 功能：QGraphicsItemPrivate：设置 FocusHelper。
// 名称：setFocusHelper
// 地址：0x419555e6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItemPrivate::setFocusHelper(Qt::FocusReason, bool, bool) */

void __thiscall
QGraphicsItemPrivate::setFocusHelper
          (QGraphicsItemPrivate *this,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  QGraphicsItem *pQVar4;
  int iVar5;
  QGraphicsItem *pQVar6;
  QGraphicsItem *pQVar7;
  QGraphicsItemPrivate *this_00;

  iVar1 = QGraphicsItem::isEnabled(*(QGraphicsItem **)(this + 0xb4));
  if ((iVar1 != 0) && (*(int *)(this + 0xa8) << 0x1d < 0)) {
    pQVar7 = *(QGraphicsItem **)(this + 0xb4);
    do {
      pQVar6 = pQVar7;
      pQVar7 = *(QGraphicsItem **)(*(int *)(pQVar6 + 4) + 0x88);
    } while (*(QGraphicsItem **)(*(int *)(pQVar6 + 4) + 0x88) != (QGraphicsItem *)0x0);
    if ((*(QGraphicsScene **)(this + 0x3c) == (QGraphicsScene *)0x0) ||
       (pQVar7 = (QGraphicsItem *)QGraphicsScene::focusItem(*(QGraphicsScene **)(this + 0x3c)),
       pQVar6 != pQVar7)) {
      pQVar7 = *(QGraphicsItem **)(this + 0x40);
      while (pQVar7 != (QGraphicsItem *)0x0) {
        uVar2 = QGraphicsItem::flags(pQVar7);
        iVar1 = *(int *)(pQVar7 + 4);
        if ((uVar2 & 0x8000) != 0) {
          iVar5 = *(int *)(iVar1 + 0x94);
          *(undefined4 *)(iVar1 + 0x94) = *(undefined4 *)(this + 0xb4);
          if (iVar5 != 0) {
            piVar3 = *(int **)(iVar5 + 4);
            (**(code **)(*piVar3 + 0x24))(piVar3,0);
          }
          (**(code **)(*(int *)this + 0x24))(this,1);
          iVar1 = QGraphicsItem::focusItem(pQVar7);
          if ((iVar1 == 0) && (param_4 == 0)) {
            return;
          }
          break;
        }
        pQVar7 = *(QGraphicsItem **)(iVar1 + 0x40);
      }
      if (param_3 != 0) {
        while ((*(QGraphicsItem **)(*(int *)(pQVar6 + 4) + 0x94) != (QGraphicsItem *)0x0 &&
               (iVar1 = QGraphicsItem::isVisible(*(QGraphicsItem **)(*(int *)(pQVar6 + 4) + 0x94)),
               iVar1 != 0))) {
          pQVar6 = *(QGraphicsItem **)(*(int *)(pQVar6 + 4) + 0x94);
        }
      }
      pQVar7 = (QGraphicsItem *)0x0;
      if ((*(QGraphicsScene **)(this + 0x3c) != (QGraphicsScene *)0x0) &&
         (iVar1 = QGraphicsScene::focusItem(*(QGraphicsScene **)(this + 0x3c)), iVar1 != 0)) {
        pQVar4 = (QGraphicsItem *)QGraphicsScene::focusItem(*(QGraphicsScene **)(this + 0x3c));
        iVar1 = QGraphicsItem::panel(pQVar4);
        iVar5 = QGraphicsItem::panel(*(QGraphicsItem **)(this + 0xb4));
        if (iVar1 == iVar5) {
          pQVar7 = (QGraphicsItem *)QGraphicsScene::focusItem(*(QGraphicsScene **)(this + 0x3c));
          pQVar7 = (QGraphicsItem *)QGraphicsItem::commonAncestorItem(pQVar7,pQVar6);
          iVar1 = QGraphicsScene::focusItem(*(QGraphicsScene **)(this + 0x3c));
          this_00 = *(QGraphicsItemPrivate **)(iVar1 + 4);
          pQVar4 = (QGraphicsItem *)QGraphicsScene::focusItem(*(QGraphicsScene **)(this + 0x3c));
          clearSubFocus(this_00,pQVar4,pQVar7);
        }
      }
      setSubFocus(*(QGraphicsItemPrivate **)(pQVar6 + 4),pQVar6,pQVar7);
      if (*(int *)(this + 0x3c) != 0) {
        pQVar7 = (QGraphicsItem *)QGraphicsItem::panel(*(QGraphicsItem **)(this + 0xb4));
        if (pQVar7 == (QGraphicsItem *)0x0) {
          iVar1 = QGraphicsScene::isActive(*(QGraphicsScene **)(this + 0x3c));
        }
        else {
          iVar1 = QGraphicsItem::isActive(pQVar7);
        }
        if (iVar1 != 0) {
          FUN_4196a95e(*(undefined4 *)(*(int *)(this + 0x3c) + 4),pQVar6,param_2,1);
          return;
        }
      }
    }
  }
  return;
}
