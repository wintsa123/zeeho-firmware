// 功能：QGraphicsItemPrivate：设置 SubFocus。
// 名称：setSubFocus
// 地址：0x4195548e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItemPrivate::setSubFocus(QGraphicsItem*, QGraphicsItem*) */

void __thiscall
QGraphicsItemPrivate::setSubFocus
          (QGraphicsItemPrivate *this,QGraphicsItem *param_1,QGraphicsItem *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  QGraphicsItem *pQVar5;

  if (param_1 == (QGraphicsItem *)0x0) {
    param_1 = *(QGraphicsItem **)(this + 0xb4);
  }
  iVar1 = QGraphicsItem::panel(param_1);
  iVar2 = QGraphicsItem::panel(*(QGraphicsItem **)(this + 0xb4));
  if (iVar1 != iVar2) {
    return;
  }
  do {
    if ((*(QGraphicsItem **)(this + 0xb4) != param_1) &&
       (pQVar5 = *(QGraphicsItem **)(*(int *)(param_1 + 4) + 0x90), pQVar5 != (QGraphicsItem *)0x0))
    {
      if (*(QGraphicsItem **)(this + 0xb4) == pQVar5) {
LAB_419554c4:
        if (*(QGraphicsScene **)(this + 0x3c) == (QGraphicsScene *)0x0) {
          return;
        }
        iVar1 = QGraphicsScene::isActive(*(QGraphicsScene **)(this + 0x3c));
        if (iVar1 == 0) {
          uVar4 = *(undefined4 *)(this + 0x90);
          iVar1 = *(int *)(*(int *)(this + 0x3c) + 4);
          *(undefined4 *)(iVar1 + 0xac) = uVar4;
          *(undefined4 *)(iVar1 + 0xb0) = uVar4;
          return;
        }
        return;
      }
      clearSubFocus(*(QGraphicsItemPrivate **)(pQVar5 + 4),(QGraphicsItem *)0x0,param_2);
    }
    piVar3 = *(int **)(param_1 + 4);
    piVar3[0x24] = *(int *)(this + 0xb4);
    (**(code **)(*piVar3 + 0x20))();
    iVar1 = QGraphicsItem::isPanel(param_1);
    if (((iVar1 != 0) ||
        (param_1 = *(QGraphicsItem **)(*(int *)(param_1 + 4) + 0x40),
        param_1 == (QGraphicsItem *)0x0)) ||
       ((-1 < (int)((uint)(byte)this[0xa4] << 0x1a) &&
        ((int)((uint)*(byte *)(*(int *)(param_1 + 4) + 0xa4) << 0x1a) < 0)))) goto LAB_419554c4;
  } while( true );
}
