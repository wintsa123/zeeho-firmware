// 功能：功能未能确认；可见对 lambda、_M_init_functor 的调用。
// 名称：_M_init_functor
// 地址：0x3ca61a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Function_base::_Base_manager<smithy::components::tracing::NoopTelemetryProvider::CreateProvider()::{lambda()#1}>::_M_init_functor(std::_Any_data&,
   smithy::components::tracing::NoopTelemetryProvider::CreateProvider()::{lambda()#1}&&) */

void std::_Function_base::
     _Base_manager<smithy::components::tracing::NoopTelemetryProvider::CreateProvider()::{lambda()#1}>
     ::_M_init_functor(_Any_data *param_1,_lambda___1_ *param_2)

{
  type *ptVar1;

  ptVar1 = move<smithy::components::tracing::NoopTelemetryProvider::CreateProvider()::_lambda()_1_&>
                     (param_2);
  _M_init_functor(param_1,ptVar1);
  return;
}
