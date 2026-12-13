// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<smithy::components::tracing::TelemetryProvider*>
// 地址：0x2fc2b0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

TelemetryProvider ** std::forward<smithy::components::tracing::TelemetryProvider*>(type *param_1)

{
  TelemetryProvider **ppTVar1;

  ppTVar1 = forward<smithy::components::tracing::TelemetryProvider*>(param_1);
  return ppTVar1;
}
