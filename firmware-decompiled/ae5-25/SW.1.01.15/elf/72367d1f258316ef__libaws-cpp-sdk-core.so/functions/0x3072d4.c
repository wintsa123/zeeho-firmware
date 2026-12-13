// 功能：通过过程链接表转发对 std::__get_helper 的调用。
// 名称：__get_helper<0u,smithy::components::tracing::NoopMeterProvider*,Aws::Deleter<smithy::components::tracing::NoopMeterProvider>>
// 地址：0x3072d4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

NoopMeterProvider **
std::
__get_helper<0u,smithy::components::tracing::NoopMeterProvider*,Aws::Deleter<smithy::components::tracing::NoopMeterProvider>>
          (_Tuple_impl *param_1)

{
  NoopMeterProvider **ppNVar1;

  ppNVar1 = __get_helper<0u,smithy::components::tracing::NoopMeterProvider*,Aws::Deleter<smithy::components::tracing::NoopMeterProvider>>
                      (param_1);
  return ppNVar1;
}
