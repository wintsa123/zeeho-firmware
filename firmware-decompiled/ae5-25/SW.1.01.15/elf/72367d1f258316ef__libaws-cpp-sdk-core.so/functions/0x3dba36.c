// 功能：功能未能确认；可见对 _M_head 的调用。
// 名称：__get_helper<0u,smithy::components::tracing::NoopTracer*,Aws::Deleter<smithy::components::tracing::NoopTracer>>
// 地址：0x3dba36
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* smithy::components::tracing::NoopTracer* const& std::__get_helper<0u,
   smithy::components::tracing::NoopTracer*, Aws::Deleter<smithy::components::tracing::NoopTracer>
   >(std::_Tuple_impl<0u, smithy::components::tracing::NoopTracer*,
   Aws::Deleter<smithy::components::tracing::NoopTracer> > const&) */

NoopTracer **
std::
__get_helper<0u,smithy::components::tracing::NoopTracer*,Aws::Deleter<smithy::components::tracing::NoopTracer>>
          (_Tuple_impl *param_1)

{
  NoopTracer **ppNVar1;

  ppNVar1 = (NoopTracer **)
            _Tuple_impl<0u,smithy::components::tracing::NoopTracer*,Aws::Deleter<smithy::components::tracing::NoopTracer>>
            ::_M_head(param_1);
  return ppNVar1;
}
