// 功能：通过过程链接表转发对 std::unique_ptr::get_deleter 的调用。
// 名称：get_deleter
// 地址：0x312420
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
unique_ptr<smithy::components::tracing::MeterProvider,Aws::Deleter<smithy::components::tracing::MeterProvider>>
::get_deleter(unique_ptr<smithy::components::tracing::MeterProvider,Aws::Deleter<smithy::components::tracing::MeterProvider>>
              *this)

{
  get_deleter(this);
  return;
}
