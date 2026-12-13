// 功能：析构 Matcher 对象。
// 名称：~Matcher
// 地址：0xd5a04
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::Matcher<std::__cxx11::string >::~Matcher() */

Matcher<std::__cxx11::string> * __thiscall
testing::Matcher<std::__cxx11::string>::~Matcher(Matcher<std::__cxx11::string> *this)

{
  *(undefined ***)this = &PTR__Matcher_000ebd0c;
  internal::MatcherBase<std::__cxx11::string>::~MatcherBase
            ((MatcherBase<std::__cxx11::string> *)this);
  return this;
}
