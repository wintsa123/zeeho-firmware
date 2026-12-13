// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<smithy::components::tracing::NoopTelemetryProvider::CreateProvider()::{lambda()#2}>
// 地址：0x311f40
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

_lambda___2_ *
std::forward<smithy::components::tracing::NoopTelemetryProvider::CreateProvider()::_lambda()_2_>
          (type *param_1)

{
  _lambda___2_ *p_Var1;

  p_Var1 = forward<smithy::components::tracing::NoopTelemetryProvider::CreateProvider()::_lambda()_2_>
                     (param_1);
  return p_Var1;
}
