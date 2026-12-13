// 功能：析构 SharedPayload 对象。
// 名称：~SharedPayload
// 地址：0xcfe2c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::SharedPayload<testing::internal::EqMatcher<std::__cxx11::string >
   >::~SharedPayload() */

SharedPayload<testing::internal::EqMatcher<std::__cxx11::string>> * __thiscall
testing::internal::SharedPayload<testing::internal::EqMatcher<std::__cxx11::string>>::~SharedPayload
          (SharedPayload<testing::internal::EqMatcher<std::__cxx11::string>> *this)

{
  EqMatcher<std::__cxx11::string>::~EqMatcher((EqMatcher<std::__cxx11::string> *)(this + 4));
  return this;
}
