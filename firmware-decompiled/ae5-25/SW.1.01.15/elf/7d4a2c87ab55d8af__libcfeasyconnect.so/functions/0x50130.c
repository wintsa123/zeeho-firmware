// 功能：析构 GraphicsRoundRect 对象。
// 名称：~GraphicsRoundRect
// 地址：0x50130
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* GraphicsRoundRect::~GraphicsRoundRect() */

GraphicsRoundRect * __thiscall GraphicsRoundRect::~GraphicsRoundRect(GraphicsRoundRect *this)

{
  *(undefined ***)this = &PTR__GraphicsRoundRect_000cbb74;
  QGraphicsItem::~QGraphicsItem((QGraphicsItem *)this);
  return this;
}
