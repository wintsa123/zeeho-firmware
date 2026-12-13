// 功能：构造 _Sp_ebo_helper 对象。
// 名称：_Sp_ebo_helper
// 地址：0x3df914
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Sp_ebo_helper<0, Aws::Deleter<smithy::components::tracing::TelemetryProvider>,
   true>::_Sp_ebo_helper(Aws::Deleter<smithy::components::tracing::TelemetryProvider>&&) */

_Sp_ebo_helper<0,Aws::Deleter<smithy::components::tracing::TelemetryProvider>,true> * __thiscall
std::_Sp_ebo_helper<0,Aws::Deleter<smithy::components::tracing::TelemetryProvider>,true>::
_Sp_ebo_helper(_Sp_ebo_helper<0,Aws::Deleter<smithy::components::tracing::TelemetryProvider>,true>
               *this,Deleter *param_1)

{
  move<Aws::Deleter<smithy::components::tracing::TelemetryProvider>&>(param_1);
  return this;
}
