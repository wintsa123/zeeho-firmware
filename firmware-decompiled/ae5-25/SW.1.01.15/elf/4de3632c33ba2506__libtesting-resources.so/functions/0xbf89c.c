// 功能：构造 Matcher 对象。
// 名称：Matcher<testing::internal::EqMatcher<std::__cxx11::string>,void>
// 地址：0xbf89c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::Matcher<std::__cxx11::string
   >::Matcher<testing::internal::EqMatcher<std::__cxx11::string >,
   void>(testing::internal::EqMatcher<std::__cxx11::string >&&) */

Matcher<std::__cxx11::string> * __thiscall
testing::Matcher<std::__cxx11::string>::
Matcher<testing::internal::EqMatcher<std::__cxx11::string>,void>
          (Matcher<std::__cxx11::string> *this,EqMatcher *param_1)

{
  EqMatcher *pEVar1;

  pEVar1 = std::forward<testing::internal::EqMatcher<std::__cxx11::string>>((type *)param_1);
  internal::MatcherBase<std::__cxx11::string>::
  MatcherBase<testing::internal::EqMatcher<std::__cxx11::string>,void>
            ((MatcherBase<std::__cxx11::string> *)this,pEVar1);
  *(undefined ***)this = &PTR__Matcher_000ebd0c;
  return this;
}
