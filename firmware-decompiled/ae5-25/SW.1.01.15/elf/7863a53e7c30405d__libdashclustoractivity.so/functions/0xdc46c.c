// 功能：析构 StateDisable 对象。
// 名称：~StateDisable
// 地址：0xdc46c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* StateDisable::~StateDisable() */

StateDisable * __thiscall StateDisable::~StateDisable(StateDisable *this)

{
  *(undefined ***)this = &PTR_metaObject_02128ccc;
  State::~State((State *)this);
  return this;
}
