// 功能：通过过程链接表转发对 std::__shared_ptr::__shared_ptr 的调用。
// 名称：__shared_ptr<smithy::components::tracing::NoopTracerSpan,void>
// 地址：0x30b8bc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::__shared_ptr<smithy::components::tracing::TraceSpan,(__gnu_cxx::_Lock_policy)2>::
__shared_ptr<smithy::components::tracing::NoopTracerSpan,void>
          (__shared_ptr<smithy::components::tracing::TraceSpan,(__gnu_cxx::_Lock_policy)2> *this,
          __shared_ptr *param_1)

{
  __shared_ptr<smithy::components::tracing::NoopTracerSpan,void>(this,param_1);
  return;
}
