// 功能：析构 DrawSound 对象。
// 名称：~DrawSound
// 地址：0xef060
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DrawSound::~DrawSound() */

DrawSound * __thiscall DrawSound::~DrawSound(DrawSound *this)

{
  *(undefined ***)this = &PTR_metaObject_0212a460;
  *(undefined **)(this + 8) = &DAT_0212a4a0;
  QPixmap::~QPixmap((QPixmap *)(this + 0x60));
  QPixmap::~QPixmap((QPixmap *)(this + 0x48));
  QGraphicsObject::~QGraphicsObject((QGraphicsObject *)this);
  return this;
}
