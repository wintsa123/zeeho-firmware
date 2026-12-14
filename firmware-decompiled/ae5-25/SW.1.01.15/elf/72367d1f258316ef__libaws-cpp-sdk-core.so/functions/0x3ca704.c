// 功能：用 NoopTelemetryProvider::CreateProvider 的 lambda#2 的右值闭包初始化 std::function 的内部存储：先 std::move 源闭包，再转发到 _M_init_functor 的内部初始化路径，在 _Any_data 槽位就地存放该闭包。
// 名称：_M_init_functor
// 地址：0x3ca704
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Function_base::_Base_manager<smithy::components::tracing::NoopTelemetryProvider::CreateProvider()::{lambda()#2}>::_M_init_functor(std::_Any_data&,
   smithy::components::tracing::NoopTelemetryProvider::CreateProvider()::{lambda()#2}&&) */

void std::_Function_base::
     _Base_manager<smithy::components::tracing::NoopTelemetryProvider::CreateProvider()::{lambda()#2}>
     ::_M_init_functor(_Any_data *param_1,_lambda___2_ *param_2)

{
  type *ptVar1;

  ptVar1 = move<smithy::components::tracing::NoopTelemetryProvider::CreateProvider()::_lambda()_2_&>
                     (param_2);
  _M_init_functor(param_1,ptVar1);
  return;
}
