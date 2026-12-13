// 功能：构造 GraphicsRoundRect 对象。
// 名称：GraphicsRoundRect
// 地址：0x16f2b4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* GraphicsRoundRect::GraphicsRoundRect(QGraphicsItem*) */

GraphicsRoundRect * __thiscall
GraphicsRoundRect::GraphicsRoundRect(GraphicsRoundRect *this,QGraphicsItem *param_1)

{
  QGraphicsItem::QGraphicsItem((QGraphicsItem *)this,param_1);
  *(undefined ***)this = &PTR__GraphicsRoundRect_021272bc;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  return this;
}
