// 功能：析构 AmbientLight 对象。
// 名称：~AmbientLight
// 地址：0x183508
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* AmbientLight::~AmbientLight() */

AmbientLight * __thiscall AmbientLight::~AmbientLight(AmbientLight *this)

{
  *(undefined ***)this = &PTR_metaObject_0212cb38;
  *(undefined **)(this + 8) = &DAT_0212cc7c;
  FirstBaseWidget::~FirstBaseWidget((FirstBaseWidget *)this);
  return this;
}
