// 功能：通过过程链接表转发对 std::move 的调用。
// 名称：move<smithy::components::tracing::NoopMonotonicCounter*&>
// 地址：0x2ffa6c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

type * std::move<smithy::components::tracing::NoopMonotonicCounter*&>
                 (NoopMonotonicCounter **param_1)

{
  type *ptVar1;

  ptVar1 = move<smithy::components::tracing::NoopMonotonicCounter*&>(param_1);
  return ptVar1;
}
