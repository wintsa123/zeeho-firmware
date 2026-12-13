// 功能：通过过程链接表转发对 std::__detail::_AnyMatcher::operator() 的调用。
// 名称：operator()
// 地址：0x15e3f8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::__detail::_AnyMatcher<std::__cxx11::regex_traits<char>,true,false,false>::operator()
          (_AnyMatcher<std::__cxx11::regex_traits<char>,true,false,false> *this,char param_1)

{
  operator()(this,param_1);
  return;
}
