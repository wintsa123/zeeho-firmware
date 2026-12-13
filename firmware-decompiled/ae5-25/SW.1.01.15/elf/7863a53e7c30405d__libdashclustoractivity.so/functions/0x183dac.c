// 功能：析构 LightSet 对象。
// 名称：~LightSet
// 地址：0x183dac
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* LightSet::~LightSet() */

LightSet * __thiscall LightSet::~LightSet(LightSet *this)

{
  *(undefined ***)this = &PTR_metaObject_0212d498;
  *(undefined **)(this + 8) = &DAT_0212d5dc;
  FirstBaseWidget::~FirstBaseWidget((FirstBaseWidget *)this);
  return this;
}
