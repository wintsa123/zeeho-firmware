// 功能：通过过程链接表转发对 std::unique_ptr::unique_ptr 的调用。
// 名称：unique_ptr<Aws::Deleter<smithy::components::tracing::NoopMeterProvider>,void>
// 地址：0x2e8ff0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
unique_ptr<smithy::components::tracing::NoopMeterProvider,Aws::Deleter<smithy::components::tracing::NoopMeterProvider>>
::unique_ptr<Aws::Deleter<smithy::components::tracing::NoopMeterProvider>,void>
          (unique_ptr<smithy::components::tracing::NoopMeterProvider,Aws::Deleter<smithy::components::tracing::NoopMeterProvider>>
           *this,NoopMeterProvider *param_1)

{
  unique_ptr<Aws::Deleter<smithy::components::tracing::NoopMeterProvider>,void>(this,param_1);
  return;
}
