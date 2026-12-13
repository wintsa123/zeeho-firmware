// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<std::unique_ptr<smithy::components::tracing::NoopTracer,Aws::Deleter<smithy::components::tracing::NoopTracer>>>
// 地址：0x2fafe4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

unique_ptr *
std::
forward<std::unique_ptr<smithy::components::tracing::NoopTracer,Aws::Deleter<smithy::components::tracing::NoopTracer>>>
          (type *param_1)

{
  unique_ptr *puVar1;

  puVar1 = forward<std::unique_ptr<smithy::components::tracing::NoopTracer,Aws::Deleter<smithy::components::tracing::NoopTracer>>>
                     (param_1);
  return puVar1;
}
