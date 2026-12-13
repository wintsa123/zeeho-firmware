// 功能：构造 _Tuple_impl 对象。
// 名称：_Tuple_impl
// 地址：0x3d07e0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Tuple_impl<0u, smithy::components::tracing::NoopMeterProvider*,
   Aws::Deleter<smithy::components::tracing::NoopMeterProvider> >::_Tuple_impl() */

_Tuple_impl<0u,smithy::components::tracing::NoopMeterProvider*,Aws::Deleter<smithy::components::tracing::NoopMeterProvider>>
* __thiscall
std::
_Tuple_impl<0u,smithy::components::tracing::NoopMeterProvider*,Aws::Deleter<smithy::components::tracing::NoopMeterProvider>>
::_Tuple_impl(_Tuple_impl<0u,smithy::components::tracing::NoopMeterProvider*,Aws::Deleter<smithy::components::tracing::NoopMeterProvider>>
              *this)

{
  _Tuple_impl<1u,Aws::Deleter<smithy::components::tracing::NoopMeterProvider>>::_Tuple_impl
            ((_Tuple_impl<1u,Aws::Deleter<smithy::components::tracing::NoopMeterProvider>> *)this);
  _Head_base<0u,smithy::components::tracing::NoopMeterProvider*,false>::_Head_base
            ((_Head_base<0u,smithy::components::tracing::NoopMeterProvider*,false> *)this);
  return this;
}
