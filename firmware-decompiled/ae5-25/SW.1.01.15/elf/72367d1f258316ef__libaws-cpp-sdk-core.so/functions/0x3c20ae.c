// 功能：销毁并释放 smithy::components::tracing::MeterProvider 对象：非空时调用析构函数再 Free。
// 名称：Delete<smithy::components::tracing::MeterProvider>
// 地址：0x3c20ae
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::enable_if<std::is_polymorphic<smithy::components::tracing::MeterProvider>::value,
   void>::type
   Aws::Delete<smithy::components::tracing::MeterProvider>(smithy::components::tracing::MeterProvider*)
    */

void Aws::Delete<smithy::components::tracing::MeterProvider>(MeterProvider *param_1)

{
  MeterProvider *pMVar1;

  if (param_1 != (MeterProvider *)0x0) {
    if (param_1 == (MeterProvider *)0x0) {
      pMVar1 = (MeterProvider *)0x0;
    }
    else {
      pMVar1 = param_1 + *(int *)(*(int *)param_1 + -8);
    }
    (*(code *)**(undefined4 **)param_1)(param_1);
    Free(pMVar1);
  }
  return;
}
