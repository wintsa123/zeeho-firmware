// 功能：功能未能确认；可见对 _M_head 的调用。
// 名称：__get_helper<0u,smithy::components::tracing::MonotonicCounter*,Aws::Deleter<smithy::components::tracing::MonotonicCounter>>
// 地址：0x3d53ac
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* smithy::components::tracing::MonotonicCounter* const& std::__get_helper<0u,
   smithy::components::tracing::MonotonicCounter*,
   Aws::Deleter<smithy::components::tracing::MonotonicCounter> >(std::_Tuple_impl<0u,
   smithy::components::tracing::MonotonicCounter*,
   Aws::Deleter<smithy::components::tracing::MonotonicCounter> > const&) */

MonotonicCounter **
std::
__get_helper<0u,smithy::components::tracing::MonotonicCounter*,Aws::Deleter<smithy::components::tracing::MonotonicCounter>>
          (_Tuple_impl *param_1)

{
  MonotonicCounter **ppMVar1;

  ppMVar1 = (MonotonicCounter **)
            _Tuple_impl<0u,smithy::components::tracing::MonotonicCounter*,Aws::Deleter<smithy::components::tracing::MonotonicCounter>>
            ::_M_head(param_1);
  return ppMVar1;
}
