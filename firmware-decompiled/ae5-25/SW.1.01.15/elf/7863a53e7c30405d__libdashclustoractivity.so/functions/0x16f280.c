// 功能：析构 GraphicsRoundRect 对象。
// 名称：~GraphicsRoundRect
// 地址：0x16f280
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* GraphicsRoundRect::~GraphicsRoundRect() */

GraphicsRoundRect * __thiscall GraphicsRoundRect::~GraphicsRoundRect(GraphicsRoundRect *this)

{
  *(undefined ***)this = &PTR__GraphicsRoundRect_021272bc;
  QGraphicsItem::~QGraphicsItem((QGraphicsItem *)this);
  return this;
}
