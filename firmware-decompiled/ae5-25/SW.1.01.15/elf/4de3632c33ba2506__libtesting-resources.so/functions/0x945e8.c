// 功能：通过过程链接表转发对 std::_Tuple_impl::_Tuple_impl 的调用。
// 名称：_Tuple_impl<testing::internal::EqMatcher<std::__cxx11::string>const*>
// 地址：0x945e8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
std::_Tuple_impl<1u,testing::internal::EqMatcher<std::__cxx11::string>const*>::
_Tuple_impl<testing::internal::EqMatcher<std::__cxx11::string>const*>
          (_Tuple_impl<1u,testing::internal::EqMatcher<std::__cxx11::string>const*> *this,
          EqMatcher **param_1)

{
  _Tuple_impl<testing::internal::EqMatcher<std::__cxx11::string>const*>(this,param_1);
  return;
}
