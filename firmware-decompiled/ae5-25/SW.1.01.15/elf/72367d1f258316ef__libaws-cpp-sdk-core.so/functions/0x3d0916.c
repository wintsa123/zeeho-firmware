// 功能：功能未能确认；可见对 lambda、_M_clone 的调用。
// 名称：_M_clone
// 地址：0x3d0916
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Function_base::_Base_manager<smithy::components::tracing::NoopTelemetryProvider::CreateProvider()::{lambda()#1}>::_M_clone(std::_Any_data&,
   std::_Any_data const&, std::integral_constant<bool, true>) */

void std::_Function_base::
     _Base_manager<smithy::components::tracing::NoopTelemetryProvider::CreateProvider()::{lambda()#1}>
     ::_M_clone(_Any_data *param_1,_Any_data *param_2)

{
  void *pvVar1;

  _Any_data::
  _M_access<smithy::components::tracing::NoopTelemetryProvider::CreateProvider()::_lambda()_1_>
            (param_2);
  pvVar1 = (void *)_Any_data::_M_access(param_1);
  operator_new(1,pvVar1);
  return;
}
