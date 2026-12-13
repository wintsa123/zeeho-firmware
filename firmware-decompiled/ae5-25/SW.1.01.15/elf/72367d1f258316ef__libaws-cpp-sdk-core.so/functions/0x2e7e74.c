// 功能：通过过程链接表转发对 std::allocator::allocator 的调用。
// 名称：allocator<void>
// 地址：0x2e7e74
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::
     allocator<std::_Sp_counted_deleter<smithy::components::tracing::TelemetryProvider*,Aws::Deleter<smithy::components::tracing::TelemetryProvider>,std::allocator<void>,(__gnu_cxx::_Lock_policy)2>>
     ::allocator<void>(allocator *param_1)

{
  allocator<void>(param_1);
  return;
}
