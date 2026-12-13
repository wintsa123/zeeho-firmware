// 功能：析构 MotoSet 对象。
// 名称：~MotoSet
// 地址：0x183390
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* MotoSet::~MotoSet() */

MotoSet * __thiscall MotoSet::~MotoSet(MotoSet *this)

{
  *(undefined ***)this = &PTR_metaObject_0212c9a8;
  *(undefined **)(this + 8) = &DAT_0212caec;
  FirstBaseWidget::~FirstBaseWidget((FirstBaseWidget *)this);
  return this;
}
