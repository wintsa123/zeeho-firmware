// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::construct 的调用。
// 名称：construct<smithy::components::tracing::NoopTracerSpan,std::__cxx11::string&>
// 地址：0x311a48
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<smithy::components::tracing::NoopTracerSpan>::
construct<smithy::components::tracing::NoopTracerSpan,std::__cxx11::string&>
          (new_allocator<smithy::components::tracing::NoopTracerSpan> *this,NoopTracerSpan *param_1,
          string *param_2)

{
  construct<smithy::components::tracing::NoopTracerSpan,std::__cxx11::string&>(this,param_1,param_2)
  ;
  return;
}
