// 功能：功能未能确认。
// 名称：_M_deleter
// 地址：0x3c2d1e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__uniq_ptr_impl<smithy::components::tracing::TelemetryProvider,
   Aws::Deleter<smithy::components::tracing::TelemetryProvider> >::_M_deleter() */

type * __thiscall
std::
__uniq_ptr_impl<smithy::components::tracing::TelemetryProvider,Aws::Deleter<smithy::components::tracing::TelemetryProvider>>
::_M_deleter(__uniq_ptr_impl<smithy::components::tracing::TelemetryProvider,Aws::Deleter<smithy::components::tracing::TelemetryProvider>>
             *this)

{
  type *ptVar1;

  ptVar1 = get<1u,smithy::components::tracing::TelemetryProvider*,Aws::Deleter<smithy::components::tracing::TelemetryProvider>>
                     ((tuple *)this);
  return ptVar1;
}
