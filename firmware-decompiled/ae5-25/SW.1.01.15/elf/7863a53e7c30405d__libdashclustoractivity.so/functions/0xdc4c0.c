// 功能：析构 StateStop 对象。
// 名称：~StateStop
// 地址：0xdc4c0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* StateStop::~StateStop() */

StateStop * __thiscall StateStop::~StateStop(StateStop *this)

{
  ~StateStop(this);
  operator_delete(this,0x1c);
  return this;
}
