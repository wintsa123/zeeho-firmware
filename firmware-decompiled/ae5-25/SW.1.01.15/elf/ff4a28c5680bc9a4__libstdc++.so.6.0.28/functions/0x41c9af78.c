// 功能：析构 _State_base 对象。
// 名称：~_State_base
// 地址：0x41c9af78
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__future_base::_State_base::~_State_base() */

_State_base * __thiscall std::__future_base::_State_base::~_State_base(_State_base *this)

{
  ~_State_base(this);
  operator_delete(this);
  return this;
}
