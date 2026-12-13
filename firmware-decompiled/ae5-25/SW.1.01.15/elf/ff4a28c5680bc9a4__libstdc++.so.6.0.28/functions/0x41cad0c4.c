// 功能：析构 underflow_error 对象。
// 名称：~underflow_error
// 地址：0x41cad0c4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::underflow_error::~underflow_error() */

underflow_error * __thiscall std::underflow_error::~underflow_error(underflow_error *this)

{
  ~underflow_error(this);
  operator_delete(this);
  return this;
}
