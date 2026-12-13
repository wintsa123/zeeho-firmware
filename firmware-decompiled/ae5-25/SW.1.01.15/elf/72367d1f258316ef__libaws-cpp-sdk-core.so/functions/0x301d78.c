// 功能：通过过程链接表转发对 std::move 的调用。
// 名称：move<std::unique_ptr<smithy::components::tracing::TelemetryProvider,Aws::Deleter<smithy::components::tracing::TelemetryProvider>>&>
// 地址：0x301d78
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

type * std::
       move<std::unique_ptr<smithy::components::tracing::TelemetryProvider,Aws::Deleter<smithy::components::tracing::TelemetryProvider>>&>
                 (unique_ptr *param_1)

{
  type *ptVar1;

  ptVar1 = move<std::unique_ptr<smithy::components::tracing::TelemetryProvider,Aws::Deleter<smithy::components::tracing::TelemetryProvider>>&>
                     (param_1);
  return ptVar1;
}
