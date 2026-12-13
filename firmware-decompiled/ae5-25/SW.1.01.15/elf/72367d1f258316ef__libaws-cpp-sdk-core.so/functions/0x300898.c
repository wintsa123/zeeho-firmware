// 功能：通过过程链接表转发对 std::__get_helper 的调用。
// 名称：__get_helper<0u,smithy::components::tracing::NoopTracerProvider*,Aws::Deleter<smithy::components::tracing::NoopTracerProvider>>
// 地址：0x300898
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

NoopTracerProvider **
std::
__get_helper<0u,smithy::components::tracing::NoopTracerProvider*,Aws::Deleter<smithy::components::tracing::NoopTracerProvider>>
          (_Tuple_impl *param_1)

{
  NoopTracerProvider **ppNVar1;

  ppNVar1 = __get_helper<0u,smithy::components::tracing::NoopTracerProvider*,Aws::Deleter<smithy::components::tracing::NoopTracerProvider>>
                      (param_1);
  return ppNVar1;
}
