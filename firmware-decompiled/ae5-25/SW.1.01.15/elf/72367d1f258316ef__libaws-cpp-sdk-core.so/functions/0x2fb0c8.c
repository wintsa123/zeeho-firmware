// 功能：通过过程链接表转发对 std::unique_ptr::unique_ptr 的调用。
// 名称：unique_ptr<Aws::Deleter<smithy::components::tracing::NoopTracer>,void>
// 地址：0x2fb0c8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
unique_ptr<smithy::components::tracing::NoopTracer,Aws::Deleter<smithy::components::tracing::NoopTracer>>
::unique_ptr<Aws::Deleter<smithy::components::tracing::NoopTracer>,void>
          (unique_ptr<smithy::components::tracing::NoopTracer,Aws::Deleter<smithy::components::tracing::NoopTracer>>
           *this,NoopTracer *param_1)

{
  unique_ptr<Aws::Deleter<smithy::components::tracing::NoopTracer>,void>(this,param_1);
  return;
}
