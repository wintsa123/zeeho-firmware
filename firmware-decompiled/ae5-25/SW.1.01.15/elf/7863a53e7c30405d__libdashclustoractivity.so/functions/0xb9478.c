// 功能：析构 DashClustorProperty 对象。
// 名称：~DashClustorProperty
// 地址：0xb9478
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DashClustorProperty::~DashClustorProperty() */

DashClustorProperty * __thiscall
DashClustorProperty::~DashClustorProperty(DashClustorProperty *this)

{
  *(undefined ***)this = &PTR__DashClustorProperty_02126d44;
  spappframework::ActivityProperty::~ActivityProperty((ActivityProperty *)this);
  return this;
}
