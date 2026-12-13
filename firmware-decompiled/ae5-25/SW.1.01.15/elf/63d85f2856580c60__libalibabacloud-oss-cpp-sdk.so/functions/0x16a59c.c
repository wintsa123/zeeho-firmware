// 功能：通过过程链接表转发对 std::__detail::_AnyMatcher::operator() 的调用。
// 名称：operator()
// 地址：0x16a59c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::__detail::_AnyMatcher<std::__cxx11::regex_traits<char>,false,false,true>::operator()
          (_AnyMatcher<std::__cxx11::regex_traits<char>,false,false,true> *this,char param_1)

{
  operator()(this,param_1);
  return;
}
