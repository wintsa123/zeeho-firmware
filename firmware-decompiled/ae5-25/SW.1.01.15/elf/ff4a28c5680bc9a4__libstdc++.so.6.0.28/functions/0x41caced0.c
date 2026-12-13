// 功能：析构 logic_error 对象。
// 名称：~logic_error
// 地址：0x41caced0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::logic_error::~logic_error() */

logic_error * __thiscall std::logic_error::~logic_error(logic_error *this)

{
  ~logic_error(this);
  operator_delete(this);
  return this;
}
