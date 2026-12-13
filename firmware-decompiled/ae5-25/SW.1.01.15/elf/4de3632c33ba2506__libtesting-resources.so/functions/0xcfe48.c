// 功能：功能未能确认；可见对 SharedPayload 的调用。
// 名称：Destroy
// 地址：0xcfe48
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::SharedPayload<testing::internal::EqMatcher<std::__cxx11::string >
   >::Destroy(testing::internal::SharedPayloadBase*) */

void testing::internal::SharedPayload<testing::internal::EqMatcher<std::__cxx11::string>>::Destroy
               (SharedPayloadBase *param_1)

{
  if (param_1 != (SharedPayloadBase *)0x0) {
    ~SharedPayload((SharedPayload<testing::internal::EqMatcher<std::__cxx11::string>> *)param_1);
    operator_delete(param_1);
  }
  return;
}
