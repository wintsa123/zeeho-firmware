// 功能：构造 SharedPayload 对象。
// 名称：SharedPayload
// 地址：0xcff18
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::SharedPayload<testing::internal::EqMatcher<std::__cxx11::string >
   >::SharedPayload(testing::internal::EqMatcher<std::__cxx11::string >&&) */

SharedPayload<testing::internal::EqMatcher<std::__cxx11::string>> * __thiscall
testing::internal::SharedPayload<testing::internal::EqMatcher<std::__cxx11::string>>::SharedPayload
          (SharedPayload<testing::internal::EqMatcher<std::__cxx11::string>> *this,
          EqMatcher *param_1)

{
  type *ptVar1;

  SharedPayloadBase::SharedPayloadBase((SharedPayloadBase *)this);
  ptVar1 = std::move<testing::internal::EqMatcher<std::__cxx11::string>&>(param_1);
  EqMatcher<std::__cxx11::string>::EqMatcher
            ((EqMatcher<std::__cxx11::string> *)(this + 4),(EqMatcher *)ptVar1);
  return this;
}
