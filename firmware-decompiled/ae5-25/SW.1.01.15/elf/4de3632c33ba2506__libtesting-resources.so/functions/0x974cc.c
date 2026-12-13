// 功能：通过过程链接表转发对 testing::internal::MatcherBase::MatcherBase 的调用。
// 名称：MatcherBase<testing::internal::EqMatcher<std::__cxx11::string>,void>
// 地址：0x974cc
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
testing::internal::MatcherBase<std::__cxx11::string_const&>::
MatcherBase<testing::internal::EqMatcher<std::__cxx11::string>,void>
          (MatcherBase<std::__cxx11::string_const&> *this,EqMatcher *param_1)

{
  MatcherBase<testing::internal::EqMatcher<std::__cxx11::string>,void>(this,param_1);
  return;
}
