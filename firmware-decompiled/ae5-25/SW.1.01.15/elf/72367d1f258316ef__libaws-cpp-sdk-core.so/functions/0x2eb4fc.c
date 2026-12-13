// 功能：通过过程链接表转发对 std::__get_helper 的调用。
// 名称：__get_helper<0u,smithy::components::tracing::MonotonicCounter*,Aws::Deleter<smithy::components::tracing::MonotonicCounter>>
// 地址：0x2eb4fc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

MonotonicCounter **
std::
__get_helper<0u,smithy::components::tracing::MonotonicCounter*,Aws::Deleter<smithy::components::tracing::MonotonicCounter>>
          (_Tuple_impl *param_1)

{
  MonotonicCounter **ppMVar1;

  ppMVar1 = __get_helper<0u,smithy::components::tracing::MonotonicCounter*,Aws::Deleter<smithy::components::tracing::MonotonicCounter>>
                      (param_1);
  return ppMVar1;
}
