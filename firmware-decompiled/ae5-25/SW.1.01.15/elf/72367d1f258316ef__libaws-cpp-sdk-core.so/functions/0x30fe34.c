// 功能：通过过程链接表转发对 std::unique_ptr::get 的调用。
// 名称：get
// 地址：0x30fe34
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
unique_ptr<smithy::components::tracing::TelemetryProvider,Aws::Deleter<smithy::components::tracing::TelemetryProvider>>
::get(unique_ptr<smithy::components::tracing::TelemetryProvider,Aws::Deleter<smithy::components::tracing::TelemetryProvider>>
      *this)

{
  get(this);
  return;
}
