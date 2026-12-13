// 功能：通过过程链接表转发对 std::_Sp_counted_deleter::~_Sp_counted_deleter 的调用。
// 名称：~_Sp_counted_deleter
// 地址：0x2f8800
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
_Sp_counted_deleter<smithy::components::tracing::TelemetryProvider*,Aws::Deleter<smithy::components::tracing::TelemetryProvider>,std::allocator<void>,(__gnu_cxx::_Lock_policy)2>
::~_Sp_counted_deleter
          (_Sp_counted_deleter<smithy::components::tracing::TelemetryProvider*,Aws::Deleter<smithy::components::tracing::TelemetryProvider>,std::allocator<void>,(__gnu_cxx::_Lock_policy)2>
           *this)

{
  ~_Sp_counted_deleter(this);
  return;
}
