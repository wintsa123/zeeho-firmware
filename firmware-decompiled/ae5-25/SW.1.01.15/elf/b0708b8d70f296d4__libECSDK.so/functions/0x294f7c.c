// 功能：析构 domain_error 对象。
// 名称：~domain_error
// 地址：0x294f7c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::domain_error::~domain_error() */

domain_error * __thiscall std::domain_error::~domain_error(domain_error *this)

{
  *(undefined ***)this = &PTR__domain_error_00328c04;
  logic_error::~logic_error((logic_error *)this);
  return this;
}
