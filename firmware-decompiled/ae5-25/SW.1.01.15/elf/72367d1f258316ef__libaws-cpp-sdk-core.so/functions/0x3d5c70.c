// 功能：功能未能确认；可见对 _M_head 的调用。
// 名称：__get_helper<0u,smithy::components::tracing::NoopHistogram*,Aws::Deleter<smithy::components::tracing::NoopHistogram>>
// 地址：0x3d5c70
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* smithy::components::tracing::NoopHistogram* const& std::__get_helper<0u,
   smithy::components::tracing::NoopHistogram*,
   Aws::Deleter<smithy::components::tracing::NoopHistogram> >(std::_Tuple_impl<0u,
   smithy::components::tracing::NoopHistogram*,
   Aws::Deleter<smithy::components::tracing::NoopHistogram> > const&) */

NoopHistogram **
std::
__get_helper<0u,smithy::components::tracing::NoopHistogram*,Aws::Deleter<smithy::components::tracing::NoopHistogram>>
          (_Tuple_impl *param_1)

{
  NoopHistogram **ppNVar1;

  ppNVar1 = (NoopHistogram **)
            _Tuple_impl<0u,smithy::components::tracing::NoopHistogram*,Aws::Deleter<smithy::components::tracing::NoopHistogram>>
            ::_M_head(param_1);
  return ppNVar1;
}
