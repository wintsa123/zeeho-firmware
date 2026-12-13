// 功能：构造 domain_error 对象。
// 名称：domain_error
// 地址：0x41cb7928
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::domain_error::domain_error(char const*) */

domain_error * __thiscall std::domain_error::domain_error(domain_error *this,char *param_1)

{
  logic_error::logic_error((logic_error *)this,param_1);
  *(undefined ***)this = &PTR__domain_error_41d63be4;
  return this;
}
