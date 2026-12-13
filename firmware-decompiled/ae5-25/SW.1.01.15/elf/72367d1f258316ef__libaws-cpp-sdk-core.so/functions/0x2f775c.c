// 功能：通过过程链接表转发对 std::_Tuple_impl::_Tuple_impl 的调用。
// 名称：_Tuple_impl<smithy::components::tracing::TracerProvider*&,Aws::Deleter<smithy::components::tracing::NoopTracerProvider>,void>
// 地址：0x2f775c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
_Tuple_impl<0u,smithy::components::tracing::TracerProvider*,Aws::Deleter<smithy::components::tracing::TracerProvider>>
::
_Tuple_impl<smithy::components::tracing::TracerProvider*&,Aws::Deleter<smithy::components::tracing::NoopTracerProvider>,void>
          (_Tuple_impl<0u,smithy::components::tracing::TracerProvider*,Aws::Deleter<smithy::components::tracing::TracerProvider>>
           *this,TracerProvider **param_1,Deleter *param_2)

{
  _Tuple_impl<smithy::components::tracing::TracerProvider*&,Aws::Deleter<smithy::components::tracing::NoopTracerProvider>,void>
            (this,param_1,param_2);
  return;
}
