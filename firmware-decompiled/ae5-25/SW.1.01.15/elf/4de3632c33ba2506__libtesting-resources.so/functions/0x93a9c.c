// 功能：通过过程链接表转发对 std::tuple::tuple 的调用。
// 名称：tuple<testing::internal::MatcherBase<std::__cxx11::string_const&>const*,testing::internal::EqMatcher<std::__cxx11::string>const*,true>
// 地址：0x93a9c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
tuple<testing::internal::MatcherBase<std::__cxx11::string_const&>const*,testing::internal::EqMatcher<std::__cxx11::string>const*>
::
tuple<testing::internal::MatcherBase<std::__cxx11::string_const&>const*,testing::internal::EqMatcher<std::__cxx11::string>const*,true>
          (tuple<testing::internal::MatcherBase<std::__cxx11::string_const&>const*,testing::internal::EqMatcher<std::__cxx11::string>const*>
           *this,MatcherBase **param_1,EqMatcher **param_2)

{
  tuple<testing::internal::MatcherBase<std::__cxx11::string_const&>const*,testing::internal::EqMatcher<std::__cxx11::string>const*,true>
            (this,param_1,param_2);
  return;
}
