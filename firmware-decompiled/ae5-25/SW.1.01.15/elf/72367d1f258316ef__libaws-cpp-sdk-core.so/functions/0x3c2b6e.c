// 功能：销毁并 Free 一个 NoopMeterProvider 对象。
// 名称：Delete<smithy::components::tracing::NoopMeterProvider>
// 地址：0x3c2b6e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::enable_if<std::is_polymorphic<smithy::components::tracing::NoopMeterProvider>::value,
   void>::type
   Aws::Delete<smithy::components::tracing::NoopMeterProvider>(smithy::components::tracing::NoopMeterProvider*)
    */

void Aws::Delete<smithy::components::tracing::NoopMeterProvider>(NoopMeterProvider *param_1)

{
  NoopMeterProvider *pNVar1;

  if (param_1 != (NoopMeterProvider *)0x0) {
    if (param_1 == (NoopMeterProvider *)0x0) {
      pNVar1 = (NoopMeterProvider *)0x0;
    }
    else {
      pNVar1 = param_1 + *(int *)(*(int *)param_1 + -8);
    }
    (*(code *)**(undefined4 **)param_1)(param_1);
    Free(pNVar1);
  }
  return;
}
