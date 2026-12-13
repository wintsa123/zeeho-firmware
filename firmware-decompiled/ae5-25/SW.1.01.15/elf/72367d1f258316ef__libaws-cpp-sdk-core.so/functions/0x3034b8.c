// 功能：通过过程链接表转发对 std::__get_helper 的调用。
// 名称：__get_helper<1u,Aws::Deleter<smithy::components::tracing::NoopMonotonicCounter>>
// 地址：0x3034b8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Deleter * std::__get_helper<1u,Aws::Deleter<smithy::components::tracing::NoopMonotonicCounter>>
                    (_Tuple_impl *param_1)

{
  Deleter *pDVar1;

  pDVar1 = __get_helper<1u,Aws::Deleter<smithy::components::tracing::NoopMonotonicCounter>>(param_1)
  ;
  return pDVar1;
}
