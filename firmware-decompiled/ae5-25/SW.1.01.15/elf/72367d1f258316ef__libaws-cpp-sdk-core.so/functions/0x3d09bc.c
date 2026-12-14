// 功能：把源 std::function 的 _Any_data 中 NoopTelemetryProvider::CreateProvider 的 lambda#2 拷贝到目标 _Any_data：分别访问源槽（_M_access<lambda>）与目标槽，在目标槽以 placement new（operator new(1,槽地址)）拷贝构造闭包，供 std::function 拷贝构造使用。
// 名称：_M_clone
// 地址：0x3d09bc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Function_base::_Base_manager<smithy::components::tracing::NoopTelemetryProvider::CreateProvider()::{lambda()#2}>::_M_clone(std::_Any_data&,
   std::_Any_data const&, std::integral_constant<bool, true>) */

void std::_Function_base::
     _Base_manager<smithy::components::tracing::NoopTelemetryProvider::CreateProvider()::{lambda()#2}>
     ::_M_clone(_Any_data *param_1,_Any_data *param_2)

{
  void *pvVar1;

  _Any_data::
  _M_access<smithy::components::tracing::NoopTelemetryProvider::CreateProvider()::_lambda()_2_>
            (param_2);
  pvVar1 = (void *)_Any_data::_M_access(param_1);
  operator_new(1,pvVar1);
  return;
}
