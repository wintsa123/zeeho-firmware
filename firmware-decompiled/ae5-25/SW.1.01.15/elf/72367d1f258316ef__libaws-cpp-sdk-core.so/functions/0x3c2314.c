// 功能：构造 tuple 对象。
// 名称：tuple<smithy::components::tracing::GaugeHandle*&,Aws::Deleter<smithy::components::tracing::NoopGaugeHandle>,true>
// 地址：0x3c2314
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::tuple<smithy::components::tracing::GaugeHandle*,
   Aws::Deleter<smithy::components::tracing::GaugeHandle>
   >::tuple<smithy::components::tracing::GaugeHandle*&,
   Aws::Deleter<smithy::components::tracing::NoopGaugeHandle>,
   true>(smithy::components::tracing::GaugeHandle*&,
   Aws::Deleter<smithy::components::tracing::NoopGaugeHandle>&&) */

tuple<smithy::components::tracing::GaugeHandle*,Aws::Deleter<smithy::components::tracing::GaugeHandle>>
* __thiscall
std::
tuple<smithy::components::tracing::GaugeHandle*,Aws::Deleter<smithy::components::tracing::GaugeHandle>>
::
tuple<smithy::components::tracing::GaugeHandle*&,Aws::Deleter<smithy::components::tracing::NoopGaugeHandle>,true>
          (tuple<smithy::components::tracing::GaugeHandle*,Aws::Deleter<smithy::components::tracing::GaugeHandle>>
           *this,GaugeHandle **param_1,Deleter *param_2)

{
  GaugeHandle **ppGVar1;
  Deleter *pDVar2;

  ppGVar1 = forward<smithy::components::tracing::GaugeHandle*&>((type *)param_1);
  pDVar2 = forward<Aws::Deleter<smithy::components::tracing::NoopGaugeHandle>>((type *)param_2);
  _Tuple_impl<0u,smithy::components::tracing::GaugeHandle*,Aws::Deleter<smithy::components::tracing::GaugeHandle>>
  ::
  _Tuple_impl<smithy::components::tracing::GaugeHandle*&,Aws::Deleter<smithy::components::tracing::NoopGaugeHandle>,void>
            ((_Tuple_impl<0u,smithy::components::tracing::GaugeHandle*,Aws::Deleter<smithy::components::tracing::GaugeHandle>>
              *)this,ppGVar1,pDVar2);
  return this;
}
