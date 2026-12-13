// 功能：通过过程链接表转发对 std::get 的调用。
// 名称：get<1u,smithy::components::tracing::NoopTracer*,Aws::Deleter<smithy::components::tracing::NoopTracer>>
// 地址：0x2f33dc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

type * std::
       get<1u,smithy::components::tracing::NoopTracer*,Aws::Deleter<smithy::components::tracing::NoopTracer>>
                 (tuple *param_1)

{
  type *ptVar1;

  ptVar1 = get<1u,smithy::components::tracing::NoopTracer*,Aws::Deleter<smithy::components::tracing::NoopTracer>>
                     (param_1);
  return ptVar1;
}
