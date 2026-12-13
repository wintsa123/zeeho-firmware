// 功能：析构 StateDisable 对象。
// 名称：~StateDisable
// 地址：0xdc48c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* StateDisable::~StateDisable() */

StateDisable * __thiscall StateDisable::~StateDisable(StateDisable *this)

{
  ~StateDisable(this);
  operator_delete(this,0x10);
  return this;
}
