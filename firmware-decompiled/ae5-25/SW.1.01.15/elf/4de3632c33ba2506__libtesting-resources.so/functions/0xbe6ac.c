// 功能：构造 MatcherBase 对象。
// 名称：MatcherBase
// 地址：0xbe6ac
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::MatcherBase<std::__cxx11::string >::MatcherBase() */

MatcherBase<std::__cxx11::string> * __thiscall
testing::internal::MatcherBase<std::__cxx11::string>::MatcherBase
          (MatcherBase<std::__cxx11::string> *this)

{
  MatcherDescriberInterface::MatcherDescriberInterface((MatcherDescriberInterface *)this);
  *(undefined ***)this = &PTR__MatcherBase_000ebd24;
  *(undefined4 *)(this + 4) = 0;
  *(undefined8 *)(this + 8) = 0;
  return this;
}
