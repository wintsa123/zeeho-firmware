// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<smithy::components::tracing::TelemetryProvider*>
// 地址：0x3d0ad2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* smithy::components::tracing::TelemetryProvider*&&
   std::forward<smithy::components::tracing::TelemetryProvider*>(std::remove_reference<smithy::components::tracing::TelemetryProvider*>::type&)
    */

TelemetryProvider ** std::forward<smithy::components::tracing::TelemetryProvider*>(type *param_1)

{
  return (TelemetryProvider **)param_1;
}
