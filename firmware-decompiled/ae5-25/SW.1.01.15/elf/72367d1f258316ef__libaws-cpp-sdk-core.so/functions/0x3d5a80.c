// 功能：构造 _Head_base 对象。
// 名称：_Head_base<Aws::Deleter<smithy::components::tracing::NoopGaugeHandle>>
// 地址：0x3d5a80
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Head_base<1u, Aws::Deleter<smithy::components::tracing::GaugeHandle>,
   true>::_Head_base<Aws::Deleter<smithy::components::tracing::NoopGaugeHandle>
   >(Aws::Deleter<smithy::components::tracing::NoopGaugeHandle>&&) */

_Head_base<1u,Aws::Deleter<smithy::components::tracing::GaugeHandle>,true> * __thiscall
std::_Head_base<1u,Aws::Deleter<smithy::components::tracing::GaugeHandle>,true>::
_Head_base<Aws::Deleter<smithy::components::tracing::NoopGaugeHandle>>
          (_Head_base<1u,Aws::Deleter<smithy::components::tracing::GaugeHandle>,true> *this,
          Deleter *param_1)

{
  forward<Aws::Deleter<smithy::components::tracing::NoopGaugeHandle>>((type *)param_1);
  Aws::Deleter<smithy::components::tracing::GaugeHandle>::
  Deleter<smithy::components::tracing::NoopGaugeHandle,void>((Deleter *)this);
  return this;
}
