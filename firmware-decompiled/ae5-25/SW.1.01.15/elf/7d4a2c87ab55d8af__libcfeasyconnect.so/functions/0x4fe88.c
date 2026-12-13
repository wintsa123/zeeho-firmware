// 功能：析构 GraphicsText 对象。
// 名称：~GraphicsText
// 地址：0x4fe88
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* GraphicsText::~GraphicsText() */

GraphicsText * __thiscall GraphicsText::~GraphicsText(GraphicsText *this)

{
  *(undefined ***)this = &PTR_metaObject_000cba8c;
  *(undefined ***)(this + 8) = &PTR__GraphicsText_000cbacc;
  QFont::~QFont((QFont *)(this + 0x14));
  QGraphicsObject::~QGraphicsObject((QGraphicsObject *)this);
  return this;
}
