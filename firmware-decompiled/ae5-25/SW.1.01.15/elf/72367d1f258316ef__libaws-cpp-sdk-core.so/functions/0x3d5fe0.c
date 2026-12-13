// 功能：构造 _Tuple_impl 对象。
// 名称：_Tuple_impl
// 地址：0x3d5fe0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Tuple_impl<1u, Aws::Deleter<smithy::components::tracing::NoopMeterProvider>
   >::_Tuple_impl() */

_Tuple_impl<1u,Aws::Deleter<smithy::components::tracing::NoopMeterProvider>> * __thiscall
std::_Tuple_impl<1u,Aws::Deleter<smithy::components::tracing::NoopMeterProvider>>::_Tuple_impl
          (_Tuple_impl<1u,Aws::Deleter<smithy::components::tracing::NoopMeterProvider>> *this)

{
  _Head_base<1u,Aws::Deleter<smithy::components::tracing::NoopMeterProvider>,true>::_Head_base
            ((_Head_base<1u,Aws::Deleter<smithy::components::tracing::NoopMeterProvider>,true> *)
             this);
  return this;
}
