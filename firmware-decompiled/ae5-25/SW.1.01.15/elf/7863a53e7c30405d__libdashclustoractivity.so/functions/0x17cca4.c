// 功能：析构 DrawToolMenu 对象。
// 名称：~DrawToolMenu
// 地址：0x17cca4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DrawToolMenu::~DrawToolMenu() */

DrawToolMenu * __thiscall DrawToolMenu::~DrawToolMenu(DrawToolMenu *this)

{
  *(undefined ***)this = &PTR_metaObject_02127c50;
  *(undefined **)(this + 8) = &DAT_02127c90;
  QGraphicsObject::~QGraphicsObject((QGraphicsObject *)this);
  return this;
}
