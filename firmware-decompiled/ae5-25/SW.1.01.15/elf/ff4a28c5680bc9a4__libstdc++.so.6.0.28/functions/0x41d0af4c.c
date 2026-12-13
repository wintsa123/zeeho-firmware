// 功能：构造 string 对象。
// 名称：string
// 地址：0x41d0af4c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::string::string(std::initializer_list<char>, std::allocator<char> const&) */

string * __thiscall std::__cxx11::string::string(string *this,int param_2,int param_3)

{
  *(string **)this = this + 8;
  _M_construct<char_const*>(this,param_2,param_3 + param_2,0);
  return this;
}
