// 功能：功能未能确认；可见对 _M_head 的调用。
// 名称：__get_helper<0u,smithy::components::tracing::NoopMeterProvider*,Aws::Deleter<smithy::components::tracing::NoopMeterProvider>>
// 地址：0x3dbb92
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* smithy::components::tracing::NoopMeterProvider* const& std::__get_helper<0u,
   smithy::components::tracing::NoopMeterProvider*,
   Aws::Deleter<smithy::components::tracing::NoopMeterProvider> >(std::_Tuple_impl<0u,
   smithy::components::tracing::NoopMeterProvider*,
   Aws::Deleter<smithy::components::tracing::NoopMeterProvider> > const&) */

NoopMeterProvider **
std::
__get_helper<0u,smithy::components::tracing::NoopMeterProvider*,Aws::Deleter<smithy::components::tracing::NoopMeterProvider>>
          (_Tuple_impl *param_1)

{
  NoopMeterProvider **ppNVar1;

  ppNVar1 = (NoopMeterProvider **)
            _Tuple_impl<0u,smithy::components::tracing::NoopMeterProvider*,Aws::Deleter<smithy::components::tracing::NoopMeterProvider>>
            ::_M_head(param_1);
  return ppNVar1;
}
