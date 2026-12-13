// 功能：通过过程链接表转发对 std::__shared_ptr::__shared_ptr 的调用。
// 名称：__shared_ptr<std::allocator<smithy::components::tracing::NoopTracerSpan>,std::__cxx11::string&>
// 地址：0x2fa024
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::__shared_ptr<smithy::components::tracing::NoopTracerSpan,(__gnu_cxx::_Lock_policy)2>::
__shared_ptr<std::allocator<smithy::components::tracing::NoopTracerSpan>,std::__cxx11::string&>
          (void)

{
  __shared_ptr<std::allocator<smithy::components::tracing::NoopTracerSpan>,std::__cxx11::string&>();
  return;
}
