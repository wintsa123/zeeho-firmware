// 功能：构造 _Tuple_impl 对象。
// 名称：_Tuple_impl<Aws::Deleter<smithy::components::tracing::NoopGaugeHandle>>
// 地址：0x3d02e2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Tuple_impl<1u, Aws::Deleter<smithy::components::tracing::GaugeHandle>
   >::_Tuple_impl<Aws::Deleter<smithy::components::tracing::NoopGaugeHandle>
   >(Aws::Deleter<smithy::components::tracing::NoopGaugeHandle>&&) */

_Tuple_impl<1u,Aws::Deleter<smithy::components::tracing::GaugeHandle>> * __thiscall
std::_Tuple_impl<1u,Aws::Deleter<smithy::components::tracing::GaugeHandle>>::
_Tuple_impl<Aws::Deleter<smithy::components::tracing::NoopGaugeHandle>>
          (_Tuple_impl<1u,Aws::Deleter<smithy::components::tracing::GaugeHandle>> *this,
          Deleter *param_1)

{
  Deleter *pDVar1;

  pDVar1 = forward<Aws::Deleter<smithy::components::tracing::NoopGaugeHandle>>((type *)param_1);
  _Head_base<1u,Aws::Deleter<smithy::components::tracing::GaugeHandle>,true>::
  _Head_base<Aws::Deleter<smithy::components::tracing::NoopGaugeHandle>>
            ((_Head_base<1u,Aws::Deleter<smithy::components::tracing::GaugeHandle>,true> *)this,
             pDVar1);
  return this;
}
