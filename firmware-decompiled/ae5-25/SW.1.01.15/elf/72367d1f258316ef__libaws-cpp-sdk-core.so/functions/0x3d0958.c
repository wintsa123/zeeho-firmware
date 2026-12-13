// 功能：功能未能确认；可见对 lambda、_M_init_functor 的调用。
// 名称：_M_init_functor
// 地址：0x3d0958
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Function_base::_Base_manager<smithy::components::tracing::NoopTelemetryProvider::CreateProvider()::{lambda()#2}>::_M_init_functor(std::_Any_data&,
   smithy::components::tracing::NoopTelemetryProvider::CreateProvider()::{lambda()#2}&&,
   std::integral_constant<bool, true>) */

void std::_Function_base::
     _Base_manager<smithy::components::tracing::NoopTelemetryProvider::CreateProvider()::{lambda()#2}>
     ::_M_init_functor(_Any_data *param_1,_lambda___2_ *param_2)

{
  void *pvVar1;

  move<smithy::components::tracing::NoopTelemetryProvider::CreateProvider()::_lambda()_2_&>(param_2)
  ;
  pvVar1 = (void *)_Any_data::_M_access(param_1);
  operator_new(1,pvVar1);
  return;
}
