// 功能：调用 operator_new 分配对象存储空间。
// 名称：Init<testing::internal::EqMatcher<std::__cxx11::string>>
// 地址：0xcd8bc
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* void testing::internal::MatcherBase<std::__cxx11::string
   const&>::ValuePolicy<testing::internal::EqMatcher<std::__cxx11::string >,
   false>::Init<testing::internal::EqMatcher<std::__cxx11::string >
   >(testing::internal::MatcherBase<std::__cxx11::string const&>&,
   testing::internal::EqMatcher<std::__cxx11::string >&&) */

void testing::internal::MatcherBase<std::__cxx11::string_const&>::
     ValuePolicy<testing::internal::EqMatcher<std::__cxx11::string>,false>::
     Init<testing::internal::EqMatcher<std::__cxx11::string>>
               (MatcherBase *param_1,EqMatcher *param_2)

{
  EqMatcher *pEVar1;
  SharedPayload<testing::internal::EqMatcher<std::__cxx11::string>> *this;

  pEVar1 = std::forward<testing::internal::EqMatcher<std::__cxx11::string>>((type *)param_2);
  this = operator_new(0x1c);
  SharedPayload<testing::internal::EqMatcher<std::__cxx11::string>>::SharedPayload(this,pEVar1);
  *(SharedPayload<testing::internal::EqMatcher<std::__cxx11::string>> **)(param_1 + 8) = this;
  return;
}
