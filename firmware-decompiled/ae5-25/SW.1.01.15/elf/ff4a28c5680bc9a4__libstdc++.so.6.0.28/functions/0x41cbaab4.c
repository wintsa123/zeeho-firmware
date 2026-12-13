// 功能：析构 regex_error 对象。
// 名称：~regex_error
// 地址：0x41cbaab4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::regex_error::~regex_error() */

regex_error * __thiscall std::regex_error::~regex_error(regex_error *this)

{
  ~regex_error(this);
  operator_delete(this);
  return this;
}
