// 功能：销毁并释放 smithy::components::tracing::NoopTracerProvider 对象。
// 名称：Delete<smithy::components::tracing::NoopTracerProvider>
// 地址：0x3c2a46
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::enable_if<std::is_polymorphic<smithy::components::tracing::NoopTracerProvider>::value,
   void>::type
   Aws::Delete<smithy::components::tracing::NoopTracerProvider>(smithy::components::tracing::NoopTracerProvider*)
    */

void Aws::Delete<smithy::components::tracing::NoopTracerProvider>(NoopTracerProvider *param_1)

{
  NoopTracerProvider *pNVar1;

  if (param_1 != (NoopTracerProvider *)0x0) {
    if (param_1 == (NoopTracerProvider *)0x0) {
      pNVar1 = (NoopTracerProvider *)0x0;
    }
    else {
      pNVar1 = param_1 + *(int *)(*(int *)param_1 + -8);
    }
    (*(code *)**(undefined4 **)param_1)(param_1);
    Free(pNVar1);
  }
  return;
}
