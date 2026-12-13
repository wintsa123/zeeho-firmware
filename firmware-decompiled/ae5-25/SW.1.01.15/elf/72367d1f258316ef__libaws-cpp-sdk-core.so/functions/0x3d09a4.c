// 功能：功能未能确认；可见对 _M_access 的调用。
// 名称：_M_access<smithy::components::tracing::NoopTelemetryProvider::CreateProvider()::{lambda()#2}*>
// 地址：0x3d09a4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* smithy::components::tracing::NoopTelemetryProvider::CreateProvider()::{lambda()#2}*&
   std::_Any_data::_M_access<smithy::components::tracing::NoopTelemetryProvider::CreateProvider()::{lambda()#2}*>()
    */

_lambda___2_ ** __thiscall
std::_Any_data::
_M_access<smithy::components::tracing::NoopTelemetryProvider::CreateProvider()::_lambda()_2_*>
          (_Any_data *this)

{
  _lambda___2_ **pp_Var1;

  pp_Var1 = (_lambda___2_ **)_M_access(this);
  return pp_Var1;
}
