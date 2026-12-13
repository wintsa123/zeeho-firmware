// 功能：析构 Matcher 对象。
// 名称：~Matcher
// 地址：0xd5a58
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::Matcher<std::__cxx11::string const&>::~Matcher() */

Matcher<std::__cxx11::string_const&> * __thiscall
testing::Matcher<std::__cxx11::string_const&>::~Matcher(Matcher<std::__cxx11::string_const&> *this)

{
  *(undefined ***)this = &PTR__Matcher_000ebd3c;
  internal::MatcherBase<std::__cxx11::string_const&>::~MatcherBase
            ((MatcherBase<std::__cxx11::string_const&> *)this);
  return this;
}
