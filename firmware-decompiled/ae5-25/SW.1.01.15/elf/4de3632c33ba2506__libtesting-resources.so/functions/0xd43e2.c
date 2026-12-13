// 功能：构造 _Head_base 对象。
// 名称：_Head_base<testing::internal::EqMatcher<std::__cxx11::string>const*>
// 地址：0xd43e2
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::_Head_base<1u, testing::internal::EqMatcher<std::__cxx11::string > const*,
   false>::_Head_base<testing::internal::EqMatcher<std::__cxx11::string >
   const*>(testing::internal::EqMatcher<std::__cxx11::string > const*&&) */

_Head_base<1u,testing::internal::EqMatcher<std::__cxx11::string>const*,false> * __thiscall
std::_Head_base<1u,testing::internal::EqMatcher<std::__cxx11::string>const*,false>::
_Head_base<testing::internal::EqMatcher<std::__cxx11::string>const*>
          (_Head_base<1u,testing::internal::EqMatcher<std::__cxx11::string>const*,false> *this,
          EqMatcher **param_1)

{
  EqMatcher **ppEVar1;

  ppEVar1 = forward<testing::internal::EqMatcher<std::__cxx11::string>const*>((type *)param_1);
  *(EqMatcher **)this = *ppEVar1;
  return this;
}
