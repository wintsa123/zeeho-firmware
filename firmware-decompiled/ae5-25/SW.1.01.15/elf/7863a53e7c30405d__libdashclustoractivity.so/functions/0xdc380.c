// 功能：析构 State 对象。
// 名称：~State
// 地址：0xdc380
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* State::~State() */

State * __thiscall State::~State(State *this)

{
  ~State(this);
  operator_delete(this,0x10);
  return this;
}
