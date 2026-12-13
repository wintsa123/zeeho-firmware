// 功能：析构 MenuSet 对象。
// 名称：~MenuSet
// 地址：0x181eb4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* MenuSet::~MenuSet() */

MenuSet * __thiscall MenuSet::~MenuSet(MenuSet *this)

{
  *(undefined ***)this = &PTR_metaObject_0212bcb4;
  *(undefined **)(this + 8) = &DAT_0212bdf8;
  FirstBaseWidget::~FirstBaseWidget((FirstBaseWidget *)this);
  return this;
}
