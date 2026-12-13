// 功能：析构 DrawSOCBackground 对象。
// 名称：~DrawSOCBackground
// 地址：0x597c0
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* DrawSOCBackground::~DrawSOCBackground() */

DrawSOCBackground * __thiscall DrawSOCBackground::~DrawSOCBackground(DrawSOCBackground *this)

{
  *(undefined ***)this = &PTR_metaObject_000cbf60;
  *(undefined ***)(this + 8) = &PTR__DrawSOCBackground_000cbfa0;
  QGraphicsObject::~QGraphicsObject((QGraphicsObject *)this);
  return this;
}
