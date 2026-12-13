// 功能：构造 MatcherBase 对象。
// 名称：MatcherBase
// 地址：0xbe610
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::MatcherBase<std::__cxx11::string const&>::MatcherBase() */

MatcherBase<std::__cxx11::string_const&> * __thiscall
testing::internal::MatcherBase<std::__cxx11::string_const&>::MatcherBase
          (MatcherBase<std::__cxx11::string_const&> *this)

{
  MatcherDescriberInterface::MatcherDescriberInterface((MatcherDescriberInterface *)this);
  *(undefined ***)this = &PTR__MatcherBase_000ebd54;
  *(undefined4 *)(this + 4) = 0;
  *(undefined8 *)(this + 8) = 0;
  return this;
}
