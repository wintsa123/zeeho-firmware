// 功能：通过过程链接表转发对 testing::internal::MatcherBase::ValuePolicy::Init 的调用。
// 名称：Init<testing::internal::EqMatcher<std::__cxx11::string>>
// 地址：0x93994
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void testing::internal::MatcherBase<std::__cxx11::string_const&>::
     ValuePolicy<testing::internal::EqMatcher<std::__cxx11::string>,false>::
     Init<testing::internal::EqMatcher<std::__cxx11::string>>
               (MatcherBase *param_1,EqMatcher *param_2)

{
  Init<testing::internal::EqMatcher<std::__cxx11::string>>(param_1,param_2);
  return;
}
