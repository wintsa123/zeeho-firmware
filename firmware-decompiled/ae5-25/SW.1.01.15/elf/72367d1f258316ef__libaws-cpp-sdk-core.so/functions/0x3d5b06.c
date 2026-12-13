// 功能：功能未能确认；可见对 _M_head 的调用。
// 名称：__get_helper<0u,smithy::components::tracing::NoopUpDownCounter*,Aws::Deleter<smithy::components::tracing::NoopUpDownCounter>>
// 地址：0x3d5b06
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* smithy::components::tracing::NoopUpDownCounter* const& std::__get_helper<0u,
   smithy::components::tracing::NoopUpDownCounter*,
   Aws::Deleter<smithy::components::tracing::NoopUpDownCounter> >(std::_Tuple_impl<0u,
   smithy::components::tracing::NoopUpDownCounter*,
   Aws::Deleter<smithy::components::tracing::NoopUpDownCounter> > const&) */

NoopUpDownCounter **
std::
__get_helper<0u,smithy::components::tracing::NoopUpDownCounter*,Aws::Deleter<smithy::components::tracing::NoopUpDownCounter>>
          (_Tuple_impl *param_1)

{
  NoopUpDownCounter **ppNVar1;

  ppNVar1 = (NoopUpDownCounter **)
            _Tuple_impl<0u,smithy::components::tracing::NoopUpDownCounter*,Aws::Deleter<smithy::components::tracing::NoopUpDownCounter>>
            ::_M_head(param_1);
  return ppNVar1;
}
