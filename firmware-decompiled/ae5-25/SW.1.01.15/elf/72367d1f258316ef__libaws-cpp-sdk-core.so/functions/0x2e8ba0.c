// 功能：通过过程链接表转发对 std::__get_helper 的调用。
// 名称：__get_helper<0u,smithy::components::tracing::NoopHistogram*,Aws::Deleter<smithy::components::tracing::NoopHistogram>>
// 地址：0x2e8ba0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

NoopHistogram **
std::
__get_helper<0u,smithy::components::tracing::NoopHistogram*,Aws::Deleter<smithy::components::tracing::NoopHistogram>>
          (_Tuple_impl *param_1)

{
  NoopHistogram **ppNVar1;

  ppNVar1 = __get_helper<0u,smithy::components::tracing::NoopHistogram*,Aws::Deleter<smithy::components::tracing::NoopHistogram>>
                      (param_1);
  return ppNVar1;
}
