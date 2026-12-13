// 功能：析构 MenuSet 对象。
// 名称：~MenuSet
// 地址：0x181ee4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* MenuSet::~MenuSet() */

MenuSet * __thiscall MenuSet::~MenuSet(MenuSet *this)

{
  ~MenuSet(this);
  operator_delete(this,0xac);
  return this;
}
