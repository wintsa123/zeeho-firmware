// 功能：构造 tuple 对象。
// 名称：tuple<testing::internal::MatcherBase<std::__cxx11::string_const&>const*,testing::internal::EqMatcher<std::__cxx11::string>const*,true>
// 地址：0xd2e06
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::tuple<testing::internal::MatcherBase<std::__cxx11::string const&> const*,
   testing::internal::EqMatcher<std::__cxx11::string >
   const*>::tuple<testing::internal::MatcherBase<std::__cxx11::string const&> const*,
   testing::internal::EqMatcher<std::__cxx11::string > const*,
   true>(testing::internal::MatcherBase<std::__cxx11::string const&> const*&&,
   testing::internal::EqMatcher<std::__cxx11::string > const*&&) */

tuple<testing::internal::MatcherBase<std::__cxx11::string_const&>const*,testing::internal::EqMatcher<std::__cxx11::string>const*>
* __thiscall
std::
tuple<testing::internal::MatcherBase<std::__cxx11::string_const&>const*,testing::internal::EqMatcher<std::__cxx11::string>const*>
::
tuple<testing::internal::MatcherBase<std::__cxx11::string_const&>const*,testing::internal::EqMatcher<std::__cxx11::string>const*,true>
          (tuple<testing::internal::MatcherBase<std::__cxx11::string_const&>const*,testing::internal::EqMatcher<std::__cxx11::string>const*>
           *this,MatcherBase **param_1,EqMatcher **param_2)

{
  MatcherBase **ppMVar1;
  EqMatcher **ppEVar2;

  ppMVar1 = forward<testing::internal::MatcherBase<std::__cxx11::string_const&>const*>
                      ((type *)param_1);
  ppEVar2 = forward<testing::internal::EqMatcher<std::__cxx11::string>const*>((type *)param_2);
  _Tuple_impl<0u,testing::internal::MatcherBase<std::__cxx11::string_const&>const*,testing::internal::EqMatcher<std::__cxx11::string>const*>
  ::
  _Tuple_impl<testing::internal::MatcherBase<std::__cxx11::string_const&>const*,testing::internal::EqMatcher<std::__cxx11::string>const*,void>
            ((_Tuple_impl<0u,testing::internal::MatcherBase<std::__cxx11::string_const&>const*,testing::internal::EqMatcher<std::__cxx11::string>const*>
              *)this,ppMVar1,ppEVar2);
  return this;
}
