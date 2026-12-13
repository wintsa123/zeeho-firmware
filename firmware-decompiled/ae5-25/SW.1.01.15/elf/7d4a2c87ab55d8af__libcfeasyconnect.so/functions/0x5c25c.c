// 功能：析构 DrawRadar 对象。
// 名称：~DrawRadar
// 地址：0x5c25c
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* DrawRadar::~DrawRadar() */

DrawRadar * __thiscall DrawRadar::~DrawRadar(DrawRadar *this)

{
  *(undefined ***)this = &PTR_metaObject_000ce6f4;
  *(undefined ***)(this + 8) = &PTR__DrawRadar_000ce734;
  QPixmap::~QPixmap((QPixmap *)(this + 0x68));
  QPixmap::~QPixmap((QPixmap *)(this + 0x50));
  QPixmap::~QPixmap((QPixmap *)(this + 0x38));
  QPixmap::~QPixmap((QPixmap *)(this + 0x20));
  QGraphicsObject::~QGraphicsObject((QGraphicsObject *)this);
  return this;
}
