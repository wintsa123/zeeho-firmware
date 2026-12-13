// 功能：析构 exception 对象。
// 名称：~exception
// 地址：0x41c9ba7c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::exception::~exception() */

exception * __thiscall std::exception::~exception(exception *this)

{
  ~exception(this);
  operator_delete(this,4);
  return this;
}
