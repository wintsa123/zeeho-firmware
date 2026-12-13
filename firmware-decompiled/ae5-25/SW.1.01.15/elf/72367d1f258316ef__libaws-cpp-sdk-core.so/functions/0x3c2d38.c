// 功能：功能未能确认；可见对 Free 的调用。
// 名称：Delete<smithy::components::tracing::TelemetryProvider>
// 地址：0x3c2d38
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::enable_if<std::is_polymorphic<smithy::components::tracing::TelemetryProvider>::value,
   void>::type
   Aws::Delete<smithy::components::tracing::TelemetryProvider>(smithy::components::tracing::TelemetryProvider*)
    */

void Aws::Delete<smithy::components::tracing::TelemetryProvider>(TelemetryProvider *param_1)

{
  TelemetryProvider *pTVar1;

  if (param_1 != (TelemetryProvider *)0x0) {
    if (param_1 == (TelemetryProvider *)0x0) {
      pTVar1 = (TelemetryProvider *)0x0;
    }
    else {
      pTVar1 = param_1 + *(int *)(*(int *)param_1 + -8);
    }
    (*(code *)**(undefined4 **)param_1)(param_1);
    Free(pTVar1);
  }
  return;
}
