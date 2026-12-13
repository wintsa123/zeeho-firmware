// 功能：构造 _Tuple_impl 对象。
// 名称：_Tuple_impl
// 地址：0x3d0276
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Tuple_impl<0u, smithy::components::tracing::NoopGaugeHandle*,
   Aws::Deleter<smithy::components::tracing::NoopGaugeHandle> >::_Tuple_impl() */

_Tuple_impl<0u,smithy::components::tracing::NoopGaugeHandle*,Aws::Deleter<smithy::components::tracing::NoopGaugeHandle>>
* __thiscall
std::
_Tuple_impl<0u,smithy::components::tracing::NoopGaugeHandle*,Aws::Deleter<smithy::components::tracing::NoopGaugeHandle>>
::_Tuple_impl(_Tuple_impl<0u,smithy::components::tracing::NoopGaugeHandle*,Aws::Deleter<smithy::components::tracing::NoopGaugeHandle>>
              *this)

{
  _Tuple_impl<1u,Aws::Deleter<smithy::components::tracing::NoopGaugeHandle>>::_Tuple_impl
            ((_Tuple_impl<1u,Aws::Deleter<smithy::components::tracing::NoopGaugeHandle>> *)this);
  _Head_base<0u,smithy::components::tracing::NoopGaugeHandle*,false>::_Head_base
            ((_Head_base<0u,smithy::components::tracing::NoopGaugeHandle*,false> *)this);
  return this;
}
