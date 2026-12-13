// 功能：通过过程链接表转发对 std::__addressof 的调用。
// 名称：__addressof<smithy::components::tracing::NoopTelemetryProvider::CreateProvider()::{lambda()#2}const>
// 地址：0x30c03c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

_lambda___2_ *
std::
__addressof<smithy::components::tracing::NoopTelemetryProvider::CreateProvider()::_lambda()_2_const>
          (_lambda___2_ *param_1)

{
  _lambda___2_ *p_Var1;

  p_Var1 = __addressof<smithy::components::tracing::NoopTelemetryProvider::CreateProvider()::_lambda()_2_const>
                     (param_1);
  return p_Var1;
}
