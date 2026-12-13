// 功能：析构 StateNone 对象。
// 名称：~StateNone
// 地址：0xdc4f4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* StateNone::~StateNone() */

StateNone * __thiscall StateNone::~StateNone(StateNone *this)

{
  ~StateNone(this);
  operator_delete(this,0x10);
  return this;
}
