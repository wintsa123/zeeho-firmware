// 功能：通过过程链接表转发对 std::allocator_traits::destroy 的调用。
// 名称：destroy<smithy::components::tracing::NoopTracerSpan>
// 地址：0x310788
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<smithy::components::tracing::NoopTracerSpan>>::
     destroy<smithy::components::tracing::NoopTracerSpan>
               (allocator *param_1,NoopTracerSpan *param_2)

{
  destroy<smithy::components::tracing::NoopTracerSpan>(param_1,param_2);
  return;
}
