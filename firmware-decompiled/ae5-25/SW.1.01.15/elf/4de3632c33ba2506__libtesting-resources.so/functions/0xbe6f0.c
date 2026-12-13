// 功能：析构 MatcherBase 对象。
// 名称：~MatcherBase
// 地址：0xbe6f0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::MatcherBase<std::__cxx11::string >::~MatcherBase() */

MatcherBase<std::__cxx11::string> * __thiscall
testing::internal::MatcherBase<std::__cxx11::string>::~MatcherBase
          (MatcherBase<std::__cxx11::string> *this)

{
  *(undefined ***)this = &PTR__MatcherBase_000ebd24;
  Destroy(this);
  MatcherDescriberInterface::~MatcherDescriberInterface((MatcherDescriberInterface *)this);
  return this;
}
