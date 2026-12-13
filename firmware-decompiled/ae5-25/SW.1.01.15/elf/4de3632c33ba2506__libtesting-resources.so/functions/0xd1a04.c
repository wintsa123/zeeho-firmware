// 功能：由实参构造元组。
// 名称：make_tuple<testing::internal::MatcherBase<std::__cxx11::string_const&>const*,testing::internal::EqMatcher<std::__cxx11::string>const*>
// 地址：0xd1a04
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::tuple<std::__decay_and_strip<testing::internal::MatcherBase<std::__cxx11::string const&>
   const*>::__type, std::__decay_and_strip<testing::internal::EqMatcher<std::__cxx11::string >
   const*>::__type> std::make_tuple<testing::internal::MatcherBase<std::__cxx11::string const&>
   const*, testing::internal::EqMatcher<std::__cxx11::string >
   const*>(testing::internal::MatcherBase<std::__cxx11::string const&> const*&&,
   testing::internal::EqMatcher<std::__cxx11::string > const*&&) */

MatcherBase **
std::
make_tuple<testing::internal::MatcherBase<std::__cxx11::string_const&>const*,testing::internal::EqMatcher<std::__cxx11::string>const*>
          (MatcherBase **param_1,EqMatcher **param_2)

{
  MatcherBase **ppMVar1;
  EqMatcher **ppEVar2;
  type *in_r2;

  ppMVar1 = forward<testing::internal::MatcherBase<std::__cxx11::string_const&>const*>
                      ((type *)param_2);
  ppEVar2 = forward<testing::internal::EqMatcher<std::__cxx11::string>const*>(in_r2);
  tuple<testing::internal::MatcherBase<std::__cxx11::string_const&>const*,testing::internal::EqMatcher<std::__cxx11::string>const*>
  ::
  tuple<testing::internal::MatcherBase<std::__cxx11::string_const&>const*,testing::internal::EqMatcher<std::__cxx11::string>const*,true>
            ((tuple<testing::internal::MatcherBase<std::__cxx11::string_const&>const*,testing::internal::EqMatcher<std::__cxx11::string>const*>
              *)param_1,ppMVar1,ppEVar2);
  return param_1;
}
