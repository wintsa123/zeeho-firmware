// 功能：QGraphicsItem：重置 Matrix。
// 名称：resetMatrix
// 地址：0x4195b77a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::resetMatrix() */

void QGraphicsItem::resetMatrix(void)

{
  QGraphicsItem *in_r0;

  resetTransform(in_r0);
  return;
}
