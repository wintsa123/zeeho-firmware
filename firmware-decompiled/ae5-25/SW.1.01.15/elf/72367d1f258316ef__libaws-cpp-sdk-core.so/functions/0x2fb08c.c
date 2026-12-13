// 功能：通过过程链接表转发对 std::_Tuple_impl::_Tuple_impl 的调用。
// 名称：_Tuple_impl<smithy::components::tracing::MeterProvider*&,Aws::Deleter<smithy::components::tracing::NoopMeterProvider>,void>
// 地址：0x2fb08c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
_Tuple_impl<0u,smithy::components::tracing::MeterProvider*,Aws::Deleter<smithy::components::tracing::MeterProvider>>
::
_Tuple_impl<smithy::components::tracing::MeterProvider*&,Aws::Deleter<smithy::components::tracing::NoopMeterProvider>,void>
          (_Tuple_impl<0u,smithy::components::tracing::MeterProvider*,Aws::Deleter<smithy::components::tracing::MeterProvider>>
           *this,MeterProvider **param_1,Deleter *param_2)

{
  _Tuple_impl<smithy::components::tracing::MeterProvider*&,Aws::Deleter<smithy::components::tracing::NoopMeterProvider>,void>
            (this,param_1,param_2);
  return;
}
