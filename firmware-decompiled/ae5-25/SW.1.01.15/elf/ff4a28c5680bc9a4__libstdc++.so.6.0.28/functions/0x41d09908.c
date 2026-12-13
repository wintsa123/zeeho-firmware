// 功能：功能未能确认；可见对 _M_assign 的调用。
// 名称：assign
// 地址：0x41d09908
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::string::assign(std::__cxx11::string const&) */

string * __thiscall std::__cxx11::string::assign(string *this,string *param_1)

{
  _M_assign(this,param_1);
  return this;
}
