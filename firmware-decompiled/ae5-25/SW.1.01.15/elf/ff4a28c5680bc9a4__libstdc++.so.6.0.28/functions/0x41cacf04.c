// 功能：析构 domain_error 对象。
// 名称：~domain_error
// 地址：0x41cacf04
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::domain_error::~domain_error() */

domain_error * __thiscall std::domain_error::~domain_error(domain_error *this)

{
  ~domain_error(this);
  operator_delete(this);
  return this;
}
