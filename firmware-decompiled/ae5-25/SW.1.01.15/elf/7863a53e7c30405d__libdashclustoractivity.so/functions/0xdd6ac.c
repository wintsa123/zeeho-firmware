// 功能：析构 StateInputMid 对象。
// 名称：~StateInputMid
// 地址：0xdd6ac
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* StateInputMid::~StateInputMid() */

StateInputMid * __thiscall StateInputMid::~StateInputMid(StateInputMid *this)

{
  ~StateInputMid(this);
  operator_delete(this,0x10);
  return this;
}
