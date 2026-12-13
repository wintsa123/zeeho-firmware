// 功能：_BracketMatcher：执行函数调用运算。
// 名称：operator()
// 地址：0x24119c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__detail::_BracketMatcher<std::__cxx11::regex_traits<char>, false,
   false>::TEMPNAMEPLACEHOLDERVALUE(char) const */

undefined4 __thiscall
std::__detail::_BracketMatcher<std::__cxx11::regex_traits<char>,false,false>::operator()
          (_BracketMatcher<std::__cxx11::regex_traits<char>,false,false> *this,char param_1)

{
  undefined4 uVar1;

  uVar1 = _M_apply(this,param_1);
  return uVar1;
}
