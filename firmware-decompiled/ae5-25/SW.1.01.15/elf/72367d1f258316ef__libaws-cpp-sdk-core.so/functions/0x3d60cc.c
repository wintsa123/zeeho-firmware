// 功能：返回 std::_Any_data 内部槽位中 smithy::components::tracing::NoopTelemetryProvider::CreateProvider()::{lambda()#1} 的const 引用，供 std::function 以 const/非 const 方式访问存储的 lambda 或函数指针目标。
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
