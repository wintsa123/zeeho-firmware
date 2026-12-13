// 功能：功能未能确认；可见对 _M_head 的调用。
// 名称：__get_helper<0u,smithy::components::tracing::NoopTracerProvider*,Aws::Deleter<smithy::components::tracing::NoopTracerProvider>>
// 地址：0x3dbb4c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* smithy::components::tracing::NoopTracerProvider* const& std::__get_helper<0u,
   smithy::components::tracing::NoopTracerProvider*,
   Aws::Deleter<smithy::components::tracing::NoopTracerProvider> >(std::_Tuple_impl<0u,
   smithy::components::tracing::NoopTracerProvider*,
   Aws::Deleter<smithy::components::tracing::NoopTracerProvider> > const&) */

NoopTracerProvider **
std::
__get_helper<0u,smithy::components::tracing::NoopTracerProvider*,Aws::Deleter<smithy::components::tracing::NoopTracerProvider>>
          (_Tuple_impl *param_1)

{
  NoopTracerProvider **ppNVar1;

  ppNVar1 = (NoopTracerProvider **)
            _Tuple_impl<0u,smithy::components::tracing::NoopTracerProvider*,Aws::Deleter<smithy::components::tracing::NoopTracerProvider>>
            ::_M_head(param_1);
  return ppNVar1;
}
