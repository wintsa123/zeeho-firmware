// 功能：MatcherBase<string const&>::Init<EqMatcher<string>>：设置 vtable_ 为对应 ValuePolicy 虚表并把匹配器转发给 ValuePolicy::Init。
// 名称：Init<testing::internal::EqMatcher<std::__cxx11::string>>
// 地址：0xc92ce
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* void testing::internal::MatcherBase<std::__cxx11::string
   const&>::Init<testing::internal::EqMatcher<std::__cxx11::string >
   >(testing::internal::EqMatcher<std::__cxx11::string >&&) */

void __thiscall
testing::internal::MatcherBase<std::__cxx11::string_const&>::
Init<testing::internal::EqMatcher<std::__cxx11::string>>
          (MatcherBase<std::__cxx11::string_const&> *this,EqMatcher *param_1)

{
  VTable *pVVar1;
  EqMatcher *pEVar2;

  pVVar1 = GetVTable<testing::internal::MatcherBase<std::__cxx11::string_const&>::ValuePolicy<testing::internal::EqMatcher<std::__cxx11::string>,false>>
                     ();
  *(VTable **)(this + 4) = pVVar1;
  pEVar2 = std::forward<testing::internal::EqMatcher<std::__cxx11::string>>((type *)param_1);
  ValuePolicy<testing::internal::EqMatcher<std::__cxx11::string>,false>::
  Init<testing::internal::EqMatcher<std::__cxx11::string>>((MatcherBase *)this,pEVar2);
  return;
}
