// 功能：通过过程链接表转发对 std::unique_ptr::unique_ptr 的调用。
// 名称：unique_ptr<Aws::Deleter<smithy::components::tracing::NoopGaugeHandle>,void>
// 地址：0x2f5500
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
unique_ptr<smithy::components::tracing::NoopGaugeHandle,Aws::Deleter<smithy::components::tracing::NoopGaugeHandle>>
::unique_ptr<Aws::Deleter<smithy::components::tracing::NoopGaugeHandle>,void>
          (unique_ptr<smithy::components::tracing::NoopGaugeHandle,Aws::Deleter<smithy::components::tracing::NoopGaugeHandle>>
           *this,NoopGaugeHandle *param_1)

{
  unique_ptr<Aws::Deleter<smithy::components::tracing::NoopGaugeHandle>,void>(this,param_1);
  return;
}
