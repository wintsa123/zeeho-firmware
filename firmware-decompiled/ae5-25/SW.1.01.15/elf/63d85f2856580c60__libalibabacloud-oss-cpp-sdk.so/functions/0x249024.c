// 功能：返回表达式 *(undefined4 *)this 的值。
// 名称：base
// 地址：0x249024
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::move_iterator<std::__cxx11::regex_traits<char>::_RegexMask*>::base() const */

undefined4 __thiscall
std::move_iterator<std::__cxx11::regex_traits<char>::_RegexMask*>::base
          (move_iterator<std::__cxx11::regex_traits<char>::_RegexMask*> *this)

{
  return *(undefined4 *)this;
}
