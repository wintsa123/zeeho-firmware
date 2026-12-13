// 功能：QGraphicsItem：设置 FiltersChildEvents。
// 名称：setFiltersChildEvents
// 地址：0x41956b82
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::setFiltersChildEvents(bool) */

void QGraphicsItem::setFiltersChildEvents(bool param_1)

{
  QGraphicsItemPrivate *pQVar1;
  uint in_r1;

  pQVar1 = *(QGraphicsItemPrivate **)(param_1 + 4);
  if (-((int)((uint)(byte)pQVar1[0xab] << 0x1b) >> 0x1f) != in_r1) {
    pQVar1[0xab] = (QGraphicsItemPrivate)((byte)pQVar1[0xab] & 0xef | (byte)((in_r1 & 1) << 4));
    QGraphicsItemPrivate::updateAncestorFlag(pQVar1,0xfffffffe,0,0,1);
  }
  return;
}
