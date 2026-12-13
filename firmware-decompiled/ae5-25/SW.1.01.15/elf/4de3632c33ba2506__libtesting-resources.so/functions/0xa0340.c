// 功能：构造 pair 对象。
// 名称：pair
// 地址：0xa0340
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::pair<char const*, std::__cxx11::string >::pair(std::pair<char const*, std::__cxx11::string
   >&&) */

pair<char_const*,std::__cxx11::string> * __thiscall
std::pair<char_const*,std::__cxx11::string>::pair
          (pair<char_const*,std::__cxx11::string> *this,pair *param_1)

{
  *(undefined4 *)this = *(undefined4 *)param_1;
  std::__cxx11::string::string((string *)(this + 4),(string *)(param_1 + 4));
  return this;
}
