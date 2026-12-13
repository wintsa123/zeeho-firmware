// 功能：析构 MatcherBase 对象。
// 名称：~MatcherBase
// 地址：0xbe654
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::MatcherBase<std::__cxx11::string const&>::~MatcherBase() */

MatcherBase<std::__cxx11::string_const&> * __thiscall
testing::internal::MatcherBase<std::__cxx11::string_const&>::~MatcherBase
          (MatcherBase<std::__cxx11::string_const&> *this)

{
  *(undefined ***)this = &PTR__MatcherBase_000ebd54;
  Destroy(this);
  MatcherDescriberInterface::~MatcherDescriberInterface((MatcherDescriberInterface *)this);
  return this;
}
