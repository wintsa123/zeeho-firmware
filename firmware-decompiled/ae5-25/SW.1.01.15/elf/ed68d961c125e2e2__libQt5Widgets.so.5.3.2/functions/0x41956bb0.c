// 功能：QGraphicsItem：设置 HandlesChildEvents。
// 名称：setHandlesChildEvents
// 地址：0x41956bb0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::setHandlesChildEvents(bool) */

void QGraphicsItem::setHandlesChildEvents(bool param_1)

{
  QGraphicsItemPrivate *pQVar1;
  uint in_r1;

  pQVar1 = *(QGraphicsItemPrivate **)(param_1 + 4);
  if (-((int)((uint)(byte)pQVar1[0xa5] << 0x1a) >> 0x1f) != in_r1) {
    pQVar1[0xa5] = (QGraphicsItemPrivate)((byte)pQVar1[0xa5] & 0xdf | (byte)((in_r1 & 1) << 5));
    QGraphicsItemPrivate::updateAncestorFlag(pQVar1,0xffffffff,0,0,1);
  }
  return;
}
