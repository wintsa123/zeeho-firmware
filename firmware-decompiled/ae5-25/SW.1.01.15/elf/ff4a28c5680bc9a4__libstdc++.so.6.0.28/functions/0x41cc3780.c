// 功能：构造 logic_error 对象。
// 名称：logic_error
// 地址：0x41cc3780
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::logic_error::logic_error(std::__cxx11::string const&) */

logic_error * __thiscall std::logic_error::logic_error(logic_error *this,string *param_1)

{
  *(undefined ***)this = &PTR__logic_error_41d63bbc;
  __cow_string::__cow_string((__cow_string *)(this + 4),param_1);
  return this;
}
