// 功能：通过过程链接表转发对 testing::internal::MatcherBase::ValuePolicy::Get 的调用。
// 名称：Get
// 地址：0x990bc
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void testing::internal::MatcherBase<std::__cxx11::string_const&>::
     ValuePolicy<testing::internal::EqMatcher<std::__cxx11::string>,false>::Get
               (MatcherBase *param_1)

{
  Get(param_1);
  return;
}
