// 功能：析构 StateError 对象。
// 名称：~StateError
// 地址：0xdd854
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* StateError::~StateError() */

StateError * __thiscall StateError::~StateError(StateError *this)

{
  ~StateError(this);
  operator_delete(this,0x10);
  return this;
}
