// 功能：功能未能确认；可见对 Free 的调用。
// 名称：Delete<smithy::components::tracing::MonotonicCounter>
// 地址：0x3c25ea
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::enable_if<std::is_polymorphic<smithy::components::tracing::MonotonicCounter>::value,
   void>::type
   Aws::Delete<smithy::components::tracing::MonotonicCounter>(smithy::components::tracing::MonotonicCounter*)
    */

void Aws::Delete<smithy::components::tracing::MonotonicCounter>(MonotonicCounter *param_1)

{
  MonotonicCounter *pMVar1;

  if (param_1 != (MonotonicCounter *)0x0) {
    if (param_1 == (MonotonicCounter *)0x0) {
      pMVar1 = (MonotonicCounter *)0x0;
    }
    else {
      pMVar1 = param_1 + *(int *)(*(int *)param_1 + -8);
    }
    (*(code *)**(undefined4 **)param_1)(param_1);
    Free(pMVar1);
  }
  return;
}
