// 功能：实现 brush：处理相关业务逻辑；调用 QAbstractGraphicsShapeItem::brush、QBrush::QBrush，返回处理结果。
// 名称：brush
// 地址：0x41955c7c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractGraphicsShapeItem::brush() const */

void QAbstractGraphicsShapeItem::brush(void)

{
  QBrush *in_r0;
  int in_r1;

  QBrush::QBrush(in_r0,(QBrush *)(*(int *)(in_r1 + 4) + 0xb8));
  return;
}
