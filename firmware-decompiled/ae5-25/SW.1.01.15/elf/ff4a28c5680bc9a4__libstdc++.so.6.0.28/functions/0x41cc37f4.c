// 功能：构造 length_error 对象。
// 名称：length_error
// 地址：0x41cc37f4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::length_error::length_error(std::__cxx11::string const&) */

length_error * __thiscall std::length_error::length_error(length_error *this,string *param_1)

{
  logic_error::logic_error((logic_error *)this,param_1);
  *(undefined ***)this = &PTR__length_error_41d63bf8;
  return this;
}
