// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::destroy 的调用。
// 名称：destroy<smithy::components::tracing::NoopTracerSpan>
// 地址：0x30e544
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<smithy::components::tracing::NoopTracerSpan>::
destroy<smithy::components::tracing::NoopTracerSpan>
          (new_allocator<smithy::components::tracing::NoopTracerSpan> *this,NoopTracerSpan *param_1)

{
  destroy<smithy::components::tracing::NoopTracerSpan>(this,param_1);
  return;
}
