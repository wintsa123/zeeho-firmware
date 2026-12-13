// 功能：析构 StateInputFirst 对象。
// 名称：~StateInputFirst
// 地址：0xdd62c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* StateInputFirst::~StateInputFirst() */

StateInputFirst * __thiscall StateInputFirst::~StateInputFirst(StateInputFirst *this)

{
  ~StateInputFirst(this);
  operator_delete(this,0x10);
  return this;
}
