// 功能：QGraphicsItem：判断是否为 AncestorOf。
// 名称：isAncestorOf
// 地址：0x41955412
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::isAncestorOf(QGraphicsItem const*) const */

undefined4 __thiscall QGraphicsItem::isAncestorOf(QGraphicsItem *this,QGraphicsItem *param_1)

{
  int iVar1;
  int iVar2;

  if ((param_1 != (QGraphicsItem *)0x0) && (param_1 != this)) {
    iVar1 = QGraphicsItemPrivate::depth(*(QGraphicsItemPrivate **)(param_1 + 4));
    iVar2 = QGraphicsItemPrivate::depth(*(QGraphicsItemPrivate **)(this + 4));
    if (iVar2 <= iVar1) {
      while (param_1 = *(QGraphicsItem **)(*(int *)(param_1 + 4) + 0x40),
            param_1 != (QGraphicsItem *)0x0) {
        if (this == param_1) {
          return 1;
        }
      }
    }
  }
  return 0;
}
