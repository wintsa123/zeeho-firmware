// 功能：构造 GraphicsRoundRect 对象。
// 名称：GraphicsRoundRect
// 地址：0x501b0
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* GraphicsRoundRect::GraphicsRoundRect(QGraphicsItem*) */

GraphicsRoundRect * __thiscall
GraphicsRoundRect::GraphicsRoundRect(GraphicsRoundRect *this,QGraphicsItem *param_1)

{
  QGraphicsItem::QGraphicsItem((QGraphicsItem *)this,param_1);
  *(undefined ***)this = &PTR__GraphicsRoundRect_000cbb74;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  QColor::QColor((QColor *)(this + 0x18),2);
  return this;
}
