// 功能：通过过程链接表转发对 std::unique_ptr::operator-> 的调用。
// 名称：operator->
// 地址：0x1be834
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
unique_ptr<smithy::components::tracing::TracerProvider,Aws::Deleter<smithy::components::tracing::TracerProvider>>
::operator->(unique_ptr<smithy::components::tracing::TracerProvider,Aws::Deleter<smithy::components::tracing::TracerProvider>>
             *this)

{
  operator->(this);
  return;
}
