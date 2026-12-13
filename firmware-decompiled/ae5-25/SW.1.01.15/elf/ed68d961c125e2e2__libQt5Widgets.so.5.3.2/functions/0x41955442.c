// 功能：QGraphicsItemPrivate：清除 SubFocus。
// 名称：clearSubFocus
// 地址：0x41955442
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItemPrivate::clearSubFocus(QGraphicsItem*, QGraphicsItem*) */

void __thiscall
QGraphicsItemPrivate::clearSubFocus
          (QGraphicsItemPrivate *this,QGraphicsItem *param_1,QGraphicsItem *param_2)

{
  int iVar1;
  QGraphicsItem *this_00;

  this_00 = *(QGraphicsItem **)(this + 0xb4);
  if (param_1 != (QGraphicsItem *)0x0) {
    this_00 = param_1;
  }
  while( true ) {
    if (*(int *)(*(int *)(this_00 + 4) + 0x90) != *(int *)(this + 0xb4)) {
      return;
    }
    *(undefined4 *)(*(int *)(this_00 + 4) + 0x90) = 0;
    if ((this_00 != param_2) && (iVar1 = QGraphicsItem::isAncestorOf(this_00,param_2), iVar1 == 0))
    {
      (**(code **)(**(int **)(this_00 + 4) + 0x20))();
    }
    iVar1 = QGraphicsItem::isPanel(this_00);
    if (iVar1 != 0) break;
    this_00 = *(QGraphicsItem **)(*(int *)(this_00 + 4) + 0x40);
    if (this_00 == (QGraphicsItem *)0x0) {
      return;
    }
  }
  return;
}
