// 功能：析构 range_error 对象。
// 名称：~range_error
// 地址：0x41cad05c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::range_error::~range_error() */

range_error * __thiscall std::range_error::~range_error(range_error *this)

{
  ~range_error(this);
  operator_delete(this);
  return this;
}
