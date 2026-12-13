// 功能：功能未能确认；可见对 _M_head 的调用。
// 名称：__get_helper<0u,smithy::components::tracing::Histogram*,Aws::Deleter<smithy::components::tracing::Histogram>>
// 地址：0x3d4220
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* smithy::components::tracing::Histogram* const& std::__get_helper<0u,
   smithy::components::tracing::Histogram*, Aws::Deleter<smithy::components::tracing::Histogram>
   >(std::_Tuple_impl<0u, smithy::components::tracing::Histogram*,
   Aws::Deleter<smithy::components::tracing::Histogram> > const&) */

Histogram **
std::
__get_helper<0u,smithy::components::tracing::Histogram*,Aws::Deleter<smithy::components::tracing::Histogram>>
          (_Tuple_impl *param_1)

{
  Histogram **ppHVar1;

  ppHVar1 = (Histogram **)
            _Tuple_impl<0u,smithy::components::tracing::Histogram*,Aws::Deleter<smithy::components::tracing::Histogram>>
            ::_M_head(param_1);
  return ppHVar1;
}
