// 功能：功能未能确认；可见对 _M_access 的调用。
// 名称：_M_access<smithy::components::tracing::NoopTelemetryProvider::CreateProvider()::{lambda()#1}>
// 地址：0x3d60cc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* smithy::components::tracing::NoopTelemetryProvider::CreateProvider()::{lambda()#1} const&
   std::_Any_data::_M_access<smithy::components::tracing::NoopTelemetryProvider::CreateProvider()::{lambda()#1}>()
   const */

_lambda___1_ * __thiscall
std::_Any_data::
_M_access<smithy::components::tracing::NoopTelemetryProvider::CreateProvider()::_lambda()_1_>
          (_Any_data *this)

{
  _lambda___1_ *p_Var1;

  p_Var1 = (_lambda___1_ *)_M_access(this);
  return p_Var1;
}
