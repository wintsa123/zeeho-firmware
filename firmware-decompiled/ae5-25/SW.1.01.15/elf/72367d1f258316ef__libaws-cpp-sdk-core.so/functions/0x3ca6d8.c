// 功能：判定传入的 NoopTelemetryProvider::CreateProvider lambda#2 是否非空：该闭包类型恒返回 true，使 std::function 接受它。
// 名称：_M_not_empty_function<smithy::components::tracing::NoopTelemetryProvider::CreateProvider()::{lambda()#2}>
// 地址：0x3ca6d8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* bool
   std::_Function_base::_Base_manager<smithy::components::tracing::NoopTelemetryProvider::CreateProvider()::{lambda()#2}>::_M_not_empty_function<smithy::components::tracing::NoopTelemetryProvider::CreateProvider()::{lambda()#2}>(smithy::components::tracing::NoopTelemetryProvider::CreateProvider()::{lambda()#2}
   const&) */

bool std::_Function_base::
     _Base_manager<smithy::components::tracing::NoopTelemetryProvider::CreateProvider()::{lambda()#2}>
     ::
     _M_not_empty_function<smithy::components::tracing::NoopTelemetryProvider::CreateProvider()::_lambda()_2_>
               (_lambda___2_ *param_1)

{
  return true;
}
