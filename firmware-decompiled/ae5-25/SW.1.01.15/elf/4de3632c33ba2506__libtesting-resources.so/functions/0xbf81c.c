// 功能：构造 Matcher 对象。
// 名称：Matcher<testing::internal::EqMatcher<std::__cxx11::string>,void>
// 地址：0xbf81c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::Matcher<std::__cxx11::string
   const&>::Matcher<testing::internal::EqMatcher<std::__cxx11::string >,
   void>(testing::internal::EqMatcher<std::__cxx11::string >&&) */

Matcher<std::__cxx11::string_const&> * __thiscall
testing::Matcher<std::__cxx11::string_const&>::
Matcher<testing::internal::EqMatcher<std::__cxx11::string>,void>
          (Matcher<std::__cxx11::string_const&> *this,EqMatcher *param_1)

{
  EqMatcher *pEVar1;

  pEVar1 = std::forward<testing::internal::EqMatcher<std::__cxx11::string>>((type *)param_1);
  internal::MatcherBase<std::__cxx11::string_const&>::
  MatcherBase<testing::internal::EqMatcher<std::__cxx11::string>,void>
            ((MatcherBase<std::__cxx11::string_const&> *)this,pEVar1);
  *(undefined ***)this = &PTR__Matcher_000ebd3c;
  return this;
}
