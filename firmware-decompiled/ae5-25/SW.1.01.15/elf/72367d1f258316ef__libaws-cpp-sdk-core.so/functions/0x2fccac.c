// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<smithy::components::tracing::NoopTelemetryProvider::CreateProvider()::{lambda()#1}>
// 地址：0x2fccac
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

_lambda___1_ *
std::forward<smithy::components::tracing::NoopTelemetryProvider::CreateProvider()::_lambda()_1_>
          (type *param_1)

{
  _lambda___1_ *p_Var1;

  p_Var1 = forward<smithy::components::tracing::NoopTelemetryProvider::CreateProvider()::_lambda()_1_>
                     (param_1);
  return p_Var1;
}
