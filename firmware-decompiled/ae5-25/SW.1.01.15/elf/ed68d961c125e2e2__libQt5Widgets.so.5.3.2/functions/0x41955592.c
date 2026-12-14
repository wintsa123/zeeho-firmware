// 功能：实现 commonAncestorItem：处理相关业务逻辑；调用 QGraphicsItem::commonAncestorItem、QGraphicsItemPrivate::depth，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：commonAncestorItem
// 地址：0x41955592
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::commonAncestorItem(QGraphicsItem const*) const */

QGraphicsItem * __thiscall
QGraphicsItem::commonAncestorItem(QGraphicsItem *this,QGraphicsItem *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  if (param_1 != (QGraphicsItem *)0x0) {
    if (param_1 == this) {
      return this;
    }
    iVar1 = QGraphicsItemPrivate::depth(*(QGraphicsItemPrivate **)(this + 4));
    iVar2 = QGraphicsItemPrivate::depth(*(QGraphicsItemPrivate **)(param_1 + 4));
    for (iVar3 = iVar1; iVar2 < iVar3; iVar3 = iVar3 + -1) {
      this = *(QGraphicsItem **)(*(int *)(this + 4) + 0x40);
    }
    if (iVar2 <= iVar1) {
      iVar1 = iVar2;
    }
    for (; iVar1 < iVar2; iVar2 = iVar2 + -1) {
      param_1 = *(QGraphicsItem **)(*(int *)(param_1 + 4) + 0x40);
    }
    for (; this != (QGraphicsItem *)0x0; this = *(QGraphicsItem **)(*(int *)(this + 4) + 0x40)) {
      if (this == param_1) {
        return param_1;
      }
      param_1 = *(QGraphicsItem **)(*(int *)(param_1 + 4) + 0x40);
    }
  }
  return (QGraphicsItem *)0x0;
}
