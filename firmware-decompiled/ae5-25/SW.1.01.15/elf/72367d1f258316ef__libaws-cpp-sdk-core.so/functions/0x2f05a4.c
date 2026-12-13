// 功能：通过过程链接表转发对 std::__to_address 的调用。
// 名称：__to_address<smithy::components::tracing::TelemetryProvider>
// 地址：0x2f05a4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

TelemetryProvider *
std::__to_address<smithy::components::tracing::TelemetryProvider>(TelemetryProvider *param_1)

{
  TelemetryProvider *pTVar1;

  pTVar1 = __to_address<smithy::components::tracing::TelemetryProvider>(param_1);
  return pTVar1;
}
