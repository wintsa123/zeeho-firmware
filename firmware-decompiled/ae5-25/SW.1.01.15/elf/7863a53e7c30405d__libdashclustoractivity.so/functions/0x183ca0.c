// 功能：析构 SystemSet 对象。
// 名称：~SystemSet
// 地址：0x183ca0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* SystemSet::~SystemSet() */

SystemSet * __thiscall SystemSet::~SystemSet(SystemSet *this)

{
  *(undefined ***)this = &PTR_metaObject_0212d308;
  *(undefined **)(this + 8) = &DAT_0212d44c;
  FirstBaseWidget::~FirstBaseWidget((FirstBaseWidget *)this);
  return this;
}
