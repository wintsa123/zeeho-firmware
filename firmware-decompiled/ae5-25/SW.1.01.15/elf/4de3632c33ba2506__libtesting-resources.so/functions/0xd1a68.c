// 功能：返回表达式 *(int *)(param_1 + 8) + 4 的值。
// 名称：Get
// 地址：0xd1a68
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::MatcherBase<std::__cxx11::string
   >::ValuePolicy<testing::internal::EqMatcher<std::__cxx11::string >,
   false>::Get(testing::internal::MatcherBase<std::__cxx11::string > const&) */

int testing::internal::MatcherBase<std::__cxx11::string>::
    ValuePolicy<testing::internal::EqMatcher<std::__cxx11::string>,false>::Get(MatcherBase *param_1)

{
  return *(int *)(param_1 + 8) + 4;
}
