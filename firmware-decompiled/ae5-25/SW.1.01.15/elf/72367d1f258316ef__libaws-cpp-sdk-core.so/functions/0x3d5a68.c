// 功能：功能未能确认；可见对 _M_head 的调用。
// 名称：__get_helper<0u,smithy::components::tracing::NoopGaugeHandle*,Aws::Deleter<smithy::components::tracing::NoopGaugeHandle>>
// 地址：0x3d5a68
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* smithy::components::tracing::NoopGaugeHandle* const& std::__get_helper<0u,
   smithy::components::tracing::NoopGaugeHandle*,
   Aws::Deleter<smithy::components::tracing::NoopGaugeHandle> >(std::_Tuple_impl<0u,
   smithy::components::tracing::NoopGaugeHandle*,
   Aws::Deleter<smithy::components::tracing::NoopGaugeHandle> > const&) */

NoopGaugeHandle **
std::
__get_helper<0u,smithy::components::tracing::NoopGaugeHandle*,Aws::Deleter<smithy::components::tracing::NoopGaugeHandle>>
          (_Tuple_impl *param_1)

{
  NoopGaugeHandle **ppNVar1;

  ppNVar1 = (NoopGaugeHandle **)
            _Tuple_impl<0u,smithy::components::tracing::NoopGaugeHandle*,Aws::Deleter<smithy::components::tracing::NoopGaugeHandle>>
            ::_M_head(param_1);
  return ppNVar1;
}
