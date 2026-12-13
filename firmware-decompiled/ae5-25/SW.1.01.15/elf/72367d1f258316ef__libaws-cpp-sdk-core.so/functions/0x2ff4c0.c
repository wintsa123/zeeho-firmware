// 功能：通过过程链接表转发对 std::_Tuple_impl::_Tuple_impl 的调用。
// 名称：_Tuple_impl<Aws::Deleter<smithy::components::tracing::NoopTracerProvider>>
// 地址：0x2ff4c0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::_Tuple_impl<1u,Aws::Deleter<smithy::components::tracing::TracerProvider>>::
_Tuple_impl<Aws::Deleter<smithy::components::tracing::NoopTracerProvider>>
          (_Tuple_impl<1u,Aws::Deleter<smithy::components::tracing::TracerProvider>> *this,
          Deleter *param_1)

{
  _Tuple_impl<Aws::Deleter<smithy::components::tracing::NoopTracerProvider>>(this,param_1);
  return;
}
