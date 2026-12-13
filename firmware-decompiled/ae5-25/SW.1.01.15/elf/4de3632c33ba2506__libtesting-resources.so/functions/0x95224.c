// 功能：通过过程链接表转发对 testing::internal::MatcherBase::GetVTable 的调用。
// 名称：GetVTable<testing::internal::MatcherBase<std::__cxx11::string_const&>::ValuePolicy<testing::internal::EqMatcher<std::__cxx11::string>,false>>
// 地址：0x95224
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

VTable * testing::internal::MatcherBase<std::__cxx11::string_const&>::
         GetVTable<testing::internal::MatcherBase<std::__cxx11::string_const&>::ValuePolicy<testing::internal::EqMatcher<std::__cxx11::string>,false>>
                   (void)

{
  VTable *pVVar1;

  pVVar1 = GetVTable<testing::internal::MatcherBase<std::__cxx11::string_const&>::ValuePolicy<testing::internal::EqMatcher<std::__cxx11::string>,false>>
                     ();
  return pVVar1;
}
