// 功能：_Select1st：执行函数调用运算。
// 名称：operator()
// 地址：0x3cb6a6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Select1st<std::pair<std::__cxx11::string const, Aws::Utils::Event::EventHeaderValue>
   >::TEMPNAMEPLACEHOLDERVALUE(std::pair<std::__cxx11::string const,
   Aws::Utils::Event::EventHeaderValue> const&) const */

pair * __thiscall
std::_Select1st<std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>>::
operator()(_Select1st<std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>>
           *this,pair *param_1)

{
  return param_1;
}
