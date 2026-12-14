// 功能：实现 topLevelWidget：处理相关业务逻辑；调用 QGraphicsItem::topLevelWidget、parentWidget、isWidget，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：topLevelWidget
// 地址：0x41954d8e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::topLevelWidget() const */

QGraphicsItem * __thiscall QGraphicsItem::topLevelWidget(QGraphicsItem *this)

{
  int iVar1;
  QGraphicsItem *pQVar2;

  while (iVar1 = parentWidget(this), iVar1 != 0) {
    this = (QGraphicsItem *)(iVar1 + 8);
  }
  iVar1 = isWidget(this);
  pQVar2 = (QGraphicsItem *)0x0;
  if (iVar1 != 0) {
    pQVar2 = this + -8;
  }
  return pQVar2;
}
