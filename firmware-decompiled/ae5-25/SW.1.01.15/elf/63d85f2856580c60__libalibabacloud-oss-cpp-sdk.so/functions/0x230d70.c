// 功能：返回表达式 *(undefined4 *)this 的值。
// 名称：flags
// 地址：0x230d70
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::basic_regex<char, std::__cxx11::regex_traits<char> >::flags() const */

undefined4 __thiscall
std::__cxx11::basic_regex<char,std::__cxx11::regex_traits<char>>::flags
          (basic_regex<char,std::__cxx11::regex_traits<char>> *this)

{
  return *(undefined4 *)this;
}
