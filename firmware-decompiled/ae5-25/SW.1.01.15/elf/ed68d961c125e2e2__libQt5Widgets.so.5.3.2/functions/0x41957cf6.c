// 功能：实现 movableAncestorIsSelected：检查条件或比较数据并返回判断结果；调用 QGraphicsItemPrivate::movableAncestorIsSelected、QGraphicsItem::flags、QGraphicsItem::isSelected、QGraphicsItem::parentItem，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：movableAncestorIsSelected
// 地址：0x41957cf6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItemPrivate::movableAncestorIsSelected(QGraphicsItem const*) */

void QGraphicsItemPrivate::movableAncestorIsSelected(QGraphicsItem *param_1)

{
  int iVar1;
  QGraphicsItem *this;

  this = *(QGraphicsItem **)(*(int *)(param_1 + 4) + 0x40);
  if ((this == (QGraphicsItem *)0x0) ||
     ((iVar1 = QGraphicsItem::flags(this), iVar1 << 0x1f < 0 &&
      (iVar1 = QGraphicsItem::isSelected(this), iVar1 != 0)))) {
    return;
  }
  do {
    this = (QGraphicsItem *)QGraphicsItem::parentItem(this);
    if (this == (QGraphicsItem *)0x0) {
      return;
    }
    iVar1 = QGraphicsItem::flags(this);
  } while ((-1 < iVar1 << 0x1f) || (iVar1 = QGraphicsItem::isSelected(this), iVar1 == 0));
  return;
}
