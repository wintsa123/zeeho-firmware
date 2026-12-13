// 功能：通过过程链接表转发对 std::unique_ptr::~unique_ptr 的调用。
// 名称：~unique_ptr
// 地址：0x2e737c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
unique_ptr<smithy::components::tracing::NoopTracerProvider,Aws::Deleter<smithy::components::tracing::NoopTracerProvider>>
::~unique_ptr(unique_ptr<smithy::components::tracing::NoopTracerProvider,Aws::Deleter<smithy::components::tracing::NoopTracerProvider>>
              *this)

{
  ~unique_ptr(this);
  return;
}
